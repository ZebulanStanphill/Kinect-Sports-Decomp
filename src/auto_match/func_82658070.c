typedef struct Slot18_82658070 {
    unsigned int flags;
    char pad4[0x18 - 0x4];
} Slot18_82658070;

typedef struct Slot8_82658070 {
    unsigned int flags;
    unsigned int pad4;
} Slot8_82658070;

typedef struct Device_82658070 {
    unsigned __int64 mask[5];
    char pad28[0x30 - 0x28];
    unsigned int *cur;
    int pad34;
    unsigned int *limit;
    char pad3c[0x480 - 0x3c];
    Slot18_82658070 slots18[26];
    Slot8_82658070 slots8[18];
    char pad780[0x28bc - 0x780];
    unsigned int f28bc;
    char pad28c0[0x28cc - 0x28c0];
    unsigned int f28cc;
    char pad28d0[0x2944 - 0x28d0];
    unsigned int f2944;
    unsigned int f2948;
    char pad294c[0x2954 - 0x294c];
    unsigned int f2954;
    char pad2958[0x296c - 0x2958];
    unsigned int f296c;
    char pad2970[0x2984 - 0x2970];
    unsigned int f2984;
    char pad2988[0x29c0 - 0x2988];
    unsigned int f29c0;
    char pad29c4[0x29d4 - 0x29c4];
    unsigned int f29d4;
    unsigned int f29d8;
    char pad29dc[0x2a10 - 0x29dc];
    unsigned int f2a10;
    unsigned int f2a14;
    char pad2a18[0x2a48 - 0x2a18];
    unsigned int f2a48;
    char pad2a4c[0x2aa4 - 0x2a4c];
    unsigned int f2aa4;
    char pad2aa8[0x2ee0 - 0x2aa8];
    unsigned __int64 f2ee0;
    char pad2ee8[0x5e88 - 0x2ee8];
    unsigned int f5e88;
} Device_82658070;

extern unsigned int lbl_8328240C;
extern unsigned int lbl_83282410;
extern unsigned int *fn_82645110(Device_82658070 *device);

void fn_82658070(Device_82658070 *device)
{
    unsigned int *p;
    unsigned int mode;
    int i;

    device->f2ee0 = 0xffffffff;
    for (i = 0; i < 26; i++) {
        device->slots18[i].flags &= ~3u;
    }
    for (i = 0; i < 18; i++) {
        device->slots8[i].flags = (device->slots8[i].flags & ~3u) | 1;
    }
    device->f28bc = 0x20002000;
    device->f29d4 = 0xff000;
    device->f2a14 = 0x10;
    device->f2944 |= 0x80000;
    device->f2984 = 0xe;
    device->f2a10 = 0xe;
    device->f296c = 8;
    device->f29d8 = 0xff100;
    device->f2954 = 4;
    device->f2948 |= 0x10000;
    device->f28cc = 0xffffff;
    device->f29c0 = 4;
    device->f2a48 = 2;
    for (i = 0; i < 5; i++) {
        device->mask[i] = (unsigned __int64)-1;
    }
    device->f2aa4 = 0xe;

    p = device->cur;
    if (p > device->limit) {
        p = fn_82645110(device);
    }
    *++p = 0xd01;
    *++p = 0x4000000;
    *++p = 0xc0022100;
    *++p = 0x81;
    *++p = 0xffffffff;
    *++p = lbl_8328240C | 0x80010000;
    *++p = 0xc0022100;
    *++p = 0x82;
    *++p = 0xffffffff;
    *++p = lbl_83282410;
    *++p = 0xe42;
    *++p = 0x1f60;
    *++p = 0xc85;
    mode = 0xf;
    if (!(device->f5e88 & 2)) {
        mode = 3;
    }
    *++p = mode;
    *++p = 0x57c;
    *++p = 0xbadf00d;
    *++p = 0x57b;
    *++p = 0;
    device->cur = p;
}
