extern int fn_82CA3A98();
extern int fn_82CA3B20();
extern int fn_82CA3D88();
extern int fn_82CA3EE0();
extern int fn_82CA3F80();
extern int fn_82CA4078();
extern int fn_82CA4458();
extern int fn_82CA48A8();
extern int fn_82CA4970();
extern int fn_82CA4B10();
extern int fn_82CA4B98();
extern int fn_82CD9F48();

typedef struct {
    char pad0[0x88 - 0x0];
    int f88;
} Dummy_82CA4C20;

typedef struct {
    char pad0[0x88];
    int f88;
    char pad8c[0x90 - 0x8c];
    int f90;
    int f94;
    char pad98[0x2c8 - 0x98];
    int f2c8;
    char pad2cc[0x481c - 0x2cc];
    int f481c;
} Other_82CA4C20;

typedef struct {
    char pad0[0x18];
    int f18;
    char pad1c[0x58 - 0x1c];
    unsigned int f58;
    unsigned int f5c;
    char pad60[0x88 - 0x60];
    int f88;
    char pad8c[0x98 - 0x8c];
    int f98;
    char pad9c[0xf8c - 0x9c];
    int ff8c;
    char padf90[0x3cc0 - 0xf90];
    unsigned int fmt;
    unsigned short bpp;
    char pad3cc6[2];
    unsigned int width;
    char pad3ccc[0x3d10 - 0x3ccc];
    int f3d10;
    int f3d14;
    int f3d18;
    int f3d1c;
    char pad3d20[0x3d44 - 0x3d20];
    int f3d44;
    int f3d48;
    int f3d4c;
    int f3d50;
    int f3d54;
    int pad3d58;
    int f3d5c;
    int f3d60;
    int f3d64;
    char pad3d68[0x3e40 - 0x3d68];
    void *f3e40;
    void *f3e44;
    void *f3e48;
    void *f3e4c;
    void *f3e50;
    int f3e54;
    int f3e58;
    char pad3e5c[0x5680 - 0x3e5c];
    int f5680;
    char pad5684[0x6070 - 0x5684];
    Other_82CA4C20 *other;
} Obj_82CA4C20;

long long fn_82CA4C20(Obj_82CA4C20 *p)
{
    unsigned int fmt = p->fmt;
    int w;
    int r7;
    unsigned int uw;
    unsigned int pitch;
    p->f3d10 = 0;
    p->f3e54 = 0;
    p->f3e58 = 0;
    if (fmt != 0 && fmt != 3) {
        goto ok;
    }
    p->f3d14 = 0;
    return -5;
ok:
    if (fmt == 0x32595559) {
        if (p->ff8c != 0) {
            p->f3d14 = 1;
            p->f3e40 = fn_82CA3A98;
            p->f3e44 = fn_82CA4B98;
        } else {
            p->f3d14 = 1;
            p->f3e40 = fn_82CA3B20;
            p->f3e44 = fn_82CA4B10;
            p->f3e48 = fn_82CA3D88;
            p->f3e54 = (int)fn_82CA4970;
        }
    } else {
        if (fmt != 0x30323449 && fmt != 0x56555949 && fmt != 0x32315659 && fmt != 0x3231564e)
            return -5;
        p->f3d14 = 1;
        p->f3d10 = 1;
        p->bpp = 8;
        if (p->f18 == 0) {
            if (p->f98 == 0)
                p->f3e4c = fn_82CA4078;
            else if (p->f5680 == 1)
                p->f3e4c = fn_82CA4458;
            else
                p->f3e4c = fn_82CA4078;
            if (p->f5680 == 1)
                p->f3e50 = fn_82CA48A8;
            else
                p->f3e50 = fn_82CA3F80;
            if (fmt == 0x32315659 || fmt == 0x30323449 || fmt == 0x3231564e) {
                if (p->f98 == 0 || (p->f58 & 0x1f) != 0)
                    p->f3e58 = (int)fn_82CA3EE0;
                else
                    p->f3e58 = (int)fn_82CD9F48;
            }
        }
    }
    if (p->f18 == 0) {
        short b = p->bpp;
        unsigned int bpp;
        if (b == 0xc || b == 4 || b == 0xf)
            p->bpp = 0x10;
        bpp = p->bpp;
        uw = p->width;
        p->f3d4c = 0;
        pitch = (uw * bpp) >> 3;
        p->f3d50 = (int)(bpp << 4) >> 3;
        r7 = (int)(pitch << 4);
        p->f3d44 = pitch;
        p->f3d54 = (int)(bpp << 3) >> 3;
        p->f3d5c = r7;
        p->f3d60 = pitch << 3;
        if (p->f3d10 == 1) {
            unsigned int u5;
            if ((uw & 1) != 0 || ((u5 = p->f5c) & 1) != 0)
                return -5;
            p->f3d48 = (int)pitch >> 1;
            r7 = r7 >> 2;
            if (fmt != 0x32315659) {
                Other_82CA4C20 *o = p->other;
                if (o->f2c8 != 0 && o->f481c != 0) {
                    p->f3d18 = o->f90;
                    p->f3d1c = o->f94 + o->f90;
                    p->f3d44 = o->f88;
                    p->f3d48 = *(int *)((char *)o + 0x8c);
                    p->f3d64 = r7;
                    return 0;
                }
                p->f3d18 = u5 * uw;
                p->f3d1c = (u5 * uw * 5) >> 2;
                p->f3d64 = r7;
                return 0;
            }
            p->f3d1c = u5 * uw;
            p->f3d18 = (u5 * uw * 5) >> 2;
            p->f3d64 = r7;
        }
    }
    return 0;
}
