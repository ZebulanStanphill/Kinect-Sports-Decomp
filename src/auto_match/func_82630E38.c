typedef struct Device_82630E38 {
    char pad0[0x10];
    unsigned __int64 dirty[3]; /* 0x10 */
    char pad28[0x28c4 - 0x28];
    unsigned int scissorTopLeft;     /* 0x28c4 */
    unsigned int scissorBottomRight; /* 0x28c8 */
} Device_82630E38;

extern void fn_82637550(Device_82630E38 *device, int left, int top, int right, int bottom);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

void fn_82630E38(Device_82630E38 *device)
{
    SetDirty(&device->dirty[0], 0x20000000000);
    SetDirty(&device->dirty[0], 0x10000000000);
    SetDirty(&device->dirty[0], 0x8000000000);
    SetDirty(&device->dirty[1], 0x800000000);
    SetDirty(&device->dirty[0], 0x80);
    SetDirty(&device->dirty[0], 0x40);
    SetDirty(&device->dirty[0], 0x20);
    SetDirty(&device->dirty[2], 0x80000);
    SetDirty(&device->dirty[0], 0x100000000000);
    SetDirty(&device->dirty[0], 0x80000);
    SetDirty(&device->dirty[0], 0x100000);
    SetDirty(&device->dirty[0], 0x800);
    SetDirty(&device->dirty[0], 0x100);
    SetDirty(&device->dirty[0], 0x8);
    SetDirty(&device->dirty[0], 0x2000000000);
    SetDirty(&device->dirty[1], 0x40000000000000);
    SetDirty(&device->dirty[2], 0x800000000);
    SetDirty(&device->dirty[1], 0x80000000);
    fn_82637550(device, (int)(device->scissorTopLeft << 17) >> 17, (int)(device->scissorTopLeft << 1) >> 17,
                (int)(device->scissorBottomRight << 17) >> 17, (int)(device->scissorBottomRight << 1) >> 17);
}
