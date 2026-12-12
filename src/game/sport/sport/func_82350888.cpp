#include <vector>

class VObj_82350888
{
  public:
    virtual void vf0();
    virtual void vf4();
    virtual void *fn8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void fn30();
};

struct Sub2C_82350888 {
    char pad[0x64];
    int f64;
};

struct Sub2AC_82350888 {
    int state;
    int pad4;
    void *f8;
};

struct Sport_82350888 {
    int pad0[2];
    int mode;           /* 0x08 */
    int prevMode;       /* 0x0C */
    int f10;            /* 0x10 */
    void *f14;          /* 0x14 */
    VObj_82350888 *f18; /* 0x18 */
    char pad1c[0x10];
    Sub2C_82350888 *f2c; /* 0x2C */
    char pad30[0x258];
    int f288[2];           /* 0x288 */
    int f290[7];           /* 0x290 */
    Sub2AC_82350888 *f2ac; /* 0x2AC */
    char pad2b0[0x90];
    int f340; /* 0x340 */
    char pad344[0x10];
    int f354; /* 0x354 */
    char pad358[0x10];
    float f368; /* 0x368 */
    char pad36c[0x30];
    int f39c; /* 0x39C */
    char pad3a0[0x24];
    int f3c4; /* 0x3C4 */
    char pad3c8[0x18];
    int *f3e0; /* 0x3E0 */
    int f3e4;  /* 0x3E4 */
    char pad3e8[8];
    unsigned int f3f0; /* 0x3F0 */
    char pad3f4[0x40];
    int f434; /* 0x434 */
};

struct SessionSub_82350888 {
    char pad[0x80];
    float f80;
};

struct Session_82350888 {
    char pad[0x38];
    SessionSub_82350888 *f38;
};

struct VecHolder_82350888 {
    char pad[0x10];
    std::vector<void *> vec;

    __forceinline int Count() const
    {
        return (int)vec.size();
    }

    __forceinline void *Get(int i) const
    {
        return ((unsigned int)i < vec.size()) ? vec[i] : 0;
    }
};

struct GameInfo_82350888 {
    char pad0[0x0C];
    int f0c;
    char pad10[0x24];
    int f34;
};

struct Sp1Obj_82350888 {
    int pad0[2];
    void *f8;
};

struct Sp2Obj_82350888 {
    char pad[0x38];
    VObj_82350888 *f38;
};

struct Functor_82350888 {
    void *vt;
    void *data;
    int pad[2];
    Functor_82350888 *self;
};

struct Callbacks_82350888 {
    int pad0;
    void (*begin)(int, int, int, const char *, const char *, int);
};

struct Cfg_82350888 {
    char pad[0xBC];
    float fbc;
};

extern "C" {
extern Cfg_82350888 lbl_831C6B70;
extern int lbl_831D1298[];
extern Callbacks_82350888 lbl_83276774;
extern Session_82350888 *lbl_832765BC;
extern void *lbl_83297810;
extern char lbl_821BC740[];
extern char lbl_821BC758[];

void fn_822315A0(void *rc);
void fn_8225AF90(void *elem);
VecHolder_82350888 *fn_8225C590(void);
GameInfo_82350888 *fn_8225F160(void);
void fn_822A1CA8(Functor_82350888 *a, Functor_82350888 *b);
void fn_82355ED8(Sport_82350888 *self);
void fn_823577F0(void *a, void *b);
void fn_8245FAD0(Session_82350888 *s);
void fn_8246FAF0(void);
void fn_8246FB10(void);
void *fn_82511928(void);
unsigned int fn_82512B08(int a, int b);
void fn_825138E0(void *out, void *mgr, int flag);
int fn_825200A8(void *a, int *id);
void fn_82522588(void *out, void *in);
int fn_8265BF48(const char *name, int flag);
void fn_82672C20(void *a, const char *name, int b, int c);
void fn_828AAF70(void *p, unsigned char v);
void fn_828AB870(void *p, int v);
unsigned char fn_828AD740(void *p);
}

struct Sp1_82350888 {
    Sp1Obj_82350888 *obj;
    void *rc;
};

struct Sp2_82350888 {
    Sp2Obj_82350888 *obj;
    void *rc;
};

extern "C" void fn_82350888(Sport_82350888 *self, int mode)
{
    if (mode == self->mode) {
        return;
    }
    self->prevMode = self->mode;
    self->mode = mode;

    switch (mode) {
    case 0:
        if (self->f3e4 == 0) {
            if (lbl_83276774.begin != 0) {
                lbl_83276774.begin(
                    0, lbl_832765BC == 0, 0, "olympus::sport::Sport::SetMode",
                    "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\sport\\sport.cpp", 0x453);
            }
            self->f3e4 = 1;
        }
        if (self->f3f0 == 0) {
            self->f3f0 = fn_82512B08(1, 1);
        }
        break;
    case 5:
        if (self->f18 != 0) {
            self->f18->fn8();
        }
        break;
    case 6:
        self->f354 = 0;
        break;
    case 7:
        self->f340 = 0;
        if (self->f2c != 0) {
            self->f2c->f64 = 0;
        }
        break;
    case 8: {
        self->f368 = 0.0f;
        if (lbl_832765BC != 0) {
            lbl_832765BC->f38->f80 = lbl_831C6B70.fbc;
        }
        {
            wchar_t title[0x80] = L"Invalid title";
            wchar_t content[0x100] = L"Invalid Content";
            if (lbl_832765BC != 0) {
                GameInfo_82350888 *gi = fn_8225F160();
                if (mode != 8) {
                    fn_82672C20(gi, (const char *)title, (int)content, 0);
                }
            }
        }
        break;
    }
    case 10: {
        Sub2AC_82350888 *p = self->f2ac;
        if (p != 0 && p->state != 1) {
            p->state = 1;
            fn_82672C20(p->f8, "_root.transOut", 0, 0);
        }
        break;
    }
    case 11:
        self->f39c = 0;
        break;
    case 13:
        fn_82355ED8(self);
        break;
    case 15: {
        VecHolder_82350888 *h = fn_8225C590();
        for (int i = 0; i < h->Count(); ++i) {
            void *elem = h->Get(i);
            if (elem != 0) {
                fn_8225AF90(elem);
            }
        }
        self->f3c4 = 0;
        break;
    }
    case 18:
        self->f18->fn30();
        fn_823577F0(self->f288, self->f290);
        break;
    case 16: {
        if (lbl_832765BC == 0) {
            if (self->f10 != 0) {
                lbl_831D1298[0x21] = fn_8225F160()->f34;
                lbl_831D1298[0x23] = fn_8225F160()->f0c;
            } else {
                lbl_831D1298[0x21] = 1;
                lbl_831D1298[0x23] = fn_8225F160()->f0c;
            }
        }
        void *mgr = lbl_83297810 ? lbl_83297810 : fn_82511928();
        Sp1_82350888 sp1;
        fn_825138E0(&sp1, mgr, 1);
        if (sp1.obj != 0 && fn_828AD740(sp1.obj->f8)) {
            Sp2_82350888 sp2;
            fn_82522588(&sp2, &sp1);
            VObj_82350888 *p = sp2.obj->f38;
            if (p != 0) {
                fn_828AAF70((char *)p->fn8() + 0x144, 1);
                fn_828AB870((char *)p->fn8() + 0x48, 0);
            }
            if (sp2.rc != 0) {
                fn_822315A0(sp2.rc);
            }
        }
        if (lbl_832765BC != 0) {
            lbl_831D1298[0x20] = 0;
            int *flag = self->f3e0;
            if (*flag == 0) {
                fn_8245FAD0(lbl_832765BC);
                *flag = 1;
            }
            if (lbl_832765BC != 0) {
                Functor_82350888 f1;
                Functor_82350888 f2;
                {
                    void (*fn1)(void) = fn_8246FB10;
                    if (fn1 == 0) {
                        f1.self = 0;
                    } else {
                        f1.data = (void *)fn1;
                        f1.self = &f1;
                        f1.vt = lbl_821BC758;
                    }
                }
                {
                    void (*fn2)(void) = fn_8246FAF0;
                    if (fn2 == 0) {
                        f2.self = 0;
                    } else {
                        f2.data = (void *)fn2;
                        f2.self = &f2;
                        f2.vt = lbl_821BC740;
                    }
                }
                fn_822A1CA8(&f2, &f1);
            }
            if (self->f3e4 == 0) {
                if (lbl_83276774.begin != 0) {
                    lbl_83276774.begin(
                        0, 1, 0, "olympus::sport::Sport::SetMode",
                        "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\sport\\sport.cpp", 0x4b6);
                }
                self->f3e4 = 1;
            }
        } else {
            int id = fn_8265BF48("AMID_BRS_script_athletics_main_e3hurdles_default_gbox", 0);
            if (self->f3e4 == 0) {
                if (fn_825200A8(self->f14, &id)) {
                    if (lbl_83276774.begin != 0) {
                        lbl_83276774.begin(
                            0, 0, 1, "olympus::sport::Sport::SetMode",
                            "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\sport\\sport.cpp",
                            0x4c3);
                    }
                } else {
                    if (lbl_83276774.begin != 0) {
                        lbl_83276774.begin(
                            0, 1, 0, "olympus::sport::Sport::SetMode",
                            "D:\\Work\\Incubation\\Olympus_Testing\\Incubation\\game\\sport\\sport.cpp",
                            0x4c7);
                    }
                }
                self->f3e4 = 1;
            }
        }
        if (sp1.rc != 0) {
            fn_822315A0(sp1.rc);
        }
        break;
    }
    case 17:
        self->f434 = 0;
        break;
    }
}
