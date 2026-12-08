typedef struct Device_8264FB08 {
    char pad0[0x30];
    unsigned int *cur; /* 0x30 */
    char pad34[4];
    unsigned int *limit; /* 0x38 */
} Device_8264FB08;

extern unsigned int *fn_82645110(Device_8264FB08 *device);

void fn_8264FB08(Device_8264FB08 *device)
{
    unsigned int *p;

    p = device->cur;
    if (p > device->limit) {
        p = fn_82645110(device);
    }
    *++p = 0x22100;
    *++p = 0xffff;
    *++p = 0;
    *++p = 0;
    *++p = 0x2293;
    *++p = 0;
    *++p = 0x22204;
    *++p = 0x10000;
    *++p = 0x10000;
    *++p = 0x300;
    *++p = 0x2312;
    *++p = 0xffff;
    *++p = 0x200d;
    *++p = 0;
    device->cur = p;
    if (p > device->limit) {
        p = fn_82645110(device);
    }
    *++p = 0x2104;
    *++p = 0xffff;
    *++p = 0x2202;
    *++p = 0;
    *++p = 0x2201;
    *++p = 0x10001;
    *++p = 0x2302;
    *++p = 1;
    *++p = 0x2200;
    *++p = 0;
    *++p = 0x2208;
    *++p = 4;
    *++p = 0x2203;
    *++p = 0;
    *++p = 0x2182;
    *++p = 0xffffffff;
    device->cur = p;
}
