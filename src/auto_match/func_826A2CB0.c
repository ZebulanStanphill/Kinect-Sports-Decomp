typedef struct Arr_826A2CB0 {
    void **data;
    unsigned int size;
} Arr_826A2CB0;

typedef struct Obj_826A2CB0 {
    char pad[0x34];
    Arr_826A2CB0 arr;
} Obj_826A2CB0;

extern void fn_8267BE38(void *p);
extern void fn_82696330(void *p);
extern void fn_827A9810(Arr_826A2CB0 *a, unsigned int n);

void fn_826A2CB0(Obj_826A2CB0 *o, int n)
{
    unsigned int size = o->arr.size;
    unsigned int cnt = (((unsigned int)n >> 31) - 1) & (unsigned int)n;
    unsigned int i;

    for (i = cnt; i < size; i++) {
        void *p = o->arr.data[i];
        if (p != 0) {
            fn_82696330(p);
            fn_8267BE38(p);
        }
    }
    fn_827A9810(&o->arr, cnt);
    for (i = size; i < cnt; i++) {
        o->arr.data[i] = 0;
    }
}
