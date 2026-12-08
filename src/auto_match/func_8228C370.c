typedef struct Function_8228C370 {
    int space[4];
    void *impl; /* 0x10 */
} Function_8228C370;

typedef struct Functor_8228C370 {
    void *vt;                      /* 0x00 */
    void *fn;                      /* 0x04 */
    int pad[2];                    /* 0x08 */
    struct Functor_8228C370 *impl; /* 0x10 */
} Functor_8228C370;

typedef struct Ref_8228C370 {
    int movie;
    void *ref;
} Ref_8228C370;

typedef struct Callback_8228C370 {
    void *vt;     /* 0x00 */
    void *owner;  /* 0x04 */
    void *update; /* 0x08 */
    void *enter;  /* 0x0c */
    void *leave;  /* 0x10 */
    int active;   /* 0x14 */
} Callback_8228C370;

typedef struct State_8228C370 {
    int field160; /* 0x160 */
    int field164; /* 0x164 */
    int field168; /* 0x168 */
    int field16c; /* 0x16c */
} State_8228C370;

typedef struct Screen_8228C370 {
    void *vt; /* 0x000 */
    char pad004[0xa4 - 0x4];
    Callback_8228C370 *callback; /* 0x0a4 */
    char pad0a8[0x130 - 0xa8];
    Callback_8228C370 callbackStorage; /* 0x130 */
    Function_8228C370 onClose;         /* 0x148 */
    int pad15c;
    State_8228C370 state; /* 0x160 */
} Screen_8228C370;

extern void fn_822315A0(void *p);
extern void *fn_82279768(void *self, int *settings, int owner, int p4, void *p5, Functor_8228C370 *func,
                         void *config, int p8, int p9, void *listener);
extern Ref_8228C370 *fn_82279C58(Ref_8228C370 *out, Screen_8228C370 *self);
extern Function_8228C370 *fn_822C5B18(Function_8228C370 *dst, const Function_8228C370 *src);
extern void fn_82359C18(Function_8228C370 *p);
extern void fn_8248F4B8(void);
extern void fn_8228C928(void);
extern void fn_82BA02A8(void);
extern void fn_8228C748(Screen_8228C370 *self);
extern int fn_822847A8(const unsigned short *title, Function_8228C370 *onClose, const unsigned short *text,
                       Functor_8228C370 *onOpen, int show, int enabled);
extern int fn_82673BC0(int movie, int handler, unsigned int context);
extern unsigned __int64 fn_82291208(int *context);
extern int fn_82528BF8(void *table, const char *key, unsigned short *buf, int size, int a, int b);
extern void *memset(void *dst, int value, unsigned int size);
extern unsigned short lbl_820E975C;
extern char lbl_821A7FF4[];
extern char lbl_821A8C90[];
extern char lbl_821A9774[];

typedef struct Strings_8228C370 {
    int unused;
    void *table; /* 0x04 */
} Strings_8228C370;

extern Strings_8228C370 lbl_83276728;

static __forceinline void InitFunctor(Functor_8228C370 *f, void *const *pfn)
{
    if (*pfn == 0) {
        f->impl = 0;
    } else {
        f->fn = *pfn;
        f->impl = f;
        f->vt = lbl_821A7FF4;
    }
}

static __forceinline void InitState(State_8228C370 *state)
{
    state->field160 = 0;
    state->field164 = 0;
    state->field168 = 0;
    state->field16c = 1;
}

static __forceinline void BindCallback(Callback_8228C370 *c, void *owner, void *update, void *enter,
                                       void *leave)
{
    c->owner = owner;
    c->update = update;
    c->enter = enter;
    c->leave = leave;
}

Screen_8228C370 *fn_8228C370(Screen_8228C370 *self, int *settings, Function_8228C370 *onClose)
{
    Functor_8228C370 f;
    Ref_8228C370 ref;
    Function_8228C370 closeCopy;
    unsigned short title[0x100];
    void *fp;

    fp = (void *)fn_8248F4B8;
    InitFunctor(&f, &fp);
    fn_82279768(self, settings, 0, 1, (void *)1, &f, 0, 1, 0, 0);
    self->vt = lbl_821A9774;
    self->callbackStorage.vt = lbl_821A8C90;
    fn_822C5B18(&self->onClose, onClose);
    InitState(&self->state);
    BindCallback(&self->callbackStorage, self, (void *)fn_8228C928, (void *)fn_82BA02A8, (void *)fn_82BA02A8);
    self->callback = &self->callbackStorage;
    fn_8228C748(self);

    title[0] = lbl_820E975C;
    memset(title + 1, 0, 0x1fe);
    fn_82528BF8(lbl_83276728.table, "back", title, 0x100, 0, 1);
    f.impl = 0;
    self->state.field160 = fn_822847A8(title, fn_822C5B18(&closeCopy, &self->onClose), 0, &f, 1, 1);
    fn_82673BC0(fn_82279C58(&ref, self)->movie, (int)fn_82291208, (unsigned int)self);
    if (ref.ref != 0) {
        fn_822315A0(ref.ref);
    }
    fn_82359C18(onClose);
    return self;
}
