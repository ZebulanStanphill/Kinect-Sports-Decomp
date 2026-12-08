struct Obj_82BD7E10;
typedef struct Ctx_82BD7E10 {
    int (*cb)(struct Obj_82BD7E10 *);
    char pad[0x10 - 4];
    void *heap;
} Ctx_82BD7E10;
typedef struct Obj_82BD7E10 {
    int f0;
    int f4;
    int arr[2];
    int pad10[2];
    Ctx_82BD7E10 *ctx;
} Obj_82BD7E10;
extern Obj_82BD7E10 *fn_8265C940(void *, int);
extern int fn_82BD8120(unsigned int, void *);
extern void fn_82BD7D68(Obj_82BD7E10 *);

int fn_82BD7E10(int param_1, Ctx_82BD7E10 *param_2, unsigned int param_3, unsigned int *param_4,
                Obj_82BD7E10 **param_5)
{
    Obj_82BD7E10 *obj;
    int hr;
    unsigned int i;
    int *dst;

    obj = fn_8265C940(param_2->heap, 0x648a0008);
    if (obj == 0) {
        hr = 0x8007000e;
    } else {
        obj->f0 = param_1;
        hr = fn_82BD8120(param_3, &obj->f4);
        if (hr >= 0) {
            for (i = 0; i < 2; i++) {
                if (param_4[i] != 0) {
                    hr = fn_82BD8120(param_4[i], &obj->arr[i]);
                    if (hr < 0)
                        goto fail;
                }
            }
            obj->ctx = param_2;
            if (param_2->cb != 0)
                hr = param_2->cb(obj);
            else
                hr = 1;
            if (hr >= 0)
                goto done;
        }
    }
fail:
    fn_82BD7D68(obj);
    obj = 0;
done:
    *param_5 = obj;
    return hr;
}
