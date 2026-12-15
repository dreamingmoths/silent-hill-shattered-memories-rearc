

typedef struct RtAnimInterpolatorInfo { // 0x30
	/* 0x00 */ RwInt32 typeID;
	/* 0x04 */ RwInt32 interpKeyFrameSize;
	/* 0x08 */ RwInt32 animKeyFrameSize;
	// /* 0x0c */ RtAnimKeyFrameApplyCallBack keyFrameApplyCB;
	// /* 0x10 */ RtAnimKeyFrameBlendCallBack keyFrameBlendCB;
	// /* 0x14 */ RtAnimKeyFrameInterpolateCallBack keyFrameInterpolateCB;
	// /* 0x18 */ RtAnimKeyFrameAddCallBack keyFrameAddCB;
	// /* 0x1c */ RtAnimKeyFrameMulRecipCallBack keyFrameMulRecipCB;
	// /* 0x20 */ RtAnimKeyFrameStreamReadCallBack keyFrameStreamReadCB;
	// /* 0x24 */ RtAnimKeyFrameStreamWriteCallBack keyFrameStreamWriteCB;
	// /* 0x28 */ RtAnimKeyFrameStreamGetSizeCallBack keyFrameStreamGetSizeCB;
	// /* 0x2c */ RwInt32 customDataSize;
};

typedef struct RtAnimAnimation { // 0x18
	/* 0x00 */ RtAnimInterpolatorInfo *interpInfo;
	/* 0x04 */ RwInt32 numFrames;
	/* 0x08 */ RwInt32 flags;
	/* 0x0c */ RwReal duration;
	/* 0x10 */ void *pFrames;
	/* 0x14 */ void *customData;
	
};

// Args are missing in symbols
typedef void (*RtAnimKeyFrameApplyCallBack)(float*, RwInt32*);

typedef struct RtAnimInterpolator { // 0x4c
	// /* 0x00 */ RtAnimAnimation *pCurrentAnim;
    int pad_0;
	/* 0x04 */ RwReal currentTime;
	/* 0x08 */ void *pNextFrame;
	// /* 0x0c */ RtAnimCallBack pAnimCallBack;
    int pad_1;
	/* 0x10 */ void *pAnimCallBackData;
	/* 0x14 */ RwReal animCallBackTime;
	// /* 0x18 */ RtAnimCallBack pAnimLoopCallBack;
    int pad_2;
	/* 0x1c */ void *pAnimLoopCallBackData;
	/* 0x20 */ RwInt32 maxInterpKeyFrameSize;
	/* 0x24 */ RwInt32 currentInterpKeyFrameSize;
	/* 0x28 */ RwInt32 currentAnimKeyFrameSize;
	/* 0x2c */ RwInt32 numNodes;
	/* 0x30 */ RwBool isSubInterpolator;
	/* 0x34 */ RwInt32 offsetInParent;
	/* 0x38 */ RtAnimInterpolator *parentAnimation;
	/* 0x3c */ RtAnimKeyFrameApplyCallBack keyFrameApplyCB;
	// /* 0x40 */ RtAnimKeyFrameBlendCallBack keyFrameBlendCB;
	// /* 0x44 */ RtAnimKeyFrameInterpolateCallBack keyFrameInterpolateCB;
	// /* 0x48 */ RtAnimKeyFrameAddCallBack keyFrameAddCB;
    int pad_4[3];
};



inline void RtAnimKeyFrameApply(RtAnimInterpolator* animation, float* result, RwInt32* iFrame)
{
    animation->keyFrameApplyCB(result, iFrame);
}
