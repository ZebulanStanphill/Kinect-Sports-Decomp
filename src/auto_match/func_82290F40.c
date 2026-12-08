typedef struct Function_82290F40 {
    int space[4];
    void *impl; /* 0x10 */
} Function_82290F40;

typedef struct Functor_82290F40 {
    const void *vt;                /* 0x00 */
    void *fn;                      /* 0x04 */
    int pad[2];                    /* 0x08 */
    struct Functor_82290F40 *impl; /* 0x10 */
} Functor_82290F40;

typedef struct Ref_82290F40 {
    int movie;
    void *ref;
} Ref_82290F40;

typedef struct Callback_82290F40 {
    const void *vt; /* 0x00 */
    void *owner;    /* 0x04 */
    void *update;   /* 0x08 */
    void *enter;    /* 0x0c */
    void *leave;    /* 0x10 */
    int active;     /* 0x14 */
} Callback_82290F40;

typedef struct State_82290F40 {
    char pad0[0x38];
    int mode; /* 0x38 */
} State_82290F40;

typedef struct Strings_82290F40 {
    int pad0;
    void *table;
} Strings_82290F40;

typedef struct Menu_82290F40 {
    const void *vt; /* 0x000 */
    char pad004[0xa4 - 0x4];
    Callback_82290F40 *callback; /* 0x0a4 */
    char pad0a8[0x130 - 0xa8];
    Callback_82290F40 callbackStorage; /* 0x130 */
    Function_82290F40 onClose;         /* 0x148 */
    int pad15c;
    int close;     /* 0x160 */
    void *message; /* 0x164 */
    void *prompt;  /* 0x168 */
    float elapsed; /* 0x16c */
    int selection; /* 0x170 */
} Menu_82290F40;

extern void fn_822315A0(void *p);
extern void *fn_82279768(void *self, int settings, void *owner, int p4, int p5, Functor_82290F40 *func,
                         void *config, int p8, int p9, void *listener);
extern int *fn_82279C58(Ref_82290F40 *out, Menu_82290F40 *self);
extern Function_82290F40 *fn_822C5B18(Function_82290F40 *dst, const Function_82290F40 *src);
extern void fn_82359C18(Function_82290F40 *p);
extern void fn_8248F4B8(void);
extern void fn_82BA02A8(void);
extern void fn_82291398(void);
extern void fn_82291208(void);
extern State_82290F40 *fn_8225F160(void);
extern void *fn_8225C590(State_82290F40 *state);
extern void fn_8225DB68(void *self, Functor_82290F40 *request);
extern void fn_822912A8(Menu_82290F40 *self, int mode);
extern void *memset(void *dst, int value, unsigned int size);
extern int fn_82528BF8(void *table, const char *key, unsigned short *buf, int size, int a, int b);
extern void fn_82673BC0(int movie, void (*cb)(void), Menu_82290F40 *ctx);
extern void *fn_822847A8(unsigned short *title, Function_82290F40 *onClose, int p3, Functor_82290F40 *func,
                         int p5, int p6);
extern const char lbl_821A7FF4[];
extern const char lbl_821A8C90[];
extern const char lbl_821A9D60[];
extern const char lbl_821985F4[];
extern unsigned short lbl_820E975C;
extern Strings_82290F40 lbl_83276728;

static __forceinline void InitFunctor(Functor_82290F40 *f, void *const *pfn)
{
    if (*pfn == 0) {
        f->impl = 0;
    } else {
        f->fn = *pfn;
        f->impl = f;
        f->vt = lbl_821A7FF4;
    }
}

static __forceinline void BindCallback(Callback_82290F40 *c, void *owner, void *update, void *enter,
                                       void *leave)
{
    c->owner = owner;
    c->update = update;
    c->enter = enter;
    c->leave = leave;
}

Menu_82290F40 *fn_82290F40(Menu_82290F40 *self, int settings, Function_82290F40 *onClose)
{
    Functor_82290F40 f;
    Ref_82290F40 r;
    Function_82290F40 copy;
    State_82290F40 *state;
    int mode;
    void *fp;
    unsigned short title[256];

    fp = (void *)fn_8248F4B8;
    InitFunctor(&f, &fp);
    fn_82279768(self, settings, 0, 1, 1, &f, 0, 1, 0, 0);
    self->vt = lbl_821A9D60;
    self->callbackStorage.vt = lbl_821A8C90;
    fn_822C5B18(&self->onClose, onClose);
    self->close = 0;
    self->message = 0;
    self->prompt = 0;
    self->selection = 0;
    self->elapsed = 0.0f;
    BindCallback(&self->callbackStorage, self, (void *)fn_82291398, (void *)fn_82BA02A8, (void *)fn_82BA02A8);
    self->callback = &self->callbackStorage;
    state = fn_8225F160();
    mode = state->mode;
    f.fn = &mode;
    f.vt = lbl_821985F4;
    f.impl = &f;
    fn_8225DB68(fn_8225C590(state), &f);
    fn_822912A8(self, mode);
    title[0] = lbl_820E975C;
    memset(title + 1, 0, sizeof(title) - 2);
    fn_82528BF8(lbl_83276728.table, "back", title, 0x100, 0, 1);
    fn_82673BC0(*fn_82279C58(&r, self), fn_82291208, self);
    if (r.ref != 0) {
        fn_822315A0(r.ref);
    }
    f.impl = 0;
    self->prompt = fn_822847A8(title, fn_822C5B18(&copy, &self->onClose), 0, &f, 1, 1);
    fn_82359C18(onClose);
    return self;
}
