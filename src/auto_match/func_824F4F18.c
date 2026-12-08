typedef struct FetchConstant_824F4F18 {
    unsigned int type : 2; /* 0x0 */
    unsigned int baseAddress : 30;
    unsigned int tag1 : 8; /* 0x4 */
    unsigned int value1 : 24;
    unsigned int tag2 : 8; /* 0x8 */
    unsigned int value2 : 8;
    unsigned int unknown14 : 2;
    unsigned int format : 6;
    unsigned int unknown3 : 5;
    unsigned int kind : 3;
    unsigned int tag3 : 8; /* 0xc */
    unsigned int value3 : 24;
} FetchConstant_824F4F18;

typedef struct Device_824F4F18 {
    unsigned __int64 dirty; /* 0x0 */
    char pad8[0x13e8];
    float fetch[4]; /* 0x13f0 */
} Device_824F4F18;

typedef struct Target_824F4F18 {
    char pad0[0x18];
    void *surface; /* 0x18 */
    void *depth;   /* 0x1c */
    char pad20[0x4];
    unsigned int address; /* 0x24 */
} Target_824F4F18;

extern Device_824F4F18 *lbl_8320A898;

extern void fn_82639F78(Device_824F4F18 *device, int a, void *surface, int b, int c, int d);
extern void fn_82645EA8(Device_824F4F18 *device, int mode);
extern void fn_82630750(Device_824F4F18 *device, int index, void *surface, int flags);
extern void fn_82640680(Device_824F4F18 *device, int type, int start, unsigned int count);
extern void fn_826308A0(Device_824F4F18 *device, int index, void *surface, int flags);

static __forceinline void SetFetch(Device_824F4F18 *device, float x, float y, float z, float w)
{
    device->fetch[1] = y;
    device->fetch[3] = w;
    device->fetch[2] = z;
    device->fetch[0] = x;
    device->dirty |= 0x4000;
}

static __forceinline void SetFetchPointer(Device_824F4F18 *device, const float *value)
{
    device->fetch[1] = value[1];
    device->fetch[3] = value[3];
    device->fetch[2] = value[2];
    device->fetch[0] = value[0];
    device->dirty |= 0x4000;
}

void fn_824F4F18(Target_824F4F18 *self)
{
    FetchConstant_824F4F18 constant;
    Device_824F4F18 *device;
    unsigned int address;

    constant.tag2 = 0x4b;
    constant.tag1 = 0x4b;
    constant.value1 = 0;
    constant.tag3 = 0x4b;
    constant.value3 = 0x546;
    constant.value2 = 7;
    constant.format = 0x24;
    constant.kind = 2;
    address = self->address;
    constant.baseAddress = ((((address >> 20) + 0x200) & 0x1000) + (address & 0x1ffffffc)) >> 2;
    constant.type = 1;
    device = lbl_8320A898;
    device->fetch[1] = ((float *)&constant)[1];
    device->fetch[3] = ((float *)&constant)[3];
    device->fetch[2] = ((float *)&constant)[2];
    device->fetch[0] = ((float *)&constant)[0];
    device->dirty |= 0x4000;
    fn_82639F78(lbl_8320A898, 0, self->depth, 0, 0, 1);
    fn_82645EA8(lbl_8320A898, 3);
    fn_82630750(lbl_8320A898, 0, self->surface, 0);
    fn_82640680(lbl_8320A898, 1, 0, 0x1c2);
    fn_826308A0(lbl_8320A898, 0, self->surface, 0);
    fn_82645EA8(lbl_8320A898, 0);
}
