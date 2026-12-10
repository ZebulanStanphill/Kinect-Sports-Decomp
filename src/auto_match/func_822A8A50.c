typedef struct Obj_822A8A50 Obj_822A8A50;

/* R1::Soundscape::AudioVariant_c (RTTI): vtable, name (a VC10 std::string) and Wwise ID. */
typedef struct Str_822A8A50 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int capacity;
    char alloc;
} Str_822A8A50;

typedef struct Variant_822A8A50 {
    void *vtable;
    Str_822A8A50 name;
    unsigned int id;
} Variant_822A8A50;

typedef struct Vt_822A8A50 {
    void *f0[3];
    void (*f0c)(Obj_822A8A50 *, int, int);
    void *f10[2];
    Obj_822A8A50 *(*f18)(Obj_822A8A50 *);
    void *f1c[5];
    void (*f30)(Variant_822A8A50 *, Obj_822A8A50 *, int);
} Vt_822A8A50;

struct Obj_822A8A50 {
    Vt_822A8A50 *vt;
};

typedef struct Vec_822A8A50 {
    char *first;
    char *last;
} Vec_822A8A50;

typedef struct Self_822A8A50 {
    char pad[0x44];
    Vec_822A8A50 vec;
    char pad4c[0x10];
    unsigned char f5c;
} Self_822A8A50;

extern void fn_82230300(void *p, int a, int b);
extern void *fn_8223B688(Str_822A8A50 *dst, Str_822A8A50 *src);
extern void fn_828648B8(Str_822A8A50 *dst, Variant_822A8A50 *src);
extern int fn_822A89B8(int, int, void *, Variant_822A8A50 *);
extern void fn_822A9E20(Vec_822A8A50 *v, int key);
extern unsigned char fn_828647C0(char *, int);
extern void fn_82864848(Variant_822A8A50 *);
extern void fn_82864898(Variant_822A8A50 *);
extern Obj_822A8A50 *fn_82864E90(void);
extern int lbl_8327F878;

int fn_822A8A50(Self_822A8A50 *p, int key)
{
    Vec_822A8A50 *v;
    char *it;
    char *end;
    Obj_822A8A50 *o;
    Obj_822A8A50 *t;

    if (p->f5c != 0) {
        return 0x80004005;
    }
    end = p->vec.last;
    v = &p->vec;
    it = v->first;
    for (; it != end; it += 0x24) {
        if (fn_828647C0(it, key) != 0) {
            break;
        }
    }
    if (it == p->vec.last) {
        Variant_822A8A50 a;
        Variant_822A8A50 b;
        unsigned char failed;
        t = fn_82864E90();
        o = t->vt->f18(t);
        o->vt->f30(&a, o, key);
        fn_82864848(&b);
        {
            Str_822A8A50 s1;
            Str_822A8A50 s2;
            int g;
            fn_828648B8(&s1, &a);
            g = lbl_8327F878;
            failed = fn_822A89B8(g, 0, fn_8223B688(&s2, &s1), &b) < 0;
            fn_82230300(&s2, 1, 0);
            fn_82230300(&s1, 1, 0);
        }
        if (failed) {
            fn_82864898(&b);
            fn_82864898(&a);
            return 0x80004005;
        }
        t = fn_82864E90();
        o = t->vt->f18(t);
        o->vt->f0c(o, key, 0);
        fn_822A9E20(v, key);
        fn_82864898(&b);
        fn_82864898(&a);
    }
    return 0;
}
