typedef struct Ref_8266EE08 {
    void *object; /* 0x0 */
    void *count;  /* 0x4 */
} Ref_8266EE08;

typedef struct Params_8266EE08 {
    int f0;       /* 0x0 */
    int f4;       /* 0x4 */
    int f8;       /* 0x8 */
    int fc;       /* 0xc */
    int f10;      /* 0x10 */
    int f14;      /* 0x14 */
    int f18;      /* 0x18 */
    int f1c;      /* 0x1c */
    int f20;      /* 0x20 */
    int f24;      /* 0x24 */
    float scaleX; /* 0x28 */
    float scaleY; /* 0x2c */
    int f30;      /* 0x30 */
} Params_8266EE08;

extern int fn_8266C678(void *owner, int c, Params_8266EE08 *params);
extern Ref_8266EE08 *fn_8266ECF0(Ref_8266EE08 *out, void *owner, void *name, int d, int e, int f,
                                 Params_8266EE08 *params, int flags);
extern void fn_82266D28(Ref_8266EE08 *ref, int value);
extern void fn_822315A0(void *count);

static __forceinline void SwapPointers(void **left, void **right)
{
    void *saved = *left;
    *left = *right;
    *right = saved;
}

Ref_8266EE08 *fn_8266EE08(Ref_8266EE08 *result, void *owner, void *name, int c, int d, int e)
{
    Params_8266EE08 params;

    params.scaleY = 1.0f;
    params.scaleX = 1.0f;
    params.f20 = 0;
    params.f0 = 0;
    params.f10 = 1;
    params.f24 = 0;
    params.f4 = 0;
    params.fc = 0;
    params.f8 = 0;
    params.f14 = 1;
    params.f1c = 0;
    params.f18 = 0;
    params.f30 = 0;
    if (fn_8266C678(owner, c, &params) != 0) {
        Ref_8266EE08 temp;
        fn_8266ECF0(&temp, owner, name, d, e, -1, &params, 0x18280143);
        result->object = 0;
        result->count = 0;
        if (result != &temp) {
            SwapPointers(&result->count, &temp.count);
            SwapPointers(&result->object, &temp.object);
        }
        if (temp.count != 0) {
            fn_822315A0(temp.count);
        }
    } else {
        result->object = 0;
        result->count = 0;
        fn_82266D28(result, 0);
    }
    return result;
}
