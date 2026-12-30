extern "C" {
void *memset(void *dst, int val, unsigned int size);
void fn_82511350(void *dst, void *a, void *b);
void *fn_82BFE118(unsigned int size);
void fn_82BFE230(void *desc, void *obj);
int fn_82A1E0C0(void *sec, unsigned int stackSize, void (*start)(void *), void *param, unsigned int flags,
                unsigned int *tid);
void fn_82A1E508(int handle, int prio);
void fn_82A1E2C0(int handle);
void fn_82670288(void *param);
void fn_8266F6B8(void);
void RtlInitializeCriticalSection(void *cs);

extern int lbl_83154454;
extern unsigned int lbl_831E7B3C;
extern unsigned int *lbl_831E7B40;
extern unsigned int lbl_831E7B44;
extern unsigned int *lbl_831E7B48;
}

struct Helper_82672358 {
    unsigned int val;

    Helper_82672358() : val(0)
    {
    }

    void *operator new(unsigned int sz)
    {
        return fn_82BFE118(sz);
    }
};

struct Vec_82672358 {
    int pad0;
    void *first;
    void *last;
    void *end;

    Vec_82672358() : first(0), last(0), end(0)
    {
    }
};

struct Desc_82672358 {
    int flags;
    int pad4[3];
    int field10;
    int pad14[2];
    int size;
    int pad20[5];
};

struct EnableShared_82672358 {
    void *weakPtr;
    void *weakRep;

    EnableShared_82672358() : weakPtr(0), weakRep(0)
    {
    }
};

struct ScaleformMovieView : public EnableShared_82672358 {
    virtual ~ScaleformMovieView();
    virtual void vf04();
    virtual void vf08();

    struct Fields_82672358 {
        void *unk0C;
        void *unk10;
        void *unk14;
        void *unk18;
        void *unk1C;

        Fields_82672358() : unk0C(0), unk10(0), unk14(0), unk18(0), unk1C(0)
        {
        }
    } fields;

    Vec_82672358 vec20; /* 0x20 */
    Vec_82672358 vec30; /* 0x30 */
    Vec_82672358 vec40; /* 0x40 */
    Vec_82672358 vec50; /* 0x50 */
    int pad60;          /* 0x60 */
    int unk64[4];       /* 0x64 */
    int unk74;          /* 0x74 */
    int unk78;          /* 0x78 */
    int unk7C;          /* 0x7c */
    int unk80;          /* 0x80 */
    int unk84;          /* 0x84 */
    int unk88;          /* 0x88 */
    int unk8C;          /* 0x8c */
    int unk90;          /* 0x90 */
    int unk94;          /* 0x94 */
    int unk98;          /* 0x98 */
    float unk9C;        /* 0x9c */
    float unkA0;        /* 0xa0 */
    int unkA4;          /* 0xa4 */
    int unkA8;          /* 0xa8 */
    int unkAC;          /* 0xac */
    int unkB0;          /* 0xb0 */
    int unkB4;          /* 0xb4 */
    int unkB8;          /* 0xb8 */
    char padBC[0x1c];   /* 0xbc */
    int unkD8;          /* 0xd8 */
    int unkDC;          /* 0xdc */
    int unkE0;          /* 0xe0 */
    int padE4;          /* 0xe4 */
    int unkE8;          /* 0xe8 */
    int unkEC;          /* 0xec */
    int unkF0;          /* 0xf0 */
    int unkF4;          /* 0xf4 */
    int unkF8;          /* 0xf8 */
    int unkFC;          /* 0xfc */
    int unk100;         /* 0x100 */
    int unk104;         /* 0x104 */
    char cs1[0x1c];     /* 0x108 */
    char cs2[0x1c];     /* 0x124 */
    char cs3[0x1c];     /* 0x140 */

    ScaleformMovieView();
};

ScaleformMovieView::ScaleformMovieView()
{
    int tmp[4];
    fn_82511350(unk64, tmp, tmp);
    unk74 = 0;
    unk78 = 0;
    unk80 = 0;
    unk7C = 0;
    unk88 = 1;
    unkA0 = 1.0f;
    unk84 = 1;
    unk9C = 1.0f;
    unk98 = 0;
    unk94 = 0;
    unk90 = 0;
    unk8C = 0;
    unkA4 = 0;
    unkA8 = 0;
    unkAC = 0;
    unkB0 = 1;
    unkB4 = 1;
    unkB8 = 0;
    unkD8 = 0;
    unkDC = 0;
    unkE0 = 0;
    unkE8 = 0;
    unkEC = 0;
    unkF0 = 0;
    unkF4 = 0;
    unkF8 = 0;
    unkFC = 0;
    unk100 = 4;
    unk104 = 1;
    if (lbl_831E7B40 == 0) {
        lbl_831E7B40 = (unsigned int *)new Helper_82672358();
        Desc_82672358 desc = {0};
        desc.flags = 8;
        desc.field10 = -1;
        desc.size = 0x34;
        fn_82BFE230(&desc, lbl_831E7B40);
    }
    if (lbl_831E7B48 == 0) {
        lbl_831E7B48 = (unsigned int *)new Helper_82672358();
        Desc_82672358 desc = {0};
        desc.size = 0x34;
        fn_82BFE230(&desc, lbl_831E7B48);
    }
    if (lbl_83154454 == -1) {
        int h = fn_82A1E0C0(0, 0x8000, fn_82670288, 0, 4, &lbl_831E7B44);
        lbl_83154454 = h;
        fn_82A1E508(h, 3);
        fn_82A1E2C0(lbl_83154454);
    }
    if (lbl_831E7B3C == 0) {
        fn_8266F6B8();
    }
    RtlInitializeCriticalSection(cs1);
    RtlInitializeCriticalSection(cs2);
    RtlInitializeCriticalSection(cs3);
}
