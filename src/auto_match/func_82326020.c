typedef struct { int w[8]; } Str_82326020;
typedef struct { void *fn; int arg; int extra; } Bind_82326020;
typedef struct { void *vt; Bind_82326020 b; void *self; int pad[3]; } Functor_82326020;
typedef struct { int a; int b; int c; } Triple_82326020;
typedef struct { void *p; void *ctrl; } Shared_82326020;

extern char lbl_821AE1F0[];
extern void fn_822FAEB8(void);
extern void fn_82230110(Str_82326020 *s, const char *text);
extern void fn_82230300(Str_82326020 *s, int a, int b);
extern void fn_822315A0(void *ctrl);
extern Shared_82326020 *fn_822D53F8(Shared_82326020 *out, int x);
extern void fn_82326480(int self, Str_82326020 *a, Str_82326020 *b,
                        Triple_82326020 *c, Shared_82326020 *d, Str_82326020 *e,
                        Functor_82326020 *f);
extern void fn_82359C18(Functor_82326020 *f);

void fn_82326020(int param_1, int param_2)
{
    Functor_82326020 f;
    Triple_82326020 t;
    Bind_82326020 tmp;
    Shared_82326020 sp;
    Str_82326020 s3;
    Str_82326020 s2;
    Str_82326020 s1;

    tmp.fn = (void *)fn_822FAEB8;
    tmp.arg = param_2;
    f.vt = lbl_821AE1F0;
    f.b = tmp;
    f.self = &f;
    fn_82230110(&s1, "drone");
    fn_82230110(&s2, "pointsdecision");
    fn_82230110(&s3, "dronepoints");
    t.a = 0;
    t.b = 0;
    t.c = 0;
    fn_82326480(param_1, &s3, &s2, &t, fn_822D53F8(&sp, *(int *)(param_1 + 0x80)),
                &s1, &f);
    if (sp.ctrl != 0) {
        fn_822315A0(sp.ctrl);
    }
    fn_82230300(&s3, 1, 0);
    fn_82230300(&s2, 1, 0);
    fn_82230300(&s1, 1, 0);
    fn_82359C18(&f);
}
