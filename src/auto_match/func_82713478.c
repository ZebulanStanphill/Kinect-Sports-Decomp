typedef struct Variant_82713478 {
    unsigned char type;
    unsigned char pad[7];
    double d;
} Variant_82713478;

typedef struct Entry_82713478 {
    const char *name;
    double (*fn)(void);
} Entry_82713478;

extern Entry_82713478 lbl_8200F164[];
extern char lbl_8200F210[];
extern char lbl_82013278[];

extern void fn_82713238(void);
extern void fn_826C35B8(void *self, int arg, void *cb);
extern void fn_826A1CC8(void *self, int arg, const char *name, Variant_82713478 *value, Variant_82713478 *type);
extern void fn_82696330(Variant_82713478 *v);

void **fn_82713478(void **param_1, int param_2)
{
    Entry_82713478 *e;
    int i;
    Variant_82713478 v[2];

    fn_826C35B8(param_1, param_2, (void *)fn_82713238);
    param_1[0] = lbl_8200F210;
    param_1[4] = lbl_82013278;
    i = 0;
    if (lbl_8200F164[0].name != 0) {
        e = lbl_8200F164;
        do {
            v[0].type = 7;
            v[1].d = lbl_8200F164[i].fn();
            v[1].type = 3;
            fn_826A1CC8(param_1 + 4, param_2, e->name, &v[1], &v[0]);
            fn_82696330(&v[1]);
            i++;
            e = &lbl_8200F164[i];
        } while (lbl_8200F164[i].name != 0);
    }
    return param_1;
}
