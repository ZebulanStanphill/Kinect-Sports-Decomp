extern unsigned long __gregister_get(unsigned int reg);
extern unsigned __int64 __mftb(void);
extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern int memcmp(const void *, const void *, unsigned int);
#pragma intrinsic(memcmp, memcpy, memset)

extern int KeGetCurrentProcessType(void);
extern void VdGetSystemCommandBuffer(void *, unsigned int *);
extern void VdSwap(void *, void *, void *, void *, unsigned int, unsigned int *, unsigned int *,
                   unsigned int *, unsigned int *, unsigned int *);
extern void VdSetDisplayMode(unsigned int);
extern void VdGetCurrentDisplayInformation(void *);
extern int VdPersistDisplay(void *, void *);
extern void MmFreePhysicalMemory(unsigned int, unsigned int);

extern void fn_82637398(void *, int);
extern unsigned int *fn_82643A48(void *, unsigned int);
extern void fn_826441E0(void *, unsigned int);
extern unsigned int *fn_82645110(void *);
extern void fn_826452A8(void *, unsigned int, int, int);
extern void fn_82646E80(void *);
extern int fn_82646F48(void *);
extern void fn_82647258(void *);
extern void fn_82647C20(void *, unsigned int);
extern void fn_82647DE8(void *, unsigned int);
extern void fn_82647F88(void *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, void *,
                        void *);
extern void fn_826517A0(void *, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int,
                        unsigned int, void *, void *);
extern void fn_82652BA8(void *);
extern void fn_82655F40(void *, const void *);
extern void fn_82657E40(void *, const void *);
extern void fn_82657F88(void *, int, int);

extern int lbl_832823F8;
extern int lbl_83282400;

typedef struct Thread_82648160 {
    unsigned char pad00[0x58];
    unsigned int field58;
} Thread_82648160;

typedef struct Wait_82648160 {
    void *owner;
    unsigned int type;
    unsigned int value;
    unsigned int start;
    unsigned int last;
    unsigned int time;
} Wait_82648160;

typedef struct Queue_82648160 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned int pad0c[13];
    unsigned int slots[8]; /* 0x40 */
} Queue_82648160;

typedef struct TexDesc_82648160 {
    unsigned int w0;
    unsigned int w1;
    unsigned int w2;
    unsigned int w3;
    unsigned int w4;
    unsigned int w5;
} TexDesc_82648160;

typedef struct SysCmdBuf_82648160 {
    unsigned int f00;
    unsigned int f04;
    unsigned int f08;
    unsigned char pad0c[0x10];
    unsigned int f1c;
    unsigned char f20[0x38];
    unsigned char pad58[0x38];
    unsigned int f90;
    unsigned char pad94[0xc];
} SysCmdBuf_82648160;

typedef struct DisplayInfo_82648160 {
    unsigned char pad00[0x48];
    unsigned short f48;
    unsigned short f4a;
    unsigned char pad4c[0xa];
    unsigned short f56;
    unsigned char pad58[0x8];
} DisplayInfo_82648160;

typedef struct PersistInfo_82648160 {
    unsigned __int64 a;
    unsigned int b;
} PersistInfo_82648160;

typedef struct D3DDevice_82648160 {
    unsigned char pad0000[0x30];
    unsigned int *cmd; /* 0x30 */
    unsigned int pad0034;
    unsigned int *cmdLimit; /* 0x38 */
    unsigned char pad003c[0x2a90 - 0x3c];
    Queue_82648160 *queue; /* 0x2a90 */
    unsigned char pad2a94[8];
    unsigned int fence; /* 0x2a9c */
    unsigned char pad2aa0[0x10];
    unsigned int swapFence; /* 0x2ab0 */
    unsigned char pad2ab4[9];
    unsigned char f2abd; /* 0x2abd */
    unsigned char f2abe; /* 0x2abe */
    unsigned char f2abf; /* 0x2abf */
    unsigned char f2ac0; /* 0x2ac0 */
    unsigned char pad2ac1[0x359c - 0x2ac1];
    void (*swapCallback)(void); /* 0x359c */
    unsigned char pad35a0[0x35bc - 0x35a0];
    unsigned int displayWidth;  /* 0x35bc */
    unsigned int displayHeight; /* 0x35c0 */
    unsigned char pad35c4[0x35fc - 0x35c4];
    unsigned int f35fc; /* 0x35fc */
    unsigned int f3600; /* 0x3600 */
    unsigned char pad3604[0x361c - 0x3604];
    unsigned char videoParams[0x1c]; /* 0x361c */
    unsigned char f3638[0x38];       /* 0x3638 */
    unsigned char f3670[0x38];       /* 0x3670 */
    unsigned char pad36a8[0x3ad0 - 0x36a8];
    unsigned char frontBuffer[0x34]; /* 0x3ad0 */
    unsigned char pad3b04[0x3b14 - 0x3b04];
    unsigned int f3b14; /* 0x3b14 */
    unsigned char pad3b18[0x3b30 - 0x3b18];
    unsigned int f3b30; /* 0x3b30 */
    unsigned char pad3b34[0x3b70 - 0x3b34];
    unsigned char f3b70[4]; /* 0x3b70 */
    unsigned char pad3b74[0x4188 - 0x3b74];
    unsigned int swapCount; /* 0x4188 */
    unsigned int pad418c;
    unsigned int completedSwaps; /* 0x4190 */
    unsigned char pad4194[0x421c - 0x4194];
    unsigned int f421c; /* 0x421c */
    unsigned char pad4220[0x54f4 - 0x4220];
    unsigned int f54f4; /* 0x54f4 */
    unsigned char pad54f8[8];
    unsigned int f5500; /* 0x5500 */
    unsigned int f5504; /* 0x5504 */
    unsigned int f5508; /* 0x5508 */
    unsigned char pad550c[0x5550 - 0x550c];
    unsigned int f5550; /* 0x5550 */
    unsigned int f5554; /* 0x5554 */
    unsigned int f5558; /* 0x5558 */
    unsigned char pad555c[0x5c10 - 0x555c];
    unsigned int f5c10; /* 0x5c10 */
    unsigned char pad5c14[0x5e70 - 0x5c14];
    unsigned int f5e70; /* 0x5e70 */
    unsigned char pad5e74[0x5e84 - 0x5e74];
    unsigned int f5e84; /* 0x5e84 */
    unsigned int f5e88; /* 0x5e88 */
} D3DDevice_82648160;

static __forceinline unsigned int GpuAddr_82648160(unsigned int addr)
{
    return (((addr >> 20) + 0x200u) & 0x1000u) + (addr & 0x1fffffffu);
}

static __forceinline unsigned int *EnsureCmd_82648160(D3DDevice_82648160 *dev)
{
    unsigned int *p = dev->cmd;
    if (p > dev->cmdLimit) {
        p = fn_82645110(dev);
    }
    return p;
}

void fn_82648160(D3DDevice_82648160 *dev, const unsigned char *pFrontBuffer,
                 const unsigned char *pVideoParams)
{
    unsigned int swapPitch;
    unsigned int swapHeight;
    unsigned int swapWidth;
    unsigned int swapAddr;
    unsigned int swapFormat;
    unsigned int sysCmdSize;
    TexDesc_82648160 texDesc;
    SysCmdBuf_82648160 sysCmdBuf;
    DisplayInfo_82648160 dispInfo;

    int isTitle;
    unsigned int origPitch;
    unsigned int origHeight;
    unsigned int origWidth;
    unsigned int origAddr;
    unsigned int origFormat;
    unsigned int step;
    int perfPending;
    int videoChanged;
    unsigned int swapFlags;
    unsigned int fmtWord;
    unsigned int gpuAddr;
    void *pColorSpace;
    void *pExtra;
    unsigned int savedFence;

    isTitle = (KeGetCurrentProcessType() != 2);
    dev->swapCount++;

    memcpy(&texDesc, pFrontBuffer + 0x1c, 0x18);
    {
        unsigned int w1 = texDesc.w1;
        unsigned int fmt = w1 & 0x3fu;
        if (fmt == 0x32u) {
            texDesc.w1 = (w1 & ~0x3fu) | 6u;
        } else if (fmt == 7u) {
            texDesc.w1 = (w1 & ~0x3fu) | 0x36u;
        }
    }
    {
        unsigned int f35fc = dev->f35fc;
        texDesc.w0 = (texDesc.w0 & ~0x3fcu) | ((f35fc >> 7) & 0x3fcu);
        texDesc.w3 = (texDesc.w3 & ~0x1ffeu) | ((f35fc >> 17) & 0x1ffeu);
        texDesc.w3 = (texDesc.w3 & ~1u) | ((f35fc >> 17) & 1u);
    }

    if ((dev->f2ac0 & 0x40u) != 0) {
        fn_82647258(dev);
    }

    memcpy(dev->frontBuffer, pFrontBuffer, 0x34);

    origPitch = dev->f3600;
    step = ((texDesc.w3 >> 30) & 2u) + 1u;
    origWidth = (texDesc.w2 & 0x1fffu) + step;
    origHeight = ((texDesc.w2 >> 13) & 0x1fffu) + step;
    origAddr = texDesc.w1 & ~0xfffu;
    origFormat = texDesc.w1 & 0x3fu;

    swapPitch = origPitch;
    swapHeight = origHeight;
    swapWidth = origWidth;
    swapAddr = origAddr;
    swapFormat = origFormat;
    perfPending = 0;

    if (dev->f5558 != 0) {
        if (dev->f5554 - dev->f5550 < 6u) {
            unsigned int *p;
            unsigned int slotAddr;

            dev->queue->slots[dev->f5554 & 7u] = 0;
            dev->queue->slots[(dev->f5554 + 1u) & 7u] = 0;

            slotAddr = (unsigned int)&dev->queue->slots[dev->f5554 & 7u];
            p = EnsureCmd_82648160(dev);
            *++p = 0xc0025800u;
            *++p = 0x80000003u;
            *++p = GpuAddr_82648160(slotAddr);
            *++p = 0xdeadbeefu;
            dev->cmd = p;
            perfPending = 1;
        }
    }

    if (pVideoParams != 0 && memcmp(pVideoParams, dev->videoParams, 0x1c) != 0) {
        videoChanged = 1;
    } else {
        videoChanged = 0;
    }

    if (isTitle) {
        if (lbl_83282400 != 0) {
            dev->cmd = EnsureCmd_82648160(dev);
        }
        if (videoChanged) {
            dev->f5e70 |= 0x40000000u;
        }
        fn_82657E40(dev, pFrontBuffer);
    }

    VdGetSystemCommandBuffer(&sysCmdBuf, &sysCmdSize);
    if (dev->f54f4 != 0) {
        unsigned int *p;
        dev->queue->f08 = sysCmdSize;
        p = EnsureCmd_82648160(dev);
        *++p = 0xc0001000u;
        *++p = 0;
        dev->cmd = p;
    } else {
        unsigned int *p = fn_82643A48(dev, 0x40);
        VdSwap(p + 1, &texDesc, &dev->queue->f08, &sysCmdBuf, sysCmdSize, &swapAddr, &swapFormat, &swapPitch,
               &swapWidth, &swapHeight);
        dev->cmd = p + 0x40;
    }

    dev->f5c10 = sysCmdBuf.f04;

    if (perfPending) {
        unsigned int *p;
        unsigned int slotAddr;

        slotAddr = (unsigned int)&dev->queue->slots[(dev->f5554 + 1u) & 7u];
        p = EnsureCmd_82648160(dev);
        *++p = 0xc0025800u;
        *++p = 0x80000003u;
        *++p = GpuAddr_82648160(slotAddr);
        *++p = 0xdeadbeefu;
        dev->cmd = p;
        dev->f5554 += 2;
    }

    if (sysCmdBuf.f08 != 0) {
        dev->f5e84 = sysCmdBuf.f08;
    }

    swapFlags = dev->f421c;
    dev->f421c = 0;
    if ((swapFlags & 8u) != 0) {
        if (isTitle) {
            unsigned int mode = 0;
            unsigned int fmt = dev->f35fc & 0x3fu;
            if (fmt == 7u || fmt == 0x36u) {
                mode = 0x08000000u;
            }
            mode |= ((dev->f3600 & 3u) << 28) | 0x40000000u;
            if (dev->displayWidth == 720u && (dev->displayHeight == 480u || dev->displayHeight == 576u)) {
                mode |= 2u;
            }
            VdSetDisplayMode(mode);
        }
        VdGetCurrentDisplayInformation(&dispInfo);
        dev->f5500 = dispInfo.f48;
        dev->f5504 = dispInfo.f4a;
        dev->f5508 = dispInfo.f56;
        fn_82645110(dev);
    }

    if (videoChanged) {
        memcpy(dev->videoParams, pVideoParams, 0x1c);
        fn_82655F40(dev, pVideoParams);
    }

    if (sysCmdBuf.f08 != 0 && swapPitch == origPitch) {
        pColorSpace = dev->f3638;
        pExtra = 0;
        fmtWord = (swapFormat == 7u) ? 0x28280136u : 0x28280106u;

        if (sysCmdBuf.f1c != 0 && memcmp(sysCmdBuf.f20, pColorSpace, 0x38) != 0) {
            memcpy(pColorSpace, sysCmdBuf.f20, 0x38);
            dev->f2abe |= 0x10u;
            swapFlags |= 4u;
        } else if ((dev->f2abe & 0x10u) != 0 && sysCmdBuf.f90 == 0) {
            pColorSpace = dev->f3670;
            swapFlags |= 4u;
        }

        if ((dev->f2abf & 0x40u) == 0) {
            swapFlags |= 3u;
        }
        gpuAddr = swapAddr;
        dev->f2abf |= 0x40u;
    } else {
        gpuAddr = origAddr;
        fmtWord = dev->f35fc;
        pColorSpace = dev->f3670;
        pExtra = dev->f3b70;
        swapAddr = origAddr;
        swapFormat = origFormat;
        swapWidth = origWidth;
        swapPitch = origPitch;
        swapHeight = origHeight;

        if ((dev->f2abe & 0x10u) != 0) {
            memset(dev->f3638, 0, 0x38);
            swapFlags |= 4u;
            dev->f2abe &= (unsigned char)~0x10u;
        }
        if ((dev->f2abf & 0x40u) != 0) {
            swapFlags |= 3u;
        }
        dev->f2abf &= (unsigned char)~0x40u;
    }

    if (lbl_832823F8 != 0 || (dev->f2abd & 2u) != 0) {
        swapFlags = 0;
    }

    gpuAddr = GpuAddr_82648160(gpuAddr);
    if (swapFlags != 0) {
        fn_82647F88(dev, swapFlags, gpuAddr, fmtWord, swapWidth, swapHeight, pColorSpace, pExtra);
    } else if ((dev->f5e88 & 4u) != 0) {
        fn_82647C20(dev, gpuAddr);
    } else {
        unsigned int *p = EnsureCmd_82648160(dev);
        *++p = 0x1844u;
        *++p = GpuAddr_82648160(gpuAddr);
        dev->cmd = p;
        fn_82647DE8(dev, fmtWord);
    }

    fn_826517A0(dev, swapFlags, swapPitch, gpuAddr, fmtWord, swapWidth, swapHeight, pColorSpace, pExtra);

    if ((swapFlags & 8u) != 0 && isTitle) {
        unsigned int *p = EnsureCmd_82648160(dev);
        unsigned int physAddr;
        PersistInfo_82648160 persistInfo;

        *++p = 0xc0022100u;
        *++p = 0x1e4eu;
        *++p = 0xfffffffeu;
        *++p = 0;
        dev->cmd = p;

        persistInfo.a = 0;
        persistInfo.b = 0;
        if (VdPersistDisplay(&persistInfo, &physAddr) != 0) {
            MmFreePhysicalMemory(1, physAddr);
        }
    }

    savedFence = dev->fence;
    dev->swapFence = savedFence;
    fn_82645110(dev);
    fn_82657F88(dev, 0, 0);
    fn_826441E0(dev, dev->f3b14 >> 2);

    if (dev->f3b30 != 0) {
        fn_826452A8(dev, dev->f3b30, 3, 0);
    }

    if ((dev->f5e88 & 4u) != 0) {
        Wait_82648160 waitInfo;
        Thread_82648160 *thread = *(Thread_82648160 **)(__gregister_get(13) + 0x100);
        waitInfo.owner = dev;
        waitInfo.type = 3;
        waitInfo.value = dev->queue->f00;
        waitInfo.start = thread->field58;
        waitInfo.last = thread->field58;
        waitInfo.time = (unsigned int)__mftb();
        do {
            if (fn_82646F48(&waitInfo) == 0) {
                break;
            }
        } while (dev->swapCount - dev->completedSwaps >= 0xfu);
        fn_82646E80(&waitInfo);
    } else {
        dev->f3b30 = savedFence;
    }

    dev->f2abd &= (unsigned char)~0x10u;
    fn_82652BA8(dev);
    if (dev->swapCallback != 0) {
        dev->swapCallback();
    }
    fn_82637398(dev, 0);
}
