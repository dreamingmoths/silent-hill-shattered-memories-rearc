#ifndef INCLUDE_ASM_H
#define INCLUDE_ASM_H

#if !defined(M2CTX) && !defined(PERMUTER) && !defined(SKIP_ASM) && VERSION_PLATFORM_IS(PS2)

#if VERSION_IS(USA, PS2)
    #define BASE_ASM_PATH "build/ps2_usa"
#elif VERSION_IS(EUR, PS2)
    #define BASE_ASM_PATH "build/ps2_eur"
#elif VERSION_IS(JAP, PS2)
    #define BASE_ASM_PATH "build/ps2_jap"
#endif

#ifndef INCLUDE_ASM
#define INCLUDE_ASM(FOLDER, NAME) \
    __asm__( \
        ".section .text\n" \
        "    .set noat\n" \
        "    .set noreorder\n" \
        "    .include \"" BASE_ASM_PATH "/" FOLDER "/" #NAME ".s\"\n" \
        "    .set reorder\n" \
        "    .set at\n" \
    )
#endif
        
#ifndef INCLUDE_RODATA
#define INCLUDE_RODATA(FOLDER, NAME) \
    __asm__( \
        ".section .rodata\n" \
        "    .include \"" BASE_ASM_PATH "/" FOLDER "/" #NAME ".s\"\n" \
        ".section .text" \
    )
#endif

#if INCLUDE_ASM_USE_MACRO_INC
__asm__(".include \"include/macro.inc\"\n");
#else


#if defined(INCLUDE_ASM_USE_ORIGINAL_LABELS_INC)
__asm__(".include \"include/labels_oa.inc\"\n");
#else
__asm__(".include \"include/labels.inc\"\n");
#endif

#endif

#else

#ifndef INCLUDE_ASM
#define INCLUDE_ASM(FOLDER, NAME)
#endif
#ifndef INCLUDE_RODATA
#define INCLUDE_RODATA(FOLDER, NAME)
#endif

#endif /* !defined(M2CTX) && !defined(PERMUTER) */

#endif /* INCLUDE_ASM_H */
