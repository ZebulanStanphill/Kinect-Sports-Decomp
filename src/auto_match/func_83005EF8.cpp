extern "C" char lbl_821968A4[];
extern "C" char lbl_8217BF18[];
extern "C" char lbl_8217C940[];
extern "C" void fn_82FFF3E0(void *self);

struct __declspec(novtable) Base_83005EF8 {
    virtual void slot0();
    char pad4[0x18];
    __forceinline Base_83005EF8() { fn_82FFF3E0(this); }
};

struct __declspec(novtable) Listener_83005EF8 {
    virtual void slot0();
    int owner;                  /* 0x04 */
    __forceinline Listener_83005EF8()
    {
        *(void **)this = lbl_821968A4;
        owner = 0;
    }
};

struct __declspec(novtable) Obj_83005EF8 : Base_83005EF8, Listener_83005EF8 {
    int f24;                    /* 0x24 */
    int f28;                    /* 0x28 */
    short s2c;                  /* 0x2c */
    short s2e;                  /* 0x2e */
    short s30;                  /* 0x30 */
    short s32;                  /* 0x32 */
    float range;                /* 0x34 */
    float value;                /* 0x38 */
    unsigned char f3c;          /* 0x3c */
    unsigned char f3d;          /* 0x3d */
    unsigned char state : 7;    /* 0x3e */
    unsigned char flag : 1;
    int f40;                    /* 0x40 */
    int f44;                    /* 0x44 */

    __forceinline Obj_83005EF8()
    {
        *(void **)this = lbl_8217BF18;
        *(void **)(Listener_83005EF8 *)this = lbl_8217C940;
        f24 = 0;
        f28 = 0;
        s2c = 0;
        s2e = 0;
        s30 = 0;
        s32 = 0;
        range = 50.0f;
        value = 0.0f;
        f3d = 4;
        f3c = 0;
        state = 0;
        f40 = 0;
        f44 = 0;
    }
};

extern "C" Obj_83005EF8 *fn_83005EF8(Obj_83005EF8 *self)
{
    self->Obj_83005EF8::Obj_83005EF8();
    return self;
}
