#include "common.h"
#include "types.h"

#include "bavector.h"
#include "hanim/hanimopt.h"

#include "Objects/Effects/Effects.h"

/** DATA NOT ATTACHED TO SPLIT! **/

INCLUDE_ASM("asm/nonmatchings/Code/game/Objects/Effects/DynamicTrails", __Q27Effects5TrailRQ27Effects9TrailInfoP5CZoneb);

INCLUDE_ASM("asm/nonmatchings/Code/game/Objects/Effects/DynamicTrails", Update__Q27Effects5TrailP5RwV3dfP11RwMatrixTag);

INCLUDE_ASM("asm/nonmatchings/Code/game/Objects/Effects/DynamicTrails", ImediateRender__Q27Effects5Trail);

INCLUDE_ASM("asm/nonmatchings/Code/game/Objects/Effects/DynamicTrails", RenderUpdate__Q27Effects5Trail);

#if defined(PLAT_BUGS) && VERSION_PLATFORM_IS(PS2)
__asm__(                               \
    ".section .text\n"                 \
    ".align 3\n"                       \
    ".global func_0017BBC8\n"          \
    ".type func_0017BBC8, @function\n" \
    "func_0017BBC8:\n"                 \
    "    addiu      $sp, $sp, 0x20\n"  \
    "    nop\n"                        \
    "    addiu      $sp, $sp, 0x30\n"  \
);
#endif


#if VERSION_PLATFORM_IS(PS2)

// This function is present in Ghost Rider and even Gormiti, but seems like the Wii version miss this function.
// The debug build of Gormiti reveals this is a function wrapped inside an inline function call `RtAnimKeyFrameApply`
void Effects::TrailAnimInterpolator::UpdateData()
{
    do {} while (0); // @hack
    RtAnimKeyFrameApply(this->m_Interpolator, this->m_Data, &this->m_Interpolator->numNodes + 8);
}

#endif

RpAtomic* Effects::FindFirstAtomic(RpAtomic *atomic, void *data)
{
    if (*(RpAtomic**)data != NULL)
    {
        return atomic;
    }
    else
    {
        return *(RpAtomic**)data = atomic;
    }
}

inline Effects::TrailKey* Effects::TrailStack::Add(RwV3d* span, float time, float intensity)
{
    TrailKey *NewKey = &this->m_Keys[this->m_head];
    for(RwInt32 i = 0; i < this->m_num_locators; i++)
    {
        RwV3dAssign(&NewKey->span[i], &span[i]);
    }
    
    if (intensity < 0.0f)
    {
        intensity = 0.0f;
    }
    else if (intensity > 1.0f)
    {
        intensity = 1.0f;
    }

    NewKey->intensity = intensity;
    NewKey->time = time;
    
    this->m_head++;
    if (this->m_size < this->STACK_SIZE)
    {
        this->m_size++;
    }
    if (this->m_head == this->STACK_SIZE)
    {
        this->m_head = 0;
    }
    
    return NewKey;
}

INCLUDE_ASM("asm/nonmatchings/Code/game/Objects/Effects/DynamicTrails", _$_Q27Effects5Trail);

/** Here are many more functions that are inlinment. They are not included in Ghost Rider code, however they are present in
 Gormitti debug build and they are included in the classes from the symbols of GR build.
 */

inline RwInt32 Effects::TrailStack::GetLength()
{
    return this->m_size;
}

inline Effects::TrailKey & Effects::TrailStack::GetKey(RwInt32 index)
{
    RwInt32 i;
    if (index >= this->m_size)
    {
        index = this->m_size + -1;
    }
    if (index + 1 > this->m_head)
    {
        i = this->m_head - ((index - this->STACK_SIZE) + 1);
    }
    else
    {
        i = this->m_head - (index + 1);
    }
    if (i >= this->m_size)
    {
        i = 0;
    }
    
    return this->m_Keys[i];

}

void Effects::Trail::Fade()
{
    RwBool visible;
    TrailKey* key;
    

    visible = false;
    const RwInt32 span_count = m_RenderStack->GetLength();

    for (RwInt32 i = 0; i < span_count; i++)
    {
        key = &this->m_RenderStack->GetKey(i);
        
        key->intensity -= this->m_Length;
        
        if (key->intensity > 0.0f)
        {
            visible = true;
        }
        else if (key->intensity < 0.0f)
        {
            key->intensity = 0.0f;
        }
    }
    
    if (visible == false)
    {
        this->m_Dead = true;
    }
}

Effects::TrailKey* Effects::Trail::AddSpan(TrailKey & key)
{
    return this->m_RenderStack->Add(key.span, key.time, key.intensity);
}

void Effects::Trail::FadeToKill()
{
    this->m_Dying = true;
}

INCLUDE_ASM("asm/nonmatchings/Code/game/Objects/Effects/DynamicTrails", FindTrailAtomic__7EffectsP8RpAtomicPv);

INCLUDE_ASM("asm/nonmatchings/Code/game/Objects/Effects/DynamicTrails", CreateTrailClump__Q27Effects5TrailUiP7RpClumpUi);
