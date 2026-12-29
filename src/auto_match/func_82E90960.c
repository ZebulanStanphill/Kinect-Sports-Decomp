#define F(T, o) (*(T *)(p + (o)))
#define I(o) F(int, o)

typedef struct Bitstream_82E90960 {
    char pad0[4];
    unsigned int bytes;
    char pad8[8];
    unsigned int bitsLeft;
    char pad14[0x24];
    int flag;
} Bitstream_82E90960;

extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern void fn_82EFE758(char *);
extern void fn_82E826C8(char *, int, int);
extern void fn_82E8ECF8(char *, int, int, int, int, int *, int *, void *, int, int);
extern void fn_82E8E7A8(char *, int, int, int, int, int *, int *, void *, int);
extern void fn_82E8EF60(char *, int);
extern void fn_82E8FE90(char *);

void fn_82E90960(char *p, int arg, int *outReset)
{
    int savedQp, savedRate, reset, second, info, bytes;
    Bitstream_82E90960 *bits;
    if (!I(0x1a64)) {
        I(0x2a4) = I(0x1d94);
        I(0x2a0) = I(0x1d94);
    }
    reset = 0;
    I(0x890) -= I(0x898);
    if (I(0x890) < 0)
        I(0x890) = 0;
    savedQp = I(0x2a4);
    savedRate = I(0x590);
    if (I(0xaf0) == 2)
        fn_82EFE758(p);
    do {
        I(0x1a50) = 1;
        if (I(0x7b38)) {
            int type;
            reset = 0;
            second = 0;
            if (I(0xaf4) == 0 || I(0xaf4) == 1 || I(0xaf8) == 0 || I(0xaf8) == 1)
                I(0x6e08) = I(0x84c);
            I(0xaf0) = I(0xaf4);
            I(0x4f24) = I(0x4f28);
            if ((I(0x76c8) || I(0x844) || I(0x7808)) && (I(0x7800) || I(0x7804)))
                fn_82E826C8(p, I(0xaf0), I(0x2a4));
            fn_82E8ECF8(p, I(0xaf0), I(0x2a4), I(0x590), 1, &type, &reset, &info, I(0x618), 0);
            I(0xaf0) = I(0xaf8);
            I(0x4f24) = I(0xaf4);
            fn_82E8ECF8(p, I(0xaf0), I(0x2a4), I(0x590), 1, &type, &second, &info, I(0x618), 1);
            if (I(0x84c) > 0 && I(0xaf0) != 2 && I(0xaf0) != 4)
                memcpy(F(void *, 0x990), F(void *, 0x1ea8), (I(0x2d4) + 2) * I(0x2d0) * 16);
            reset = reset || second;
        } else {
            if ((I(0x76c8) || I(0x844) || I(0x7808)) && (I(0x7800) || I(0x7804)))
                fn_82E826C8(p, I(0xaf0), I(0x2a0));
            fn_82E8E7A8(p, I(0xaf0), I(0x2a4), I(0x590), arg, &second, &reset, &info, I(0x618));
        }
        if (!I(0x1a50) && I(0x2a0) < 30 && I(0x2a4) < 30)
            fn_82E8FE90(p);
        else {
            if (I(0x1a68) && I(0x1a6c))
                I(0x1a64) = 0;
            I(0x1a6c) = 1;
            I(0x1a60) = 0;
            I(0x1a58) = 0;
            I(0x1a68) = 1;
            memset(F(void *, 0x1a5c), 0, I(0x2d4) * 4);
        }
    } while (!I(0x1a50) && I(0x2a0) < 30 && I(0x2a4) < 30);
    if (I(0xaf0) == 2 || I(0xaf0) == 4) {
        I(0x2a4) = savedQp;
        I(0x590) = savedRate;
    }
    *outReset = reset;
    if (F(Bitstream_82E90960 *, 0x1ebc)->flag) {
        I(0x202c) = 1;
        fn_82E8EF60(p, 1);
        I(0x1fec) = 1;
    } else {
        fn_82E8EF60(p, 0);
        I(0x1fec) = 0;
    }
    bits = F(Bitstream_82E90960 *, 0x1ebc);
    bytes = ((39 - bits->bitsLeft) >> 3) + (I(0x1ec8) >> 3) + bits->bytes;
    I(0x1f58) = 0;
    I(0x1e00) += bytes;
    if (I(0x1dac) == 2) {
        int *p890 = &I(0x890);
        *p890 += bytes;
    } else if (I(0x1dac) == 3) {
        I(0x1ae0) += I(0xaf0) == 0;
        F(__int64, 0x1bf8) += bytes;
        if (!F(unsigned int, 0x1c10) && !I(0xaf0))
            I(0x1c10) = I(0x1dcc);
    }
    I(0x1dd0)++;
}
