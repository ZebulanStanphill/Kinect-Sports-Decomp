typedef struct Vec_8236A880 {
    void **begin;
    void **end;
} Vec_8236A880;

typedef struct Entry_8236A880 {
    int a;
    int pad;
    float x;
    float y;
} Entry_8236A880;

extern int fn_824CD030(void *e);
extern void fn_824BD858(void *obj, float x, int b, float y, int c, int d);

void fn_8236A880(int param_1, int param_2, int param_3)
{
    Vec_8236A880 *v;
    void *first;
    Entry_8236A880 *e;
    char *obj;

    v = *(Vec_8236A880 **)(*(int *)(param_1 + 0x20) + param_2 * 4);
    if ((v->end - v->begin) == 0) {
        first = 0;
    } else {
        first = *v->begin;
    }
    if (first != 0 && fn_824CD030(first) != 0) {
        e = (Entry_8236A880 *)((param_3 + 0x1b) * 0x10 + param_1);
        obj = *(char **)(param_1 + 0x90);
        fn_824BD858(obj, e->x, *(int *)(obj + 0xb0), e->y, e->a, 0);
    }
}
