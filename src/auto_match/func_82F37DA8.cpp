struct Object_82F37DA8 {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void Release(int flags); /* 0x0C */
};

extern "C" void fn_82E59298(int kind, Object_82F37DA8 **out);

struct State_82F37DA8 {
    int first;           /* 0x00 */
    int second;          /* 0x04 */
    int pad08;
    short count;         /* 0x0C */
    unsigned char flag;  /* 0x0E */
    char pad0F[0x60 - 0xf];
    int tail0;           /* 0x60 */
    int tail1;           /* 0x64 */

    State_82F37DA8() : first(0), second(0), count(0), flag(0), tail0(0), tail1(0)
    {
    }
};

struct Track_82F37DA8 : State_82F37DA8 {
    virtual void vf00();
};

struct Player_82F37DA8 {
    virtual void vf00();

    Track_82F37DA8 trackA;    /* 0x08 */
    int f74;                  /* 0x74 */
    __int64 f78;              /* 0x78 */
    __int64 f80;              /* 0x80 */
    Object_82F37DA8 *object;  /* 0x88 */
    Track_82F37DA8 trackB;    /* 0x8C */
    int fF8;                  /* 0xF8 */
    int fFC;                  /* 0xFC */
    int f100;                 /* 0x100 */
    int f104;                 /* 0x104 */

    Player_82F37DA8();
};

Player_82F37DA8::Player_82F37DA8() : f74(0), f78(0), f80(0), object(0), fF8(0), fFC(0), f100(0), f104(0)
{
    fn_82E59298(0x18, &object);
    if (object != 0) {
        object->Release(0);
    }
}
