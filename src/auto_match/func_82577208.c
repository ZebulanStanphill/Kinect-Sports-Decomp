typedef struct Device_82577208 {
    char pad0[0x8];
    unsigned __int64 dirty8;        /* 0x08 */
    unsigned __int64 dirty10;       /* 0x10 */
    char pad18[0x2380 - 0x18];
    float color[4];                 /* 0x2380 */
    char pad2390[0x28dc - 0x2390];
    unsigned int high28dc : 28;     /* 0x28dc */
    unsigned int mode28dc : 4;
    char pad28e0[0x2934 - 0x28e0];
    unsigned int flags2934;         /* 0x2934 */
    char pad2938[0x2ed8 - 0x2938];
    int state2ed8;                  /* 0x2ed8 */
    char pad2edc[0x2f04 - 0x2edc];
    int state2f04;                  /* 0x2f04 */
    char pad2f08[0x2f14 - 0x2f08];
    int state2f14;                  /* 0x2f14 */
    char pad2f18[0x3148 - 0x2f18];
    void *surface3148;              /* 0x3148 */
} Device_82577208;

typedef struct Self_82577208 {
    char pad0[0x58];
    int state58;                    /* 0x58 */
    int state5c;                    /* 0x5c */
} Self_82577208;

extern Device_82577208 *lbl_8320A898;
extern char lbl_831C10BC[];
extern void fn_82631920(Device_82577208 *dev, int value);
extern void fn_82631578(Device_82577208 *dev, int value);
extern void fn_82637B30(Device_82577208 *dev, int value);
extern void fn_82637C50(Device_82577208 *dev, int value);
extern void fn_82637CE0(Device_82577208 *dev, int value);
extern void fn_82640058(Device_82577208 *dev, int a, int b, void *table, int c);

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void ClearFlag(unsigned int *flags, unsigned int mask)
{
    *flags &= ~mask;
}

void fn_82577208(Self_82577208 *self, float alpha)
{
    Device_82577208 *dev;
    int mode;

    dev = lbl_8320A898;
    dev->color[0] = 1.0f;
    dev->color[1] = 1.0f;
    dev->color[2] = 1.0f;
    dev->color[3] = alpha;
    SetDirty(&dev->dirty8, 0x8000);
    dev = lbl_8320A898;
    dev->state2ed8 = 0;
    SetDirty(&dev->dirty10, 0x80000);
    fn_82631920(lbl_8320A898, self->state58);
    fn_82631578(lbl_8320A898, self->state5c);
    dev = lbl_8320A898;
    dev->state2f14 = 0;
    ClearFlag(&dev->flags2934, 2);
    SetDirty(&dev->dirty10, 0x20800);
    fn_82637B30(lbl_8320A898, 1);
    fn_82637C50(lbl_8320A898, 6);
    fn_82637CE0(lbl_8320A898, 7);
    dev = lbl_8320A898;
    mode = 7;
    dev->state2f04 = mode;
    dev->mode28dc = dev->surface3148 ? mode : 0;
    SetDirty(&dev->dirty10, 0x2000000000);
    fn_82640058(lbl_8320A898, 8, 3, lbl_831C10BC, 8);
}
