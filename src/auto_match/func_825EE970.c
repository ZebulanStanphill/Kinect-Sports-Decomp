typedef struct Device_825EE970 {
    char pad0[0x10];
    unsigned __int64 dirty; /* 0x10 */
    char pad18[0x28dc - 0x18];

    struct {
        unsigned hi : 28;
        unsigned lo : 4;
    } state28dc; /* 0x28dc */

    char pad28e0[0x2934 - 0x28e0];
    unsigned int flags2934; /* 0x2934 */
    char pad2938[0x2f04 - 0x2938];
    unsigned int mask; /* 0x2f04 */
    char pad2f08[0x3148 - 0x2f08];
    unsigned int enabled; /* 0x3148 */
} Device_825EE970;

typedef struct Ctx_825EE970 {
    Device_825EE970 *device; /* 0x00 */
} Ctx_825EE970;

typedef struct Pass_825EE970 {
    char pad0[0x78];
    unsigned int flags[1]; /* 0x78 */
} Pass_825EE970;

typedef struct Self_825EE970 {
    char pad0[0x10];
    int index; /* 0x10 */
} Self_825EE970;

extern void fn_825ED7A8(Self_825EE970 *self, Pass_825EE970 *pass, Ctx_825EE970 **ctx);
extern void fn_825EE4D8(Self_825EE970 *self, Pass_825EE970 *pass, Ctx_825EE970 **ctx);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

static __forceinline void SetFlag4(Device_825EE970 *d, int enable)
{
    if (enable)
        d->flags2934 |= 4;
    else
        d->flags2934 &= ~4;
    SetDirty(&d->dirty, 0x800);
}

static __forceinline void SetMask(Device_825EE970 *d, unsigned int mask)
{
    {
        unsigned int *p = &d->mask;
        *p = mask;
    }
    d->state28dc.lo = d->enabled ? mask : 0;
    SetDirty(&d->dirty, 0x2000000000);
}

void fn_825EE970(Self_825EE970 *self, Pass_825EE970 *pass, Ctx_825EE970 **ctx, Ctx_825EE970 **other,
                 Ctx_825EE970 **inner)
{
    Device_825EE970 *device = (*ctx)->device;

    if ((pass->flags[self->index] & 8) != 0) {
        SetFlag4(device, 1);
        SetMask(device, 0);
        fn_825EE4D8(self, pass, inner);
        SetFlag4(device, 0);
        SetMask(device, 0xf);
    }
    if ((pass->flags[self->index] & 0x20) != 0)
        fn_825ED7A8(self, pass, other);
    fn_825ED7A8(self, pass, ctx);
}
