typedef struct Local_82474FE8 {
    int a;
    int b;
    unsigned char c;
} Local_82474FE8;

typedef struct Ctx_82474FE8 {
    char pad0[0x88];
    int flag88;
    int val8c;
    char pad90[0xb0 - 0x90];
    int **objB0;
    void *ptrB4;
    char padB8[0xec - 0xb8];
    int valEC;
} Ctx_82474FE8;

typedef struct EntryA_82474FE8 {
    void *ptr;
    float f4;
    float f8;
    float fc;
    float f10;
    int i14;
} EntryA_82474FE8;

typedef struct EntryB_82474FE8 {
    void *ptr;
    float f4;
} EntryB_82474FE8;

typedef struct Self_82474FE8 {
    char pad0[0x54];
    EntryA_82474FE8 a[2];
    EntryB_82474FE8 b[2];
    void *ptr94;
    float f98;
    int id9c;
} Self_82474FE8;

typedef struct Glob_82474FE8 {
    char pad0[0xf0];
    int f0;
    int f4;
} Glob_82474FE8;

extern void fn_82273C88(Local_82474FE8 *s);
extern void fn_82273CD8(Local_82474FE8 *s, int n);
extern void fn_8229E090(void *p, int a, int b);
extern Ctx_82474FE8 *fn_8249ABC0(void);
extern void fn_8249D278(int a, int b);
extern void fn_824FC500(void *p);
extern void fn_82529320(void *p, int a);
extern void fn_8265CA20(void *p);
extern void fn_82672C20(int a, const char *s, Local_82474FE8 *l, int n);
extern Glob_82474FE8 *lbl_8327F844;

static void reset_82474FE8(Glob_82474FE8 *g)
{
    if (g != 0) {
        g->f0 = 0;
        g->f4 = 0;
    }
}

void fn_82474FE8(Self_82474FE8 *self)
{
    Ctx_82474FE8 *ctx;
    int **obj;
    int i;
    float f;
    EntryA_82474FE8 *ea;
    EntryB_82474FE8 *eb;
    Local_82474FE8 s;

    reset_82474FE8(lbl_8327F844);
    obj = fn_8249ABC0()->objB0;
    if (obj != 0) {
        s.a = 0;
        s.b = 0;
        fn_82273CD8(&s, 2);
        s.c = 0;
        fn_82672C20((int)*obj, "_root.SetShowTroubleShooterText", &s, 1);
        fn_82273C88(&s);
    }
    if (fn_8249ABC0()->flag88 == 0) {
        fn_8249ABC0();
        ctx = fn_8249ABC0();
        ctx->flag88 = 1;
        ctx->val8c = 0;
        if (ctx->ptrB4 != 0) {
            fn_8229E090(ctx->ptrB4, 0, 0);
            ctx->ptrB4 = 0;
        }
    }
    if (self->id9c != -1) {
        ctx = fn_8249ABC0();
        fn_8249D278(ctx->valEC, self->id9c);
        self->id9c = -1;
    }
    f = 0.0f;
    eb = self->b;
    ea = self->a;
    for (i = 0; i < 2; i++) {
        void *p = ea->ptr;
        if (p != 0) {
            fn_824FC500(p);
            fn_8265CA20(p);
            ea->f4 = f;
            ea->f8 = f;
            ea->ptr = 0;
            ea->fc = f;
            ea->i14 = 0;
            ea->f10 = f;
        }
        if (eb->ptr != 0) {
            fn_82529320(eb->ptr, 0);
            eb->f4 = f;
            eb->ptr = 0;
        }
        ea++;
        eb++;
    }
    if (self->ptr94 != 0) {
        fn_82529320(self->ptr94, 0);
        self->f98 = f;
        self->ptr94 = 0;
    }
}
