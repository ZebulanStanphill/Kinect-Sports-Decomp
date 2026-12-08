typedef unsigned char bool_t_826DCEE0;

typedef struct Pair_826DCEE0 {
    int owned;
    void *ptr;
} Pair_826DCEE0;

extern void fn_82687270(void *p);
extern unsigned char fn_826DC448(unsigned int a, Pair_826DCEE0 *out, unsigned int *key);
extern void fn_826F3210(int dst, void *p, int arg);

int fn_826DCEE0(int param_1, unsigned int *param_2, int param_3)
{
    Pair_826DCEE0 pr;
    unsigned int key;

    key = *param_2;
    pr.owned = 0;
    pr.ptr = 0;
    if (fn_826DC448(*(unsigned int *)(*(int *)(param_1 + 0xc) + 0x20), &pr, &key)) {
        void *v = pr.ptr;
        fn_826F3210(param_1 + 0x18, v, param_3);
        if (pr.owned == 0 && v != 0) {
            fn_82687270(v);
        }
        return 1;
    }
    if (pr.owned == 0 && pr.ptr != 0) {
        fn_82687270(pr.ptr);
    }
    return 0;
}
