typedef struct Function_82273D38 {
    int space[4];
    void *impl; /* 0x10 */
} Function_82273D38;

typedef struct Functor_82273D38 {
    void *vt;                      /* 0x00 */
    void *fn;                      /* 0x04 */
    int pad[2];                    /* 0x08 */
    struct Functor_82273D38 *impl; /* 0x10 */
} Functor_82273D38;

typedef struct Ref_82273D38 {
    int movie;
    void *ref;
} Ref_82273D38;

typedef struct Callback_82273D38 {
    void *vt;     /* 0x00 */
    void *owner;  /* 0x04 */
    void *update; /* 0x08 */
    void *enter;  /* 0x0c */
    void *leave;  /* 0x10 */
    int active;   /* 0x14 */
} Callback_82273D38;

typedef struct State_82273D38 {
    int field160; /* 0x160 */
    int field164; /* 0x164 */
    int field168; /* 0x168 */
    int field16c; /* 0x16c */
} State_82273D38;

typedef struct Screen_82273D38 {
    void *vt; /* 0x000 */
    char pad004[0xa4 - 0x4];
    Callback_82273D38 *callback; /* 0x0a4 */
    char pad0a8[0x130 - 0xa8];
    Callback_82273D38 callbackStorage; /* 0x130 */
    Function_82273D38 onClose;         /* 0x148 */
    int pad15c;
    State_82273D38 state; /* 0x160 */
} Screen_82273D38;

extern void fn_822315A0(void *p);
extern void *fn_82279768(void *self, int *settings, int owner, int p4, void *p5, Functor_82273D38 *func,
                         void *config, int p8, int p9, void *listener);
extern Ref_82273D38 *fn_82279C58(Ref_82273D38 *out, Screen_82273D38 *self);
extern Function_82273D38 *fn_822C5B18(Function_82273D38 *dst, const Function_82273D38 *src);
extern void fn_82359C18(Function_82273D38 *p);
extern void fn_8248F4B8(void);
extern void fn_82274250(void);
extern void fn_82BA02A8(void);
extern void fn_82274130(Screen_82273D38 *self, unsigned int slot, int state);
extern void fn_82273FC8(Screen_82273D38 *self);
extern int fn_822847A8(const unsigned short *title, Function_82273D38 *onClose, const unsigned short *text,
                       Functor_82273D38 *onOpen, int show, int enabled);
extern int fn_82673BC0(int movie, int handler, unsigned int context);
extern unsigned __int64 fn_82291208(int *context);
extern int fn_82528BF8(void *table, const char *key, unsigned short *buf, int size, int a, int b);
extern void *memset(void *dst, int value, unsigned int size);
extern unsigned short lbl_820E975C;
extern char lbl_821A7FF4[];
extern char lbl_821A8C90[];
extern char lbl_821A7FEC[];

typedef struct Bits_82273D38 {
    char pad0[0x8];
    unsigned char *bytes; /* 0x08 */
} Bits_82273D38;

typedef struct Profile_82273D38 {
    char pad0[0xf0];
    Bits_82273D38 *unlocked; /* 0xf0 */
} Profile_82273D38;

extern Profile_82273D38 *lbl_83265988;
extern const unsigned int lbl_82193CD8[6];

typedef struct Strings_82273D38 {
    int unused;
    void *table; /* 0x04 */
} Strings_82273D38;

extern Strings_82273D38 lbl_83276728;

static __forceinline void InitFunctor(Functor_82273D38 *f, void *const *pfn)
{
    if (*pfn == 0) {
        f->impl = 0;
    } else {
        f->fn = *pfn;
        f->impl = f;
        f->vt = lbl_821A7FF4;
    }
}

static __forceinline int IsUnlocked(const Profile_82273D38 *profile, unsigned int id)
{
    return id != 0 && (profile->unlocked->bytes[id >> 3] & (1 << (id & 7))) != 0;
}

static __forceinline void BindCallback(Callback_82273D38 *c, void *owner, void *update, void *enter,
                                       void *leave)
{
    c->owner = owner;
    c->update = update;
    c->enter = enter;
    c->leave = leave;
}

Screen_82273D38 *fn_82273D38(Screen_82273D38 *self, int *settings, Function_82273D38 *onClose)
{
    Functor_82273D38 f;
    Ref_82273D38 ref;
    Function_82273D38 closeCopy;
    unsigned short title[0x100];
    Profile_82273D38 *profile;
    unsigned int i;
    void *fp;

    fp = (void *)fn_8248F4B8;
    InitFunctor(&f, &fp);
    fn_82279768(self, settings, 0, 1, (void *)1, &f, 0, 1, 0, 0);
    self->vt = lbl_821A7FEC;
    self->callbackStorage.vt = lbl_821A8C90;
    fn_822C5B18(&self->onClose, onClose);
    self->state.field160 = 0;
    BindCallback(&self->callbackStorage, self, (void *)fn_82274250, (void *)fn_82BA02A8, (void *)fn_82BA02A8);
    self->callback = &self->callbackStorage;
    profile = lbl_83265988;
    if (profile != 0) {
        for (i = 0; i < 6; i++) {
            fn_82274130(self, i, IsUnlocked(profile, lbl_82193CD8[i]) ? 3 : 2);
        }
    }
    fn_82273FC8(self);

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
