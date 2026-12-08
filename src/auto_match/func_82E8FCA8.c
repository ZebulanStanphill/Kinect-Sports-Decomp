typedef long long S64;
typedef unsigned int U32;

extern int fn_82E82358(char *p);
extern int fn_82E83368(char *p);
extern int fn_82E8D780(char *p);
extern int fn_82F65350(void);

#define I32(o) (*(int *)(p + (o)))
#define U32F(o) (*(U32 *)(p + (o)))
#define I64(o) (*(S64 *)(p + (o)))

static __forceinline S64 limit_82E8FCA8(char *p)
{
    if (U32F(0x35c) > 0) {
        U32 m = 10;
        if (I64(0x1e18) >= 1500) {
            m = 15;
        }
        return I64(0x1e28) * m + I64(0x1e18);
    }
    return I64(0x1e18);
}

void fn_82E8FCA8(char *p)
{
    S64 d;
    S64 acc;
    int flag;

    d = I64(0x1e30) - I64(0x1e38);
    I64(0x1e40) = d;
    if (d < 0 && I32(0x76c8) != 0) {
        I64(0x1e40) = 0;
    }
    flag = 0;
    acc = I64(0x1e40) + I64(0x1e20);
    I64(0x1e38) = I64(0x1e30);
    I64(0x1e20) = acc;
    if (I32(0x1dac) == 3 && I32(0x1c14) != 0 && I32(0x1db0) == 2) {
        flag = 1;
    }
    if (I32(0x1e10) != 0 &&
        ((flag != 0 && I32(0x1e14) == 0) ||
         ((acc < limit_82E8FCA8(p) || I32(0x1acc) != 0) &&
          I32(0x4c08) == 0 && I32(0x1e14) == 0))) {
        if (I32(0x84c) != 0 && I32(0x1acc) != 0) {
            I32(0xaf0) = 2;
            I32(0xaf8) = 2;
            I32(0xaf4) = 2;
        } else {
            I32(0xaf0) = 1;
            I32(0xaf8) = 1;
            I32(0xaf4) = 1;
            if (I32(0x1a74) != 0 && (fn_82F65350() & 3) == 3) {
                I32(0xaf8) = 0;
            }
        }
    } else {
        if (I32(0x1a78) != 0 && I32(0x1a84) == 0 && (fn_82F65350() & 1) != 0) {
            fn_82E82358(p);
            I32(0x1a84) = 1;
        }
        I32(0xaf0) = 0;
        I32(0xaf4) = 0;
        I32(0xaf8) = 1;
    }
    if (fn_82E83368(p) != 0) {
        U32 v = U32F(0x1dd0);
        if (v != 0 && (int)v <= I32(0x84c)) {
            I32(0x1acc) = v;
            I32(0xaf0) = 2;
            I32(0xaf8) = 2;
            I32(0xaf4) = 2;
        }
    }
    fn_82E8D780(p);
}
