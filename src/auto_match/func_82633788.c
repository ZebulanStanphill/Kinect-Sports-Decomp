typedef struct Arr_82633788 {
    unsigned int *data;
    unsigned int count;
    unsigned int cap;
} Arr_82633788;

typedef struct Obj_82633788 {
    char pad0[0x50];
    int hr;
    char pad54[0xc];
    char sub60[4];
    unsigned int count64;
    char pad68[0x124 - 0x68];
    Arr_82633788 arr;
} Obj_82633788;

extern void fn_82634DF8(Obj_82633788 *o, int a, int b, int c, void *p);
extern void fn_82637090(void *sub, void *p, int *hr);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_8265C990(void *p, unsigned int flags);
void *memcpy(void *dst, const void *src, unsigned int n);

int fn_82633788(Obj_82633788 *o, void *p2, unsigned int a, unsigned int b)
{
    unsigned int v;
    unsigned int need;
    Arr_82633788 *arr;
    int *hr;

    fn_82634DF8(o, 1, b == 0, 1, p2);
    v = ((((b & 1) << 6 | a & 0xf) << 8 | a & 0xf0) << 8) | (o->count64 & 0xfff);
    arr = &o->arr;
    hr = &o->hr;
    need = arr->count + 1;
    if (need > arr->cap) {
        unsigned int nc = arr->cap * 2;
        unsigned int *nd;
        if (nc < need)
            nc = need;
        nd = (unsigned int *)fn_8265C940(nc * 4, 0x64800000);
        if (nd == 0) {
            *hr = (int)0x8007000E;
            goto done;
        }
        arr->cap = nc;
        if (arr->data != 0) {
            memcpy(nd, arr->data, arr->count * 4);
            fn_8265C990(arr->data, 0x24800000);
        }
        arr->data = nd;
    }
    if (*hr >= 0) {
        arr->data[arr->count] = v;
        arr->count++;
    }
done:
    fn_82637090(o->sub60, p2, hr);
    return o->count64 - 1;
}
