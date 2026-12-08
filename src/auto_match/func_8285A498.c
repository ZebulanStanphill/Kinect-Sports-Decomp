typedef struct Obj_8285A498 {
    int f0;
    int f4;
    int offset;
} Obj_8285A498;

extern int fn_8285F128(void *p);
extern unsigned int fn_8285F118(void *p);
extern void fn_82859D60(void *p, Obj_8285A498 *a, Obj_8285A498 *b);
extern unsigned int lbl_8321132C;

void fn_8285A498(void *param_1, Obj_8285A498 *param_2, Obj_8285A498 *param_3)
{
    unsigned char **src;
    unsigned char **dst;
    unsigned int i;
    unsigned int n;

    if (param_1 != 0) {
        src = (unsigned char **)(fn_8285F128(param_1) + param_2->offset);
        dst = (unsigned char **)(fn_8285F128(param_1) + param_3->offset);
        i = 0;
        n = lbl_8321132C;
        **dst = **src;
        for (; n != 0; n--) {
            (*dst)[i + 1] = (*src)[i + 1];
            i++;
        }
        if (fn_8285F118(param_1) == 0) {
            fn_82859D60(param_1, param_2, param_3);
        }
    }
}
