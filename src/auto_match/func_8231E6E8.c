typedef struct Tmp_8231E6E8 {
    char b[16];
    int v;
} Tmp_8231E6E8;

typedef struct Res_8231E6E8 {
    char pad[0x578];
    int e578;
} Res_8231E6E8;

typedef struct Sub_8231E6E8 {
    char pad[0xc0];
    void *e0c0;
} Sub_8231E6E8;

typedef struct Ctx_8231E6E8 {
    char pad[0x114];
    Sub_8231E6E8 *e114;
    char pad2[0x1e8 - 0x118];
    Res_8231E6E8 *e1e8;
} Ctx_8231E6E8;

typedef struct Obj_8231E6E8 {
    char pad[0xc];
    Ctx_8231E6E8 *ctx;
} Obj_8231E6E8;

extern void fn_82230110(char *s, const char *text);
extern void fn_82230300(char *s, int a, int b);
extern void fn_822FB198(void *a, char *s);
extern void fn_823000E0(Res_8231E6E8 *r, Tmp_8231E6E8 *t);

void fn_8231E6E8(Obj_8231E6E8 *o)
{
    Ctx_8231E6E8 *c;
    char s[32];
    c = o->ctx;
    {
        Tmp_8231E6E8 t;
        t.v = 0;
        c->e1e8->e578 = 0;
        fn_823000E0(c->e1e8, &t);
        fn_82230110(s, "idleset_default");
        fn_822FB198(o->ctx->e114->e0c0, s);
        fn_82230300(s, 1, 0);
    }
}
