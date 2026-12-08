typedef struct Device_82272A28 {
    char pad0[0x10];
    unsigned __int64 dirty10;      /* 0x10 */
    unsigned __int64 dirty18;      /* 0x18 */
    unsigned __int64 dirty20;      /* 0x20 */
    char pad28[0x2934 - 0x28];
    unsigned int state2934;        /* 0x2934 */
    char pad2938[4];
    unsigned int state293c;        /* 0x293c */
    char pad2940[8];
    unsigned int state2948;        /* 0x2948 */
    char pad294c[0x29c0 - 0x294c];
    unsigned int state29c0;        /* 0x29c0 */
    char pad29c4[0x2f14 - 0x29c4];
    unsigned int state2f14;        /* 0x2f14 */
} Device_82272A28;

typedef struct Obj_82272A28 {
    char pad0[0x120];
    int f120;
    char pad124[4];
    void *f128;
    float f12c;
    float f130;
    float f134;
    float f138;
    float f13c;
    float f140;
    char pad144[0x1c];
    int f160;
} Obj_82272A28;

extern Device_82272A28 *lbl_8320A898;
extern char lbl_8326AF58[];

extern void fn_82637B30(Device_82272A28 *dev, int value);
extern void *fn_8263FB38(Device_82272A28 *dev, unsigned int flags, void *a, void *d, int e, int f, int g, int h,
                         float value, int i, int j);
extern void fn_8252DCF8(Device_82272A28 *a, void *b, void *c, float f1, float f2, float f3, float f4, float f5,
                        float f6, int *p10, int p11, int p12, int p13, void *p14, int p15);

static __forceinline void ClearFlags(unsigned int *flags, unsigned int mask)
{
    *flags &= ~mask;
}

static __forceinline void SetFlags(unsigned int *flags, unsigned int mask)
{
    *flags |= mask;
}

void fn_82272A28(Obj_82272A28 *self)
{
    Device_82272A28 *dev;

    if (self->f160 != 0) {
        dev = lbl_8320A898;
        dev->state2f14 = 0;
        ClearFlags(&dev->state2934, 2);
        dev->dirty10 |= 0x20800;
        dev = lbl_8320A898;
        ClearFlags(&dev->state2934, 4);
        dev->dirty10 |= 0x800;
        dev = lbl_8320A898;
        SetFlags(&dev->state29c0, 1);
        dev->dirty20 |= 0x800000000;
        fn_82637B30(lbl_8320A898, 0);
        dev = lbl_8320A898;
        ClearFlags(&dev->state293c, 8);
        dev->dirty10 |= 0x40200;
        dev = lbl_8320A898;
        ClearFlags(&dev->state2948, 7);
        dev->dirty10 |= 0x40;
        fn_8263FB38(lbl_8320A898, 0, 0, lbl_8326AF58 + 0x16c, 0, 0, 0, 0, 0.0f, 0, 0);
        fn_8252DCF8(lbl_8320A898, lbl_8326AF58 + 0x16c, self->f128, self->f12c, self->f130, self->f134,
                    self->f138, self->f13c, self->f140, &self->f160, self->f120, 0, 1, lbl_8326AF58 + 0x16c, 1);
    }
}
