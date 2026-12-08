typedef struct PassEntry_82642F50 {
    int offset;
    int unk4;
} PassEntry_82642F50;

typedef struct VsSub_82642F50 {
    unsigned int dataOffset; /* 0x00 */
    unsigned int dataSize;   /* 0x04 */
    unsigned int f08;        /* 0x08 */
    unsigned int f0c;        /* 0x0c */
    unsigned int f10;        /* 0x10 */
    unsigned int f14;        /* 0x14 */
} VsSub_82642F50;

typedef struct VsShader_82642F50 {
    unsigned char pad00[0x20];
    unsigned int dataBase;   /* 0x20 */
    unsigned char pad24[0x368 - 0x24];
    unsigned int flags;      /* 0x368 */
    unsigned char pad36C[0x380 - 0x36c];
    PassEntry_82642F50 passes[2]; /* 0x380, 0x388 */
} VsShader_82642F50;

typedef struct PsSub_82642F50 {
    unsigned int dataOffset; /* 0x00 (iVar7 + 0x28) */
    unsigned int dataSize;   /* 0x04 (iVar7 + 0x2c) */
    unsigned int f08;        /* 0x08 (iVar7 + 0x30) */
    unsigned int f0c;        /* 0x0c (iVar7 + 0x34) */
    unsigned int f10;        /* 0x10 (iVar7 + 0x38) */
    unsigned int f14;        /* 0x14 (iVar7 + 0x3c) */
    unsigned int f18;        /* 0x18 (iVar7 + 0x40) */
    unsigned int f1c;        /* 0x1c (iVar7 + 0x44) */
} PsSub_82642F50;

typedef struct PsShader_82642F50 {
    unsigned char pad00[0x18];
    unsigned int dataBase;   /* 0x18 */
    unsigned char pad1C[0x28 - 0x1c];
    unsigned int flags;      /* 0x28 */
    unsigned char pad2C[0x40 - 0x2c];
    int subOffset;           /* 0x40 */
} PsShader_82642F50;

typedef struct Sub3148_82642F50 {
    unsigned char pad00[0x1c];
    unsigned int f1c;
} Sub3148_82642F50;

typedef union ModeReg_82642F50 {
    unsigned int raw;
    struct {
        unsigned int upper : 29;
        unsigned int mode : 3;
    } bits;
} ModeReg_82642F50;

typedef union Reg2884_82642F50 {
    unsigned int raw;
    struct {
        unsigned int upper : 12;
        unsigned int mid : 4;
        unsigned int lower : 16;
    } bits;
} Reg2884_82642F50;

typedef struct Device_82642F50 {
    unsigned char pad00[0x30];
    unsigned int *ring;       /* 0x30 */
    unsigned int *pad34;      /* 0x34 */
    unsigned int *ringLimit;  /* 0x38 */
    unsigned char pad3C[0x2884 - 0x3c];
    Reg2884_82642F50 f2884;   /* 0x2884 */
    unsigned char pad2888[0x2920 - 0x2888];
    unsigned int f2920;       /* 0x2920 */
    unsigned int f2924;       /* 0x2924 */
    unsigned int f2928;       /* 0x2928 */
    unsigned char pad292C[0x293c - 0x292c];
    unsigned int f293c;       /* 0x293c */
    unsigned char pad2940[0x2954 - 0x2940];
    ModeReg_82642F50 f2954;   /* 0x2954 */
    unsigned char pad2958[0x2a9c - 0x2958];
    unsigned int f2a9c;       /* 0x2a9c */
    unsigned char pad2AA0[0x2abc - 0x2aa0];
    unsigned char f2abc_b0 : 1; /* 0x80 */
    unsigned char f2abc_b1 : 1; /* 0x40 */
    unsigned char f2abc_rest : 6;
    unsigned char pad2ABD;
    unsigned char f2abe_b0 : 1; /* 0x80 */
    unsigned char f2abe_b1 : 1; /* 0x40 */
    unsigned char f2abe_b2_3 : 2;
    unsigned char f2abe_b4 : 1; /* 0x08 */
    unsigned char f2abe_rest : 3;
    unsigned char f2abf_upper : 4;
    unsigned char f2abf_b4 : 1; /* 0x08 */
    unsigned char f2abf_b5 : 1; /* 0x04 */
    unsigned char f2abf_b6 : 1; /* 0x02 */
    unsigned char f2abf_b7 : 1; /* 0x01 */
    unsigned char pad2AC0[0x2ed8 - 0x2ac0];
    void *f2ed8;              /* 0x2ed8 */
    unsigned char pad2EDC[0x3148 - 0x2edc];
    Sub3148_82642F50 *f3148;  /* 0x3148 */
    unsigned char pad314C[0x3244 - 0x314c];
    PsShader_82642F50 *ps;    /* 0x3244 */
    VsShader_82642F50 *vs;    /* 0x3248 */
    unsigned int f324c;       /* 0x324c */
    unsigned int pad3250;
    unsigned int f3254;       /* 0x3254 */
    unsigned int f3258;       /* 0x3258 */
    unsigned char pad325C[0x3590 - 0x325c];
    unsigned int f3590;       /* 0x3590 */
} Device_82642F50;

extern unsigned __int64 fn_826415D0(Device_82642F50 *dev, unsigned __int64 dirty);
extern unsigned int *fn_82645110(Device_82642F50 *dev);
extern void fn_82642CC8(Device_82642F50 *dev, void *hdr, unsigned int base);
extern int fn_82642E10(Device_82642F50 *dev, VsShader_82642F50 *vs, void *f2ed8, int idx);
extern void fn_82642B68(Device_82642F50 *dev, int flag, VsShader_82642F50 *vs, unsigned int *pState, void *f2ed8, VsSub_82642F50 *vsSub, PsSub_82642F50 *psSub, int idx);
extern __declspec(noreturn) void KeBugCheck(unsigned int code);
extern unsigned int lbl_832978B0;
extern unsigned int lbl_832978B4;

static __forceinline unsigned int BusAddress(unsigned int address)
{
    return (((address >> 20) + 0x200) & 0x1000) + (address & 0x1fffffff);
}

static __forceinline void RingPut(unsigned int **pp, unsigned int val)
{
    *++(*pp) = val;
}

static __forceinline void EmitVsPass(Device_82642F50 *dev, VsShader_82642F50 *vs, unsigned int **pp, int idx, unsigned int pkt)
{
    VsSub_82642F50 *sub;
    unsigned int addr;
    RingPut(pp, pkt);
    sub = (VsSub_82642F50 *)((char *)vs + ((PassEntry_82642F50 *)vs)[idx + 0x70].offset + 0x368);
    addr = sub->dataOffset + vs->dataBase;
    RingPut(pp, BusAddress(addr));
    sub = (VsSub_82642F50 *)((char *)vs + ((PassEntry_82642F50 *)vs)[idx + 0x70].offset + 0x368);
    RingPut(pp, sub->dataSize >> 2);
    *(unsigned int *)((char *)vs + idx * 0x1a0 + 0x40) = dev->f2a9c;
}

unsigned __int64 fn_82642F50(Device_82642F50 *dev, unsigned __int64 dirty)
{
    unsigned int vsF08;
    unsigned int predBc = 0xffffffff;
    unsigned int predB8 = 0xffffffff;
    int predPass = -1;
    unsigned int predB0 = 0;
    unsigned int predAc = 0xffffffff;
    unsigned int predA8 = 0xffffffff;
    unsigned int psF0c = 0;
    int mainPass = -1;
    VsShader_82642F50 *vs;
    void *f2ed8;
    PsShader_82642F50 *ps;
    VsSub_82642F50 *vsSub;
    PsSub_82642F50 *psSub;
    unsigned int psF08;
    unsigned int psF08Pred;
    int passIdx;
    int needsPatch;
    ModeReg_82642F50 curMode;
    ModeReg_82642F50 predMode;
    unsigned int vsF0c;

    if ((dirty & 0x20000) != 0) {
        dirty = fn_826415D0(dev, dirty);
    }

    vs = dev->vs;
    f2ed8 = dev->f2ed8;
    ps = dev->ps;
    if (vs == 0) {
        return dirty;
    }

    passIdx = 0;
    vsSub = (VsSub_82642F50 *)((char *)vs + vs->passes[0].offset + 0x368);

    if (ps == 0) {
        if (dev->f2abf_b6 != 0) {
            unsigned int *p = dev->ring;
            if (p > dev->ringLimit) {
                p = fn_82645110(dev);
            }
            *++p = 0x5c8;
            *++p = 0x20000;
            dev->ring = p;
            dev->f2abf_b6 = 0;
            dev->f2abf_b7 = 0;
        }
        psSub = 0;
        psF08 = 0;
        psF08Pred = 0;
        if ((vs->flags & 0x20) != 0) {
            vsSub = (VsSub_82642F50 *)((char *)vs + vs->passes[1].offset + 0x368);
            passIdx = 1;
        }
        if (dev->f2954.bits.mode != 5) {
            dev->f2954.bits.mode = 5;
            dirty |= 0x80008;
            if (dev->f2abf_b4 != 0) {
                dirty |= 0x100000000000000ULL;
                dev->f2884.bits.mid = 0;
            }
        }
        needsPatch = (vsSub->f14 & 0x1f) != 0;
    } else {
        unsigned int flag;
        unsigned int mask;
        unsigned int psF14;
        unsigned int vsF14;
        psSub = (PsSub_82642F50 *)((char *)ps + ps->subOffset + 0x28);
        psF08 = psSub->f08;
        psF0c = psSub->f0c;
        psF08Pred = psF08;
        flag = (psF08 & 0x70000000) > 0x10000000;
        dev->f2abe_b4 |= (unsigned char)flag;
        dev->f2abf_b6 |= (unsigned char)flag;
        if ((dirty & 0x100000) != 0) {
            unsigned int *p;
            unsigned int addr;
            PsSub_82642F50 *psSub2;
            fn_82642CC8(dev, &ps->flags, ps->dataBase);
            p = dev->ring;
            if (p > dev->ringLimit) {
                p = fn_82645110(dev);
            }
            *++p = 0xc0012700;
            dirty |= 0x4000;
            psSub2 = (PsSub_82642F50 *)((char *)ps + ps->subOffset + 0x28);
            addr = psSub2->dataOffset + ps->dataBase;
            *++p = (((addr >> 20) + 0x200) & 0x1000) + (addr & 0x1ffffffe) | 1;
            psSub2 = (PsSub_82642F50 *)((char *)ps + ps->subOffset + 0x28);
            *++p = psSub2->dataSize >> 2;
            dev->ring = p;
            dev->f2928 = psSub->f18;
            if (dev->f2954.bits.mode != 4) {
                dev->f2954.bits.mode = 4;
                dirty |= 0x80008;
                if (dev->f2abf_b4 != 0) {
                    dirty |= 0x100000000000000ULL;
                    dev->f2884.raw = dev->f3148->f1c;
                }
            }
        }
        psF14 = psSub->f14;
        vsF14 = vsSub->f14;
        if ((lbl_832978B4 & 1) == 0) {
            lbl_832978B4 |= 1;
            mask = 0x603ff;
            lbl_832978B0 = mask;
        } else {
            mask = lbl_832978B0;
        }
        needsPatch = (psF14 & mask) != (vsF14 & mask);
        if (dev->f3590 == 0 && (ps->flags & 0x10) != 0) {
            KeBugCheck(0xf5);
        }
    }

    if (dev->f3590 == 0 && (vs->flags & 0x10) != 0) {
        KeBugCheck(0xf5);
    }

    vsF08 = vsSub->f08;
    curMode = dev->f2954;
    vsF0c = vsSub->f0c;
    predMode = curMode;
    if (dev->f2abc_b1 != 0) {
        if (psSub == 0) {
            predMode.bits.mode = 5;
        } else if ((dev->f293c & 8) == 0 && (psSub->f1c & 0x10) == 0 && (psSub->f1c & 0x20) == 0) {
            psF08Pred = 0;
            predB0 = dev->f2abf_b7;
            dev->f2abf_b7 = 0;
            predMode.bits.mode = 5;
        }
        if ((dirty & 0x40000) != 0) {
            predBc = vsF08 | psF08Pred;
            predB8 = vsF0c | psF0c;
        }
        if (predMode.raw != dev->f324c || (dirty & 8) != 0) {
            dirty |= 8;
            dev->f324c = predMode.raw;
            predAc = predMode.raw;
            if (dev->f2abf_b4 != 0) {
                Reg2884_82642F50 r = dev->f2884;
                if (predMode.bits.mode == 5) {
                    r.bits.mid = 0;
                }
                predA8 = r.raw;
            }
        }
    }

    dev->f2abf_b7 |= (psF08Pred & 0x70000000) > 0x10000000;

    if (dev->f2abe_b0 == 0 && needsPatch == 0) {
        if ((dirty & 0x80000) != 0) {
            fn_82642CC8(dev, &vs->flags, vs->dataBase);
            dev->f2abe_b1 = 0;
            if (f2ed8 == 0 || (vs->flags & 0x40) != 0) {
                mainPass = passIdx;
                if (((predMode.raw ^ curMode.raw) & 7) != 0 && (vs->flags & 0x20) != 0) {
                    predPass = 1;
                    dev->f2abe_b1 = 1;
                }
            } else {
                if (dev->f2abc_b0 != 0) {
                    fn_82642B68(dev, 0, vs, &vsF08, f2ed8, vsSub, psSub, passIdx);
                } else {
                    if (fn_82642E10(dev, vs, f2ed8, passIdx) != 0) {
                        mainPass = passIdx;
                    } else {
                        fn_82642B68(dev, 0, vs, &vsF08, f2ed8, vsSub, psSub, passIdx);
                    }
                    if (((predMode.raw ^ curMode.raw) & 7) != 0 && (vs->flags & 0x20) != 0 &&
                        fn_82642E10(dev, vs, f2ed8, 1) != 0) {
                        predPass = 1;
                        dev->f2abe_b1 = 1;
                    }
                }
            }
        }
    } else {
        if ((dirty & 0x180000) != 0) {
            dev->f2abe_b1 = 0;
            fn_82642CC8(dev, &vs->flags, vs->dataBase);
            fn_82642B68(dev, needsPatch, vs, &vsF08, f2ed8, vsSub, psSub, passIdx);
        }
    }

    if ((dirty & 0x180000) != 0) {
        dev->f2924 = vsF0c | psF0c;
        dirty |= 0x18000;
        dev->f2920 = vsF08 | psF08;
        if (dev->f2abe_b1 != 0) {
            VsSub_82642F50 *vsSub1 = (VsSub_82642F50 *)((char *)vs + vs->passes[1].offset + 0x368);
            predBc = vsSub1->f08 | psF08Pred;
            predB8 = vsSub1->f0c | psF0c;
        } else if (psF08Pred == 0 && psF08 != 0) {
            predBc = vsF08;
            predB8 = vsF0c;
        }
    }

    if (dev->f2abc_b1 != 0) {
        unsigned int *p = dev->ring;
        if (p > dev->ringLimit) {
            p = fn_82645110(dev);
        }
        RingPut(&p, 0xc0006000);
        RingPut(&p, 0x15555555);
        RingPut(&p, 0xc0006100);
        RingPut(&p, 0);
        if ((dirty & 8) != 0) {
            RingPut(&p, 0x2208);
            dirty &= ~8ULL;
            RingPut(&p, dev->f2954.raw);
        }
        if (predB0 != 0) {
            RingPut(&p, 0xc0002601);
            RingPut(&p, 0);
        }
        if (predAc != 0xffffffff) {
            RingPut(&p, 0xc0012d01);
            RingPut(&p, 0x40208);
            RingPut(&p, predAc);
        }
        if ((dirty & 0x100000000000000ULL) != 0) {
            RingPut(&p, 0x2001);
            dirty &= ~0x100000000000000ULL;
            RingPut(&p, dev->f2884.raw);
        }
        if (predA8 != 0xffffffff) {
            RingPut(&p, 0xc0012d01);
            RingPut(&p, 0x40001);
            RingPut(&p, predA8);
        }
        if ((dirty & 0x10000) != 0) {
            RingPut(&p, 0x12180);
            dirty &= ~0x18000ULL;
            RingPut(&p, dev->f2920);
            RingPut(&p, dev->f2924);
        }
        if (predBc != 0xffffffff) {
            RingPut(&p, 0xc0022d01);
            RingPut(&p, 0x40180);
            RingPut(&p, predBc);
            RingPut(&p, predB8);
        }
        if (predPass != -1) {
            EmitVsPass(dev, vs, &p, predPass, 0xc0012701);
            if (mainPass != -1) {
                RingPut(&p, 0xc0006000);
                RingPut(&p, 0x2aaaaaaa);
                EmitVsPass(dev, vs, &p, mainPass, 0xc0012701);
            }
        } else if (mainPass != -1) {
            EmitVsPass(dev, vs, &p, mainPass, 0xc0012700);
        }
        RingPut(&p, 0xc0006000);
        RingPut(&p, dev->f3254);
        RingPut(&p, 0xc0006100);
        RingPut(&p, dev->f3258);
        dev->ring = p;
    } else if (mainPass != -1) {
        unsigned int *p = dev->ring;
        if (p > dev->ringLimit) {
            p = fn_82645110(dev);
        }
        EmitVsPass(dev, vs, &p, mainPass, 0xc0012700);
        dev->ring = p;
    }

    return dirty;
}
