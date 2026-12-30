typedef struct ListEntry_829D1AD8 {
    struct ListEntry_829D1AD8 *flink;
    struct ListEntry_829D1AD8 *blink;
} ListEntry_829D1AD8;

typedef struct KEvent_829D1AD8 {
    unsigned char type;
    char pad01[3];
    int signalState;
    ListEntry_829D1AD8 waitList;
} KEvent_829D1AD8;

typedef struct Frame_829D1AD8 {
    ListEntry_829D1AD8 link; /* 0x00 */
    char pad08[0xc];
    int imageType;      /* 0x14 */
    int resolution;     /* 0x18 */
    void *texPtr;       /* 0x1c */
    unsigned int flags; /* 0x20 */
    char pad24[0xc];
    char texHeader[0x34];   /* 0x30 */
    unsigned int bufAddr;   /* 0x64 */
    unsigned int bufOffset; /* 0x68 */
    unsigned int f6c;       /* 0x6c */
    char pad70[0x8];        /* total 0x78 */
} Frame_829D1AD8;

typedef struct StreamObj_829D1AD8 {
    KEvent_829D1AD8 event;        /* 0x00 */
    void *userEvent;              /* 0x10 */
    unsigned int flags;           /* 0x14 */
    unsigned int numFrames;       /* 0x18 */
    Frame_829D1AD8 *frames;       /* 0x1c */
    int f20;                      /* 0x20 */
    ListEntry_829D1AD8 freeList;  /* 0x24 */
    int f2c;                      /* 0x2c */
    ListEntry_829D1AD8 readyList; /* 0x30 */
    int f38;                      /* 0x38 */
    unsigned int gpuBuf;          /* 0x3c */
    char arrayTex[0x34];          /* 0x40 */
    unsigned int f74;             /* 0x74 */
    int f78;                      /* 0x78 */
} StreamObj_829D1AD8;

typedef struct NuiGlobals_829D1AD8 {
    unsigned int initFlags; /* 0x0000 */
    int f04;                /* 0x0004 */
    int flag08;             /* 0x0008 */
    char pad0c[0x211c];
    StreamObj_829D1AD8 *streams[6]; /* 0x2128 */
} NuiGlobals_829D1AD8;

extern NuiGlobals_829D1AD8 lbl_83215000;
extern unsigned int lbl_83214FEC;
extern unsigned int lbl_83214FF0;
extern char lbl_8315C408[];
extern char lbl_8315C428[];

void *memset(void *dst, int val, unsigned int n);
void RtlEnterCriticalSection(void *cs);
void RtlLeaveCriticalSection(void *cs);
int ObCreateObject(void *type, int attr, unsigned int size, StreamObj_829D1AD8 **out);
void ObDereferenceObject(void *obj);
int ObOpenObjectByPointer(void *obj, void **outHandle);
int ObReferenceObjectByHandle(void *handle, int type, void **outObj);
int RtlNtStatusToDosError(int status);
void KeSetEvent(void *ev, int inc, int wait);
void *fn_8265C940(unsigned int size, unsigned int flags);
void fn_829CB790(void *tex);
void fn_829D0440(StreamObj_829D1AD8 *stream, int a);
int fn_829D10B0(int res, unsigned int flags, unsigned int limit, void *ev, void **out);
int fn_829D1718(int res, unsigned int flags, unsigned int limit, void *ev, void **out);
void fn_82A1F228(void *addr, unsigned int size, int flags);
void fn_82A93C88(unsigned int w, unsigned int h, unsigned int levels, unsigned int usage, unsigned int fmt,
                 unsigned int pool, unsigned int baseOff, unsigned int mipOff, int pitch, unsigned int flags,
                 void *tex, unsigned int a, unsigned int b);
void fn_82A93E40(unsigned int w, unsigned int h, unsigned int arraySize, unsigned int levels,
                 unsigned int usage, unsigned int fmt, unsigned int pool, unsigned int baseOff,
                 unsigned int mipOff, int pitch, unsigned int flags, void *tex, unsigned int a,
                 unsigned int b);
void fn_82A93F70(void *tex, unsigned int addr);

static __forceinline void InitList_829D1AD8(ListEntry_829D1AD8 *h)
{
    h->flink = h;
    h->blink = h;
}

static __forceinline void InitEvent_829D1AD8(KEvent_829D1AD8 *ev, unsigned char type, int state)
{
    ev->type = type;
    ev->signalState = state;
    InitList_829D1AD8(&ev->waitList);
}

static __forceinline int hrFromNtStatus(int status)
{
    int err = RtlNtStatusToDosError(status);
    return err <= 0 ? err : ((err & 0xffff) | (int)0x80070000);
}

int fn_829D1AD8(int imageType, int resolution, unsigned int flags, unsigned int frameLimit,
                void *hNextFrameEvent, void **phStreamHandle)
{
    int streamIdx;
    unsigned int frameSize;
    unsigned int numFrames;
    int hr;
    int hasExtra;

    if (phStreamHandle == 0 || frameLimit == 0 || frameLimit > 0x30) {
        return (int)0x80070057;
    }

    hasExtra = 0;

    if (imageType == 0) {
        if ((lbl_83215000.initFlags & 1) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0 || resolution != 1) {
            return (int)0x80070057;
        }
        streamIdx = 0;
        frameSize = 0x30000;
    } else if (imageType == 1) {
        if ((lbl_83215000.initFlags & 0x42) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0) {
            return (int)0x80070057;
        }
        streamIdx = 2;
        if (resolution != 2) {
            return (int)0x80070057;
        }
        frameSize = 0x12c000;
    } else if (imageType == 2) {
        if ((lbl_83215000.initFlags & 0x42) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0) {
            return (int)0x80070057;
        }
        streamIdx = 5;
        if (resolution != 2) {
            return (int)0x80070057;
        }
        frameSize = 0x96000;
    } else if (imageType == 3) {
        if ((lbl_83215000.initFlags & 0x20) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0 || resolution != 1) {
            return (int)0x80070057;
        }
        streamIdx = 0;
        frameSize = 0x30000;
    } else if (imageType == 4) {
        if ((lbl_83215000.initFlags & 1) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0 || resolution != 1) {
            return (int)0x80070057;
        }
        streamIdx = 1;
        hasExtra = 1;
        frameSize = 0x30000;
    } else if (imageType == 5) {
        if ((lbl_83215000.initFlags & 0x20) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0 || resolution != 1) {
            return (int)0x80070057;
        }
        streamIdx = 1;
        hasExtra = 1;
        frameSize = 0x30000;
    } else if (imageType == 6) {
        if ((lbl_83215000.initFlags & 0x42) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0) {
            return (int)0x80070057;
        }
        switch (resolution) {
        case 1:
            return (int)0x80004001;
        case 2:
            frameSize = 0x12c000;
            streamIdx = 3;
            hasExtra = 1;
            break;
        default:
            return (int)0x80070057;
        }
    } else if (imageType == 7) {
        if ((lbl_83215000.initFlags & 1) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0 || resolution != 0) {
            return (int)0x80070057;
        }
        frameSize = 0x4000;
        streamIdx = 4;
    } else if (imageType == 8) {
        if ((lbl_83215000.initFlags & 0x20) == 0) {
            return (int)0x83010005;
        }
        if ((flags & ~0x10000U) != 0 || resolution != 0 || lbl_83215000.flag08 == 0) {
            return (int)0x80070057;
        }
        streamIdx = 4;
        frameSize = 0x4000;
    } else {
        return (int)0x80070057;
    }

    numFrames = frameLimit + 2;
    if (streamIdx == 4) {
        numFrames = frameLimit + 3;
    }

    hr = 0;
    RtlEnterCriticalSection(lbl_8315C428);

    if (streamIdx == 0 && lbl_83215000.flag08 != 0) {
        hr = fn_829D10B0(resolution, flags, frameLimit, hNextFrameEvent, phStreamHandle);
    } else if (streamIdx == 4 && (lbl_83215000.initFlags & 0x80000000U) == 0) {
        hr = fn_829D1718(resolution, flags, frameLimit, hNextFrameEvent, phStreamHandle);
    } else if (lbl_83215000.streams[streamIdx] == 0) {
        StreamObj_829D1AD8 *stream = 0;
        int status = ObCreateObject(lbl_8315C408, 0, 0x7c, &stream);
        unsigned int totalBufs;
        if (status < 0) {
            hr = (int)0x8007000e;
        } else {
            memset(stream, 0, 0x7c);
            stream->flags = flags;
            InitEvent_829D1AD8(&stream->event, 1, 0);
            InitList_829D1AD8(&stream->freeList);
            InitList_829D1AD8(&stream->readyList);
            stream->f2c = 0;

            if (hNextFrameEvent != 0) {
                status = ObReferenceObjectByHandle(hNextFrameEvent, 0, &stream->userEvent);
                if (status < 0) {
                    hr = hrFromNtStatus(status);
                }
            }
            if (hr >= 0) {
                stream->numFrames = numFrames;
                stream->frames = (Frame_829D1AD8 *)fn_8265C940(stream->numFrames * 0x78, 0x209c0000);
                if (stream->frames == 0) {
                    hr = (int)0x8007000e;
                }
            }
        }

        totalBufs = (hasExtra != 0) + stream->numFrames;
        if (hr >= 0) {
            unsigned int totalBytes = totalBufs * frameSize;
            stream->gpuBuf = (unsigned int)fn_8265C940(totalBytes, 0x8c9c0000U);
            if (stream->gpuBuf != 0) {
                unsigned int i;
                fn_82A1F228((void *)stream->gpuBuf, totalBytes, 4);
                if (streamIdx == 2 || streamIdx == 3) {
                    fn_82A93E40(lbl_83214FF0, lbl_83214FEC, totalBufs, 1, 4, 0x28280086, 0, 1, 0, -1, 0,
                                stream->arrayTex, 0, 0);
                } else if (streamIdx == 5) {
                    fn_82A93E40(lbl_83214FF0, lbl_83214FEC, totalBufs, 1, 4, 0x1a20000c, 0, 1, 0, -1, 0,
                                stream->arrayTex, 0, 0);
                } else if (streamIdx == 4) {
                    fn_82A93E40(0x50, 0x3c, totalBufs, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, stream->arrayTex, 0,
                                0);
                } else {
                    fn_82A93E40(0x140, 0xf0, totalBufs, 1, 4, 0x1a220058, 0, 1, 0, -1, 0x300,
                                stream->arrayTex, 0, 0);
                }
                fn_82A93F70(stream->arrayTex, stream->gpuBuf);

                if (hasExtra) {
                    unsigned int div = (streamIdx == 3) ? 4 : 2;
                    stream->f74 = (stream->numFrames * frameSize) / div;
                }

                for (i = 0; i < stream->numFrames; i++) {
                    Frame_829D1AD8 *f = &stream->frames[i];
                    unsigned int offset = i * frameSize;
                    ListEntry_829D1AD8 *head;
                    ListEntry_829D1AD8 *first;
                    f->resolution = resolution;
                    f->flags = flags;
                    f->imageType = imageType;
                    f->bufAddr = stream->gpuBuf + offset;

                    if (streamIdx == 2 || streamIdx == 3) {
                        f->bufOffset = offset >> 2;
                        fn_82A93C88(lbl_83214FF0, lbl_83214FEC, 1, 4, 0x28287eb2, 0, 1, 0, -1, 0,
                                    f->texHeader, 0, 0);
                    } else {
                        if (streamIdx == 5) {
                            f->bufOffset = offset >> 1;
                            fn_82A93C88(lbl_83214FF0, lbl_83214FEC, 1, 4, 0x1a20000c, 0, 1, 0, -1, 0,
                                        f->texHeader, 0, 0);
                        } else if (streamIdx == 4) {
                            f->bufOffset = offset >> 1;
                            fn_82A93C88(0x50, 0x3c, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, f->texHeader, 0, 0);
                        } else {
                            f->bufOffset = offset >> 1;
                            fn_82A93C88(0x140, 0xf0, 1, 4, 0x1a220058, 0, 1, 0, -1, 0, f->texHeader, 0, 0);
                        }
                    }

                    fn_82A93F70(f->texHeader, f->bufAddr);
                    f->texPtr = f->texHeader;
                    f->f6c = 0;
                    fn_829CB790(f->texHeader);

                    head = &stream->freeList;
                    first = head->flink;
                    f->link.blink = head;
                    f->link.flink = first;
                    first->blink = &f->link;
                    head->flink = &f->link;
                }

                status = ObOpenObjectByPointer(stream, phStreamHandle);
                if (status < 0) {
                    hr = hrFromNtStatus(status);
                }
                if (hr >= 0) {
                    StreamObj_829D1AD8 *s = stream;
                    lbl_83215000.streams[streamIdx] = s;
                    if ((s->flags & 0x10000) == 0) {
                        KeSetEvent(s, 1, 0);
                        if (s->userEvent != 0) {
                            KeSetEvent(s->userEvent, 1, 0);
                        }
                    }
                }
            } else {
                hr = (int)0x8007000e;
            }
        }
        if (hr < 0) {
            fn_829D0440(stream, 0);
            ObDereferenceObject(stream);
        }
    } else {
        hr = (int)0x83010003;
    }
    RtlLeaveCriticalSection(lbl_8315C428);
    return hr;
}
