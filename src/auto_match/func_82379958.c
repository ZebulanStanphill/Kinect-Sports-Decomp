typedef struct Str_82379958 { int w[7]; } Str_82379958;
typedef struct Two_82379958 { Str_82379958 s1, s2; } Two_82379958;
typedef struct Pair_82379958 { int a, b, c, d; } Pair_82379958;
typedef struct Cfg_82379958 { char pad[0x84c]; int f84c; } Cfg_82379958;
typedef struct Mid_82379958 { char pad[0x4c]; Cfg_82379958 *f4c; } Mid_82379958;
typedef struct Sub_82379958 { int x; } Sub_82379958;
typedef struct Obj_82379958 {
    Mid_82379958 *f0;
    char pad[0x1c];
    Sub_82379958 sub;
} Obj_82379958;

extern void fn_82230110(char *s, const char *lit);
extern void fn_82230300(char *s, int a, int b);
extern void fn_822C1730(Pair_82379958 *p, char *s);
extern int fn_82535298(int *it, int v, Pair_82379958 *a, Pair_82379958 *b);
extern int fn_825354B8(int *it, Sub_82379958 *sub, int z, int v, Pair_82379958 *a, Pair_82379958 *b);
extern void fn_82536288(int *it);
extern void fn_822CD140(Pair_82379958 *p);
extern void fn_822C18B8(Pair_82379958 *p);

void fn_82379958(Obj_82379958 *o, int *p2)
{
    int ok;
    int it;
    Pair_82379958 pa;
    Pair_82379958 pb;
    Two_82379958 t;

    Mid_82379958 *m;
    ok = p2 ? (*p2 != 0) : 0;
    if (ok) {
        pa.a = 0; pa.b = 0; pa.c = 0;
        fn_82230110((char *)&t.s1, "LFE_choice");
        fn_82230110((char *)&t.s2, "LFE_on");
        fn_822C1730(&pa, (char *)&t.s1);
        fn_82230300((char *)&t.s2, 1, 0);
        fn_82230300((char *)&t.s1, 1, 0);
        m = o->f0;
        it = *p2;
        pb.a = 0; pb.b = 0; pb.c = 0;
        if (&o->sub != 0)
            it = fn_825354B8(&it, &o->sub, 0, m->f4c->f84c, &pb, &pa);
        else
            it = fn_82535298(&it, m->f4c->f84c, &pb, &pa);
        fn_82536288(&it);
        fn_822CD140(&pb);
        fn_822C18B8(&pa);
    }
}
