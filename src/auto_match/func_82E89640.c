#define F(T,o) (*(T *)((char *)p + (o)))

typedef struct Bitstream_82E89640 {
    int pad0;
    unsigned int pos; /* 0x4 */
    int pad8[2];
    unsigned int left; /* 0x10 */
} Bitstream_82E89640;

extern void *memset(void *, int, unsigned int);
extern int lbl_8215F67C[];
extern int lbl_8215F68C[];
extern void fn_82BA02A8();
extern void fn_82E85580(char *p);
extern void fn_82E86A10(char *p);
extern void fn_82E88BE8(char *p, int frame);
extern void fn_82E89078(char *p, int frame);
extern void fn_82EDAA10(char *p, int a);
extern void fn_82F02410(Bitstream_82E89640 *bs, unsigned int value, int bits);
extern void fn_82F025F0(Bitstream_82E89640 *bs);
extern void fn_82F0F900(char *p);
extern void fn_82F0F9A0(char *p, int a);
extern void fn_82F10A48(char *p);
extern void fn_82F150C8(void *a, Bitstream_82E89640 *bs);
extern void fn_82F1BC18(char *p);
extern void fn_82F23CE8(char *p);
extern void fn_82F23DD0(char *p);

static __forceinline int BitPos_82E89640(Bitstream_82E89640 *bs)
{
    int bits;

    if (bs->left == 32) {
        bits = bs->pos * 8;
    } else {
        bits = ((bs->pos & ~3) + 4) * 8 - bs->left;
    }
    return bits;
}

void fn_82E89640(char *p, int frame)
{
    int start = 0;

    if (F(int,0x6f98) != 0) {
        start = BitPos_82E89640(F(Bitstream_82E89640 *,0x1ebc));
        F(int,0x6fc8) = 0;
        F(int,0x6fa8) = 0;
        F(int,0x6fa4) = 0;
        F(int,0x6fa0) = 0;
        F(int,0x6f9c) = 0;
        F(int,0x6fc0) = 0;
        F(int,0x6fc4) = 0;
        F(int,0x6fbc) = 0;
        F(int,0x6fd8) = 0;
        F(int,0x6fd4) = 0;
        F(int,0x6fd0) = 0;
        F(int,0x6fdc) = 0;
        F(int,0x6fcc) = 0;
        F(int,0x75dc) = 0;
        F(int,0x75d4) = 0;
        F(int,0x75cc) = 0;
        F(int,0x75c4) = 0;
        F(int,0x75e4) = 0;
        memset(p + 0x7004, 0, 0x1f8);
    }
    if (F(int,0x6f90) != 0) {
        F(int,0x75f8) = 0;
    }
    if (F(int,0x630) == 0 || F(int,0xaf0) == 1 || F(int,0xaf0) == 2) {
        fn_82F10A48(p);
    }
    if (F(int,0x1a80) != 0) {
        int width;
        int height;

        F(int,0xa24) = lbl_8215F68C[F(int,0xa1c)];
        width = 1 << (F(int,0xa24) - 1);
        F(int,0xa2c) = width;
        F(int,0x1aec) = width >> 2;
        F(int,0xa28) = lbl_8215F67C[F(int,0xa1c)];
        height = 1 << (F(int,0xa28) - 1);
        F(int,0xa30) = height;
        F(int,0x1af0) = height >> 2;
        F(int,0x1af4) = width >> 3;
        F(int,0xa34) = width * 2 - 1;
        F(int,0xa38) = height * 2 - 1;
        F(int,0x1af8) = height >> 3;
    }
    if (F(int,0x4) != 8) {
        fn_82E88BE8(p, frame);
    } else {
        if (F(int,0x8e0) != 0) {
            F(int,0x900) = frame;
        }
        if (F(int,0x7b38) != 0 && F(int,0x6de8) == 1) {
            F(int,0x6df0) = F(int,0xaf0);
            fn_82BA02A8(p);
            fn_82F025F0(F(Bitstream_82E89640 *,0x1ebc));
            F(int,0xae8) = ((39 - F(Bitstream_82E89640 *,0x1ebc)->left) >> 3) +
                           F(Bitstream_82E89640 *,0x1ebc)->pos;
            fn_82BA02A8(p, frame);
        } else {
            if (F(int,0x4fc) != 0) {
                fn_82E85580(p);
            }
            if (F(int,0x6d54) != 0) {
                if (F(int,0x7b38) != 0) {
                    F(int,0x6dec) = F(int,0xaf0);
                    fn_82BA02A8(p);
                    fn_82BA02A8(p, frame);
                } else {
                    if (F(int,0x202c) != 0) {
                        fn_82BA02A8(p);
                        return;
                    }
                    fn_82BA02A8(p, frame);
                }
            } else {
                if (F(int,0x202c) != 0) {
                    fn_82E86A10(p);
                    return;
                }
                fn_82E89078(p, frame);
            }
        }
    }
    F(int,0x608) = 1;
    if (F(int,0x630) != 0 && (F(int,0xaf0) == 0 || F(int,0xaf0) == 4)) {
        fn_82F02410(F(Bitstream_82E89640 *,0x1ebc), F(unsigned int,0x2ec) & 1, 1);
        fn_82F150C8(F(void *,0x1c18), F(Bitstream_82E89640 *,0x1ebc));
        if (F(int,0x880) != 0) {
            fn_82F02410(F(Bitstream_82E89640 *,0x1ebc), F(unsigned int,0x884), 2);
        }
        fn_82F025F0(F(Bitstream_82E89640 *,0x1ebc));
    } else {
        if (F(int,0x644) != 0) {
            if (F(int,0x4) == 6) {
                fn_82F23CE8(p);
            } else if (F(int,0x4) == 8) {
                fn_82F23DD0(p);
            }
        }
        if (F(int,0x6f98) != 0) {
            F(int,0x75ec) = BitPos_82E89640(F(Bitstream_82E89640 *,0x1ebc)) - start;
        }
        if (F(int,0xaf0) == 0 || F(int,0xaf0) == 4) {
            if (F(int,0x6d54) != 0 && F(int,0x7b38) == 0) {
                fn_82BA02A8(p);
            } else {
                fn_82EDAA10(p, F(int,0xd4c));
            }
        } else if (F(int,0x6d54) != 0) {
            if (F(int,0x7b38) != 0) {
                fn_82BA02A8(p);
            } else {
                fn_82BA02A8(p);
            }
        } else {
            fn_82F1BC18(p);
        }
        if (F(int,0x7b38) == 0 && F(int,0x1a50) == 0) {
            return;
        }
        if (F(int,0x4) != 8 && F(int,0x880) != 0) {
            fn_82F02410(F(Bitstream_82E89640 *,0x1ebc), F(unsigned int,0x884), 2);
        }
        if (F(int,0x7b38) != 0) {
            if (F(int,0x6de8) == 1) {
                fn_82F025F0(F(Bitstream_82E89640 *,0x1ebc));
            }
        } else if (F(int,0xb08) == 0) {
            fn_82F025F0(F(Bitstream_82E89640 *,0x1ebc));
        }
    }
    if (F(int,0xaf0) == 1 || F(int,0xaf0) == 0 ||
        ((F(int,0xaf0) == 2 || F(int,0xaf0) == 4) && F(int,0x6d54) != 0 && F(int,0x7b38) != 0 &&
         F(int,0x6de8) == 0)) {
        fn_82F0F900(p);
        fn_82F0F9A0(p, 0x17);
    }
}
