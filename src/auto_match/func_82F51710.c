typedef unsigned int undefined4;

typedef struct Pair_82F51710 {
    undefined4 first;
    void *second;
} Pair_82F51710;

extern void fn_822315A0(void *p);
extern void fn_82517978(Pair_82F51710 *out, undefined4 first, void *second, int flag);
extern void fn_8256E1D8(Pair_82F51710 *out, undefined4 first, void *second);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82F515F0(Pair_82F51710 *out, void *obj);
extern void fn_82F541C8(void *target, Pair_82F51710 *src);
extern char lbl_82165B20[];

static __forceinline void *make_82F51710(void)
{
    void **p = (void **)fn_8265C9E0(4);
    if (p != 0) {
        *p = lbl_82165B20;
        return p;
    }
    return 0;
}

Pair_82F51710 *fn_82F51710(Pair_82F51710 *result, void *target)
{
    Pair_82F51710 a;
    Pair_82F51710 b;
    void *second;
    undefined4 first;
    void *obj;

    obj = make_82F51710();
    a.first = 0;
    a.second = 0;
    fn_82F515F0(&a, obj);
    b.first = 0;
    b.second = 0;
    second = a.second;
    first = a.first;
    fn_82517978(&b, first, second, 0);
    fn_82F541C8(target, &b);
    result->first = 0;
    result->second = 0;
    fn_8256E1D8(result, first, second);
    if (second != 0) {
        fn_822315A0(second);
    }
    return result;
}
