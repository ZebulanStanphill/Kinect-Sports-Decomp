typedef struct Device_82624668 {
    char pad0[0x10];
    unsigned __int64 dirty;  /* 0x10 */
    unsigned __int64 dirty2; /* 0x18 */
    char pad20[0x460];
    unsigned int blend;      /* 0x480 */
    char pad484[0x2480];
    float alphaRef;          /* 0x2904 */
    char pad2908[0x2c];
    unsigned int state2934;  /* 0x2934 */
    char pad2938[4];
    unsigned int state293c;  /* 0x293c */
    char pad2940[8];
    unsigned int state2948;  /* 0x2948 */
    char pad294c[0x58c];
    unsigned int state2ed8;  /* 0x2ed8 */
} Device_82624668;

typedef struct Context_82624668 {
    Device_82624668 *device; /* 0x0 */
} Context_82624668;

typedef struct Pass_82624668 {
    Context_82624668 *context; /* 0x0 */
} Pass_82624668;

typedef struct Self_82624668 {
    char pad0[0x50];
    int target; /* 0x50 */
} Self_82624668;

extern unsigned int lbl_8327F8B0[];
extern unsigned int lbl_8327F940[];
extern unsigned int lbl_831C1CE8[];

extern void fn_82637B30(Device_82624668 *d, int enable);
extern void fn_82637EC0(Device_82624668 *d, int enable);
extern void fn_82637BC0(Device_82624668 *d, unsigned int x);
extern void fn_82637C50(Device_82624668 *d, unsigned int x);
extern void fn_82637CE0(Device_82624668 *d, unsigned int x);
extern void fn_82631920(Device_82624668 *d, unsigned int shader);
extern void fn_82631578(Device_82624668 *d, unsigned int shader);
extern void fn_82547F50(int target, unsigned int index, Device_82624668 *d);

static __forceinline void ClearFlag(unsigned int *flags, unsigned int mask)
{
    *flags &= ~mask;
}

static __forceinline void SetFlag(unsigned int *flags, unsigned int mask)
{
    *flags |= mask;
}

static __forceinline void SetDirty(unsigned __int64 *dirty, unsigned __int64 mask)
{
    *dirty |= mask;
}

static __forceinline void SetField(unsigned int *word, unsigned int mask, int shift, unsigned int value)
{
    *word = (*word & ~mask) | ((value << shift) & mask);
}

void fn_82624668(Self_82624668 *self, Pass_82624668 *pass)
{
    Device_82624668 *dev;

    dev = pass->context->device;
    ClearFlag(&dev->state2934, 4);
    SetDirty(&dev->dirty, 0x800);
    fn_82637B30(dev, 1);
    fn_82637EC0(dev, 0);
    SetFlag(&dev->state293c, 8);
    SetDirty(&dev->dirty, 0x40200);
    dev->alphaRef = 0.078431375f;
    SetDirty(&dev->dirty, 0x8000000);
    fn_82637BC0(dev, 0);
    fn_82637C50(dev, 6);
    fn_82637CE0(dev, 1);
    ClearFlag(&dev->state2948, 7);
    SetDirty(&dev->dirty, 0x40);
    SetField(&dev->blend, 0x1c00, 10, 2);
    SetDirty(&dev->dirty2, 0x80000000);
    SetField(&dev->blend, 0xe000, 13, 2);
    SetDirty(&dev->dirty2, 0x80000000);
    fn_82631920(dev, lbl_8327F8B0[2]);
    dev->state2ed8 = lbl_831C1CE8[9];
    SetDirty(&dev->dirty, 0x80000);
    fn_82631578(dev, lbl_8327F940[7]);
    fn_82547F50(self->target, 0, dev);
}
