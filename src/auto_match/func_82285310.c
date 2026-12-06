typedef struct Function_82285310 {
    int space[4];
    void *impl; /* 0x10 */
} Function_82285310;

typedef struct Functor_82285310 {
    void *vt;                      /* 0x00 */
    void *fn;                      /* 0x04 */
    int pad[2];                    /* 0x08 */
    struct Functor_82285310 *impl; /* 0x10 */
} Functor_82285310;

typedef struct Ref_82285310 {
    int movie;
    void *ref;
} Ref_82285310;

typedef struct Callback_82285310 {
    void *vt;     /* 0x00 */
    void *owner;  /* 0x04 */
    void *update; /* 0x08 */
    void *enter;  /* 0x0c */
    void *leave;  /* 0x10 */
    int active;   /* 0x14 */
} Callback_82285310;

typedef struct Screen_82285310 {
    void *vt; /* 0x000 */
    char pad004[0xa4 - 0x4];
    Callback_82285310 *callback; /* 0x0a4 */
    char pad0a8[0x130 - 0xa8];
    Callback_82285310 callbackStorage; /* 0x130 */
    int field148;                      /* 0x148 */
    int field14c;                      /* 0x14c */
    Function_82285310 onBack;          /* 0x150 */
    int field164;                      /* 0x164 */
    int field168;                      /* 0x168 */
    int prompt;                        /* 0x16c */
    int field170;                      /* 0x170 */
    float fade;                        /* 0x174 */
    int field178;                      /* 0x178 */
    int field17c;                      /* 0x17c */
} Screen_82285310;

typedef struct Text_82285310 {
    int pad00;
    void *table; /* 0x04 */
} Text_82285310;

extern void fn_822315A0(void *p);
extern void *fn_82279768(void *self, int settings, void *owner, int p4, int p5, Functor_82285310 *func,
                         void *config, int p8, int p9, void *listener);
extern int *fn_82279C58(Ref_82285310 *out, Screen_82285310 *self);
extern Function_82285310 *fn_822C5B18(Function_82285310 *dst, const Function_82285310 *src);
extern void fn_82359C18(Function_82285310 *p);
extern void fn_8248F4B8(void);
extern void fn_82285748(void);
extern void fn_82BA02A8(void);
extern void fn_82291208(void);
extern void fn_82528BF8(void *table, const char *key, unsigned short *out, int size, int p5, int p6);
extern void fn_82673BC0(int movie, void (*handler)(void), Screen_82285310 *self);
extern int fn_822847A8(const unsigned short *text, Functor_82285310 *onSelect, int p3,
                       Functor_82285310 *onCancel, int p5, int p6);
extern void *memset(void *dst, int value, unsigned int size);
extern char lbl_821A7FF4[];
extern char lbl_821A8C90[];
extern char lbl_821A8D84[];
extern char lbl_821A8D9C[];
extern Text_82285310 lbl_83276728;

static __forceinline void InitFunctor(Functor_82285310 *f, void *const *pfn)
{
    if (*pfn == 0) {
        f->impl = 0;
    } else {
        f->fn = *pfn;
        f->impl = f;
        f->vt = lbl_821A7FF4;
    }
}

static __forceinline void InitCallback(Callback_82285310 *c)
{
    c->vt = lbl_821A8C90;
    c->active = 0;
}

static __forceinline void BindCallback(Callback_82285310 *c, void *owner, void *update, void *enter,
                                       void *leave)
{
    c->owner = owner;
    c->update = update;
    c->enter = enter;
    c->leave = leave;
}

Screen_82285310 *fn_82285310(Screen_82285310 *self, int settings, Function_82285310 *onBack)
{
    Functor_82285310 f;
    Functor_82285310 cancel;
    Ref_82285310 r;
    void *fp;

    fp = (void *)fn_8248F4B8;
    InitFunctor(&f, &fp);
    fn_82279768(self, settings, 0, 1, 1, &f, 0, 1, 0, 0);
    self->vt = lbl_821A8D84;
    InitCallback(&self->callbackStorage);
    self->field148 = 0;
    self->field14c = 0;
    fn_822C5B18(&self->onBack, onBack);
    self->field168 = 0;
    self->prompt = 0;
    self->field170 = 0;
    self->fade = 0.0f;
    self->field178 = 0;
    self->field17c = 0;
    BindCallback(&self->callbackStorage, self, (void *)fn_82285748, (void *)fn_82BA02A8, (void *)fn_82BA02A8);
    self->callback = &self->callbackStorage;
    {
        unsigned short text[256] = L"";

        fn_82528BF8(lbl_83276728.table, "back", text, 0x100, 0, 1);
        fn_82673BC0(*fn_82279C58(&r, self), fn_82291208, self);
        if (r.ref != 0) {
            fn_822315A0(r.ref);
        }
        f.fn = self;
        f.impl = &f;
        f.vt = lbl_821A8D9C;
        cancel.impl = 0;
        self->prompt = fn_822847A8(text, &f, 0, &cancel, 2, 1);
    }
    fn_82359C18(onBack);
    return self;
}
