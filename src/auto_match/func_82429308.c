typedef struct Target_82429308 Target_82429308;
typedef struct Range_82429308 Range_82429308;

typedef struct RangeVtbl_82429308 {
    void *slots0[4];
    void (*apply)(Range_82429308 *self, Target_82429308 *target, void *value); /* 0x10 */
} RangeVtbl_82429308;

struct Range_82429308 {
    RangeVtbl_82429308 *vtbl;
    char pad4[0x14];
};

typedef struct Param_82429308 {
    void *vtbl;
    int refs;
    Range_82429308 range; /* 0x8 */
} Param_82429308;

typedef struct Handle_82429308 {
    void *vtbl;
    int refs;
} Handle_82429308;

typedef struct Desc_82429308 {
    char pad0[8];
    int mode;          /* 0x08 */
    int level;         /* 0x0c */
    char areaA[0x10];  /* 0x10 */
    char areaB[0x10];  /* 0x20 */
    char pad30[4];
    int secondFlag;    /* 0x34 */
    int firstFlag;     /* 0x38 */
    char pad3c[4];
    int index;         /* 0x40 */
    char pad44[0x24];
    char extra[4];     /* 0x68 */
} Desc_82429308;

extern char lbl_821B8BAC[];
extern char lbl_821B8BC4[];
extern char lbl_821B8BDC[];

extern void fn_828ABF58(Range_82429308 *range, int a, int b, int c);
extern void fn_828AC330(Range_82429308 *range, Target_82429308 *target, int *value);
extern void fn_822CB7F8(Target_82429308 *target, char *area, int a, int b, int c, int d, int e, int f);
extern void fn_8223C478(Target_82429308 *target, int a, int b);
extern void fn_828E9DB8(Target_82429308 *target, int enabled, int a);
extern void fn_82429A78(Handle_82429308 *handle, Target_82429308 *target, char *extra);

void fn_82429308(void *self, Target_82429308 *target, Desc_82429308 *desc)
{
    Param_82429308 modeParam;
    Range_82429308 levelRange;

    modeParam.refs = 0;
    modeParam.vtbl = lbl_821B8BAC;
    fn_828ABF58(&modeParam.range, 0, 0, 3);
    {
        unsigned int value = desc->mode;

        modeParam.range.vtbl->apply(&modeParam.range, target, &value);
    }
    fn_828ABF58(&levelRange, 0, 0xe, 0x18);
    fn_828AC330(&levelRange, target, &desc->level);
    if (desc->mode == 1) {
        Param_82429308 indexParam;

        fn_822CB7F8(target, desc->areaA, 3, 8, 3, 8, 3, 8);
        fn_822CB7F8(target, desc->areaB, 10, 3, 10, 3, 10, 3);
        indexParam.refs = 0;
        indexParam.vtbl = lbl_821B8BC4;
        fn_828ABF58(&indexParam.range, 0, 0, 2);
        {
            unsigned int value = desc->index;

            indexParam.range.vtbl->apply(&indexParam.range, target, &value);
        }
        {
            int enabled = desc->firstFlag != 0;

            fn_8223C478(target, 1, 0);
            fn_828E9DB8(target, enabled, 1);
        }
        {
            int enabled = desc->secondFlag != 0;

            fn_8223C478(target, 1, 0);
            fn_828E9DB8(target, enabled, 1);
        }
    } else if (desc->mode == 2) {
        Handle_82429308 handle;

        handle.refs = 0;
        handle.vtbl = lbl_821B8BDC;
        fn_82429A78(&handle, target, desc->extra);
    }
}
