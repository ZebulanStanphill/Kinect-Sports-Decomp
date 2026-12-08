#include <string.h>

typedef struct Device_82630270 {
    char pad0[0x10];
    unsigned __int64 dirty; /* 0x10 */
    char pad18[0x30 - 0x18];
    unsigned int *cursor; /* 0x30 */
    char pad34[0x38 - 0x34];
    unsigned int *limit; /* 0x38 */
} Device_82630270;

extern int lbl_832823E4;
extern const unsigned int lbl_8218DA88[15];
extern unsigned int *fn_82645110(Device_82630270 *device);

static __forceinline void SetDirty(unsigned __int64 *p, unsigned __int64 m)
{
    *p |= m;
}

void fn_82630270(Device_82630270 *device)
{
    unsigned int *p;

    if (lbl_832823E4 != 0) {
        return;
    }
    p = device->cursor;
    if (p > device->limit) {
        p = fn_82645110(device);
    }
    *++p = 0x22100;
    *++p = 0xf;
    *++p = 0xe;
    *++p = 0x10;
    *++p = 0xc0003b00;
    *++p = 0x100;
    *++p = 0xc0102b00;
    *++p = 0;
    *++p = 0xf;
    memcpy(++p, lbl_8218DA88, sizeof(lbl_8218DA88));
    p += 14;
    *++p = 0x12180;
    *++p = 0x7000000;
    *++p = 0;
    *++p = 0x2208;
    *++p = 4;
    *++p = 0xc0003600;
    *++p = 0x10081;
    SetDirty(&device->dirty, 0x80000);
    SetDirty(&device->dirty, 0x20000000000);
    SetDirty(&device->dirty, 0x10000000000);
    SetDirty(&device->dirty, 0x8000000000);
    SetDirty(&device->dirty, 0x8);
    device->cursor = p;
}
