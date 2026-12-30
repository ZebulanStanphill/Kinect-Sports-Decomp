typedef struct Rect_82637550 {
    int left;
    int top;
    int right;
    int bottom;
} Rect_82637550;

typedef struct Point_82637550 {
    int x;
    int y;
} Point_82637550;

typedef struct Device_82637550 {
    char pad0000[0x30];
    unsigned int *cur; /* 0x30 */
    int pad0034;       /* 0x34 */
    unsigned int *end; /* 0x38 */
    char pad003c[0x2abc - 0x3c];
    unsigned char flags2abc; /* 0x2abc */
    char pad2abd[2];
    unsigned char flags2abf; /* 0x2abf */
    char pad2ac0[0x3148 - 0x2ac0];
    unsigned int rtA[5]; /* 0x3148..0x3158 */
    char pad315c[0x3254 - 0x315c];
    unsigned int resolveA; /* 0x3254 */
    unsigned int resolveB; /* 0x3258 */
    char pad325c[0x3268 - 0x325c];
    unsigned int rtB[5];        /* 0x3268..0x3278 */
    unsigned int tileCount;     /* 0x327c */
    Rect_82637550 tiles[15];    /* 0x3280..0x336c */
    Point_82637550 offsets[15]; /* 0x3370 */
} Device_82637550;

extern unsigned int *fn_82645110(Device_82637550 *device);

static __forceinline unsigned char IsPredicated(Device_82637550 *device)
{
    if (device->flags2abc & 0x10) {
        return 1;
    }
    return (device->flags2abc & 0x20) && (device->rtB[0] == device->rtA[0] || device->rtA[0] == 0) &&
           (device->rtB[1] == device->rtA[1] || device->rtA[1] == 0) &&
           (device->rtB[2] == device->rtA[2] || device->rtA[2] == 0) &&
           (device->rtB[3] == device->rtA[3] || device->rtA[3] == 0) &&
           (device->rtB[4] == device->rtA[4] || device->rtA[4] == 0);
}

void fn_82637550(Device_82637550 *device, int left, int top, int right, int bottom)
{
    unsigned int *p = device->cur;

    if (p > device->end) {
        p = fn_82645110(device);
    }
    if (!IsPredicated(device)) {
        *++p = 0x22080;
        *++p = 0;
        *++p = (((unsigned int)top & 0x3fffu) << 16) | ((unsigned int)left & 0x3fffu);
        *++p = (((unsigned int)bottom & 0x3fffu) << 16) | ((unsigned int)right & 0x3fffu);
    } else {
        unsigned int i;

        *++p = 0xc0006100;
        *++p = 0;
        for (i = 0; i < device->tileCount; i++) {
            int ox = device->offsets[i].x;
            int oy = device->offsets[i].y;
            int l = left > device->tiles[i].left ? left : device->tiles[i].left;
            int t = top > device->tiles[i].top ? top : device->tiles[i].top;
            int r = right < device->tiles[i].right ? right : device->tiles[i].right;
            int b = bottom < device->tiles[i].bottom ? bottom : device->tiles[i].bottom;

            if (l >= r || t >= b) {
                l = 0;
                t = 0;
                r = 0;
                b = 0;
            }
            *++p = 0xc0006000;
            *++p = 3u << (i * 2);
            *++p = 0xc0032d01;
            *++p = 0x40080;
            *++p = (((unsigned int)(-oy) & 0x7fffu) << 16) | ((unsigned int)(-ox) & 0x7fffu);
            *++p = (((unsigned int)t & 0x3fffu) << 16) | ((unsigned int)l & 0x3fffu);
            *++p = (((unsigned int)b & 0x3fffu) << 16) | ((unsigned int)r & 0x3fffu);
            device->cur = p;
            if (p > device->end) {
                p = fn_82645110(device);
            }
        }
        if ((device->flags2abf & 0x20) && (device->flags2abc & 0x40)) {
            *++p = 0xc0006000;
            *++p = 1;
            *++p = 0xc0022d01;
            *++p = 0x40081;
            *++p = (((unsigned int)top & 0x3fffu) << 16) | ((unsigned int)left & 0x3fffu);
            *++p = (((unsigned int)bottom & 0x3fffu) << 16) | ((unsigned int)right & 0x3fffu);
        }
        *++p = 0xc0006000;
        *++p = device->resolveA;
        *++p = 0xc0006100;
        *++p = device->resolveB;
    }
    device->cur = p;
}
