typedef struct Extent_82637398 {
    int unused0 : 1;
    int y : 15;
    int unused1 : 1;
    int x : 15;
} Extent_82637398;

typedef struct Device_82637398 {
    unsigned __int64 dirty[5]; /* 0x00 */
    char pad28[0x30 - 0x28];
    unsigned int *cur; /* 0x30 */
    int pad34;         /* 0x34 */
    unsigned int *end; /* 0x38 */
    char pad3c[0x28c4 - 0x3c];
    Extent_82637398 origin; /* 0x28c4 */
    Extent_82637398 size;   /* 0x28c8 */
    char pad28cc[0x2aa4 - 0x28cc];
    unsigned int state; /* 0x2aa4 */
    char pad2aa8[0x3254 - 0x2aa8];
    unsigned int resolveA; /* 0x3254 */
    unsigned int resolveB; /* 0x3258 */
} Device_82637398;

extern unsigned int *fn_82645110(Device_82637398 *device);
extern void fn_82637550(Device_82637398 *device, int x, int y, int width, int height);

void fn_82637398(Device_82637398 *device, int skipResolve)
{
    unsigned int *p;

    if (skipResolve == 0) {
        p = device->cur;
        if (p > device->end) {
            p = fn_82645110(device);
        }
        *++p = 0xc0006000;
        *++p = device->resolveA;
        *++p = 0xc0006200;
        *++p = 0xffffffff;
        *++p = 0xc0006100;
        *++p = device->resolveB;
        *++p = 0xc0006300;
        *++p = 0;
        device->cur = p;
    }
    fn_82637550(device, device->origin.x, device->origin.y, device->size.x, device->size.y);
    device->state = device->state;
    p = device->cur;
    if (p > device->end) {
        p = fn_82645110(device);
    }
    *++p = 0x5c8;
    *++p = 0x20000;
    *++p = 0xf01;
    *++p = device->state;
    device->cur = p;
    device->dirty[0] = 0xffffffffffffffff;
    device->dirty[1] = 0xffffffffffffffff;
    device->dirty[2] = 0xffffffffffffffff;
    device->dirty[3] = 0xffffffffffffffff;
    device->dirty[4] = 0xffffffffffffffff;
}
