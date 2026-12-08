typedef struct Device_826231D8 {
    char pad0[0x2a88];
    unsigned int ownerThread; /* 0x2a88 */
} Device_826231D8;

typedef struct Target_826231D8 {
    Device_826231D8 *device; /* 0x00 */
    void *surface;           /* 0x04 */
} Target_826231D8;

typedef struct ResolveParams_826231D8 {
    __int64 mask0;  /* 0x00 */
    __int64 mask1;  /* 0x08 */
    __int64 f10;    /* 0x10 */
    __int64 f18;    /* 0x18 */
    __int64 f20;    /* 0x20 */
} ResolveParams_826231D8;

extern unsigned int fn_82A1BB18(void);
extern void fn_8264B7E0(Device_826231D8 *device, void *surface, int flags, ResolveParams_826231D8 *params,
                        int a, int b, int c);
extern void fn_8263A1B8(Device_826231D8 *device, unsigned int index, void *texture);
extern void fn_8263A508(Device_826231D8 *device, void *surface);

void fn_826231D8(Target_826231D8 *self, void *texture, void *surface, int slice, int count)
{
    Device_826231D8 *device = self->device;

    if (device->ownerThread != 0) {
        fn_82A1BB18();
    }
    device->ownerThread = fn_82A1BB18();
    {
        ResolveParams_826231D8 params = {0};

        params.mask0 = -1;
        params.mask1 = -1;
        if (count > 1) {
            fn_8264B7E0(self->device, self->surface, 0x11, &params, 0, slice, count);
        } else {
            fn_8264B7E0(self->device, self->surface, 0x10, &params, 0, 0, 0);
        }
        fn_8263A1B8(self->device, 0, texture);
        fn_8263A508(self->device, surface);
    }
}
