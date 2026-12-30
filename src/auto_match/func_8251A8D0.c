typedef struct Flags_8251A8D0 {
    unsigned char f0;
    unsigned char f1;
    unsigned char f2;
    unsigned char f3;
    unsigned char f4;
    unsigned char f5;
    unsigned char f6;
    unsigned char f7;
} Flags_8251A8D0;

typedef struct Context_8251A8D0 {
    int pad0;
    int pad4;
    void *session; /* 0x08 */
    int padc;
    Flags_8251A8D0 flags; /* 0x10 */
} Context_8251A8D0;

typedef struct SharedPtr_8251A8D0 {
    void *ptr; /* 0x00 */
    void *rep; /* 0x04 */
} SharedPtr_8251A8D0;

typedef struct Owner_8251A8D0 {
    void *vt;
    Context_8251A8D0 *context; /* 0x04 */
    int pad8;
    int value; /* 0x0c */
    int mode;  /* 0x10 */
    char pad14[0x44 - 0x14];
    SharedPtr_8251A8D0 config; /* 0x44 */
    unsigned int maxPlayers;   /* 0x4c */
    unsigned int state;        /* 0x50 */
    unsigned int nextState;    /* 0x54 */
    unsigned int previous;     /* 0x58 */
    unsigned char active;      /* 0x5c */
} Owner_8251A8D0;

typedef struct Enum_8251A8D0 {
    int state;
} Enum_8251A8D0;

typedef int Result_8251A8D0;

extern void *lbl_83265988;
extern void fn_822315A0(void *rep);
extern void *fn_82517A50(SharedPtr_8251A8D0 *dst, void *cfg);
extern unsigned char fn_828ACC40(void *session);
extern unsigned char fn_828AE130(void *session, SharedPtr_8251A8D0 *config, unsigned int kind,
                                 unsigned int minPlayers, unsigned int maxPlayers, unsigned int arg5,
                                 unsigned char f0, unsigned char f1, unsigned char f2, unsigned char f3,
                                 unsigned char f5, unsigned char f6, unsigned char f7, void *peer,
                                 unsigned char f20, unsigned char f21, unsigned char f22);
extern unsigned char fn_828B62F0(Enum_8251A8D0 *it);
extern void fn_828B6300(Enum_8251A8D0 *it);
extern void fn_828B6318(Enum_8251A8D0 *it);
extern void fn_828B6380(Enum_8251A8D0 *it);
extern unsigned char fn_828B6458(void *item);
extern void *fn_828B6720(void *item);
extern void fn_828B6758(void **out, void *item);
extern void fn_828B7DC0(Result_8251A8D0 *out, void *item, void **cfg);
extern void *fn_828B8F50(void *cfg);
extern void fn_828C3D70(Enum_8251A8D0 *it, void *session);
extern void fn_828C40D8(void *session);
extern void *fn_828C4360(Enum_8251A8D0 *it);
extern unsigned int fn_828EA820(void *mgr);

static __forceinline void ResetPtr(SharedPtr_8251A8D0 *p)
{
    void *newPtr = 0;
    void *newRep = 0;
    void **pRep2 = &p->rep;
    void *oldRep = (*pRep2);
    (*pRep2) = newRep;
    p->ptr = newPtr;
    if (oldRep != 0)
        fn_822315A0(oldRep);
}

void fn_8251A8D0(Owner_8251A8D0 *self)
{
    void *mgr;

    if (self->previous == self->state && self->active != 0) {
        fn_828C40D8(self->context->session);
        ResetPtr(&self->config);
        return;
    }

    if (!fn_828ACC40(self->context->session))
        return;

    if (lbl_83265988 == 0) {
        if (self->state != 2) {
            self->value = 1;
            self->nextState = 2;
        }
        return;
    }
    mgr = lbl_83265988;

    if (self->mode == 0) {
        Enum_8251A8D0 it;
        void *cfg;
        unsigned char valid;

        fn_828C3D70(&it, self->context->session);
        valid = fn_828B62F0(&it) && fn_828B6458(fn_828C4360(&it)) && fn_828B6720(fn_828C4360(&it)) != 0;
        if (valid) {
            Result_8251A8D0 res;
            fn_828B6300(&it);
            fn_828B6318(&it);
            fn_828B6758(&cfg, fn_828C4360(&it));
            fn_82517A50(&self->config, cfg);
            fn_828B7DC0(&res, fn_828C4360(&it), &cfg);
            fn_828B6380(&it);
        } else {
            self->nextState = 4;
            fn_828B6380(&it);
            return;
        }
    }

    {
        Flags_8251A8D0 flags = self->context->flags;
        void *session = self->context->session;

        fn_828AE130(session, &self->config, fn_828EA820(mgr), 1, self->maxPlayers + 1, 0, flags.f0, flags.f1,
                    flags.f2, flags.f3, flags.f5, flags.f6, flags.f7, fn_828B8F50(self->config.ptr), 0, 0, 0);
    }
}
