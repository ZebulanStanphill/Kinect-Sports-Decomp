/* Constructor of a script Number constructor object: after the base constructor it sets
   both vtables and adds the constants of a name/getter table (MAX_VALUE, MIN_VALUE, NaN,
   NEGATIVE_INFINITY, POSITIVE_INFINITY) as number members with property flags 7. */
typedef struct Variant_82713478 {
    unsigned char type;
    unsigned char pad[7];
    double d;
} Variant_82713478;

typedef struct Entry_82713478 {
    const char *name;
    double (*fn)(void);
} Entry_82713478;

typedef struct Obj_82713478 {
    void *vt;
    char pad4[0xc];
    void *vt2;
} Obj_82713478;

extern Entry_82713478 lbl_8200F164[];
extern char lbl_8200F210[];
extern char lbl_82013278[];

extern void fn_82713238(void);
extern void fn_826C35B8(void *self, int arg, void *cb);
extern void fn_826A1CC8(void *self, int arg, const char *name, Variant_82713478 *value,
                        Variant_82713478 *flags);
extern void fn_82696330(Variant_82713478 *v);

Obj_82713478 *fn_82713478(Obj_82713478 *o, int p)
{
    int i;

    struct {
        Variant_82713478 flags;
        Variant_82713478 value;
    } L;

    fn_826C35B8(o, p, (void *)fn_82713238);
    o->vt = lbl_8200F210;
    o->vt2 = lbl_82013278;
    for (i = 0; lbl_8200F164[i].name != 0; i++) {
        L.flags.type = 7;
        L.value.d = lbl_8200F164[i].fn();
        L.value.type = 3;
        fn_826A1CC8(&o->vt2, p, lbl_8200F164[i].name, &L.value, &L.flags);
        fn_82696330(&L.value);
    }
    return o;
}
