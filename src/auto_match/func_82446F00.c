typedef struct Target_82446F00 Target_82446F00;
typedef struct Range_82446F00 Range_82446F00;

typedef struct RangeVtbl_82446F00 {
    void *slots0[4];
    void (*apply)(Range_82446F00 *self, Target_82446F00 *target, void *value); /* 0x10 */
} RangeVtbl_82446F00;

struct Range_82446F00 {
    RangeVtbl_82446F00 *vtbl;
    char pad4[0x14];
};

typedef struct Param_82446F00 {
    void *vtbl;
    int refs;
    Range_82446F00 range; /* 0x8 */
} Param_82446F00;

typedef struct Desc_82446F00 {
    char pad0[8];
    int mode;            /* 0x8 */
    int enabled;         /* 0xc */
    char area[0x10];     /* 0x10 */
    float speed;         /* 0x20 */
    unsigned char index; /* 0x24 */
} Desc_82446F00;

extern char lbl_821B9BCC[];
extern char lbl_821B9BE4[];

extern void fn_828ABF58(Range_82446F00 *range, int a, int b, int c);
extern void fn_822CB7F8(Target_82446F00 *target, char *area, int a, int b, int c, int d, int e, int f);
extern void fn_828E5660(Target_82446F00 *target, float speed, int a, int b);
extern void fn_8223C478(Target_82446F00 *target, int a, int b);
extern void fn_828E9DB8(Target_82446F00 *target, int enabled, int a);

void fn_82446F00(void *self, Target_82446F00 *target, Desc_82446F00 *desc)
{
    Param_82446F00 modeParam;
    Param_82446F00 indexParam;
    unsigned int value;

    modeParam.refs = 0;
    modeParam.vtbl = lbl_821B9BCC;
    fn_828ABF58(&modeParam.range, 0, 0, 3);
    value = desc->mode;
    modeParam.range.vtbl->apply(&modeParam.range, target, &value);
    switch (desc->mode) {
    case 0: {
        int enabled = desc->enabled != 0;

        fn_8223C478(target, 1, 0);
        fn_828E9DB8(target, enabled, 1);
        break;
    }
    case 1:
    case 2:
        fn_822CB7F8(target, desc->area, 9, 8, 9, 8, 9, 8);
        if (desc->mode == 1) {
            fn_828E5660(target, desc->speed, 5, 10);
        } else {
            indexParam.refs = 0;
            indexParam.vtbl = lbl_821B9BE4;
            fn_828ABF58(&indexParam.range, 0, 0, 8);
            value = desc->index;
            indexParam.range.vtbl->apply(&indexParam.range, target, &value);
        }
        break;
    }
}
