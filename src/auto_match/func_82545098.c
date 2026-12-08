typedef struct Device_82545098 {
    char pad0000[0x10];
    unsigned __int64 dirty; /* 0x0010 */
    char pad0018[0x291c];
    unsigned int f2934;     /* 0x2934 */
    char pad2938[0x10];
    unsigned int f2948;     /* 0x2948 */
    char pad294c[0x58c];
    unsigned int f2ed8;     /* 0x2ed8 */
    char pad2edc[0x38];
    unsigned int f2f14;     /* 0x2f14 */
} Device_82545098;

extern Device_82545098 *lbl_8320A898;
extern unsigned int lbl_831C1CE8[];
extern unsigned int lbl_8327F940[];

extern void fn_82631920(Device_82545098 *device, unsigned int value);
extern void fn_82631578(Device_82545098 *device, unsigned int value);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

void fn_82545098(void)
{
    Device_82545098 *d;

    d = lbl_8320A898;
    d->f2948 &= ~7u;
    SetDirty(&d->dirty, 0x40);
    d = lbl_8320A898;
    d->f2f14 = 0;
    d->f2934 &= ~2u;
    SetDirty(&d->dirty, 0x800);
    SetDirty(&d->dirty, 0x20000);
    d = lbl_8320A898;
    d->f2ed8 = lbl_831C1CE8[5];
    SetDirty(&d->dirty, 0x80000);
    fn_82631920(lbl_8320A898, lbl_8327F940[-0x24]);
    fn_82631578(lbl_8320A898, lbl_8327F940[6]);
}
