/* Static initialiser: registers the "OlympusMain" mode description (two counts, eight option flags,
   the name and two callbacks) with lbl_83282E28 and schedules its destructor. */
typedef struct {
    union {
        char buf[16];
        char *ptr;
    } u;

    unsigned size;
    unsigned cap;
    int alloc;
} Str_83108AD8;

typedef struct {
    union {
        unsigned char flag[8];
        __int64 all;
    } u;
} Flags_83108AD8;

typedef struct {
    int minPlayers;        /* 0x00 */
    int maxPlayers;        /* 0x04 */
    Flags_83108AD8 flags;  /* 0x08 */
    Str_83108AD8 name;     /* 0x10 */
    void (*create)(void);  /* 0x2c */
    void (*destroy)(void); /* 0x30 */
} Mode_83108AD8;

extern char lbl_83282E28[];
extern void fn_82230110(Str_83108AD8 *self, const char *text);
extern Str_83108AD8 *fn_8223B688(Str_83108AD8 *self, const Str_83108AD8 *other);
extern void fn_822381A8(void *registry, int count, Mode_83108AD8 *mode);
extern void fn_8224AAB8(void);
extern void fn_8224AB50(void);
extern void fn_8265CA20(void *p);
extern void fn_8313A920(void);
extern int atexit(void (*)(void));

static __forceinline void DestroyStr(Str_83108AD8 *s)
{
    if (s->cap >= 0x10) {
        fn_8265CA20(s->u.ptr);
    }
    s->cap = 0xf;
    s->size = 0;
    s->u.buf[0] = 0;
}

/* The mode constructor: the name is passed by value, so the callee destroys it. */
static __forceinline void InitMode(Mode_83108AD8 *mode, int minPlayers, int maxPlayers, Flags_83108AD8 flags,
                                   Str_83108AD8 *name, void (*create)(void), void (*destroy)(void))
{
    mode->minPlayers = minPlayers;
    mode->maxPlayers = maxPlayers;
    mode->flags = flags;
    fn_8223B688(&mode->name, name);
    mode->create = create;
    mode->destroy = destroy;
    DestroyStr(name);
}

void fn_83108AD8(void)
{
    Str_83108AD8 name;
    Flags_83108AD8 flags;
    Str_83108AD8 copy;
    Mode_83108AD8 mode;

    fn_82230110(&name, "OlympusMain");
    flags.u.flag[0] = 1;
    flags.u.flag[1] = 1;
    flags.u.flag[2] = 1;
    flags.u.flag[3] = 0;
    flags.u.flag[4] = 1;
    flags.u.flag[5] = 1;
    flags.u.flag[6] = 1;
    flags.u.flag[7] = 1;
    InitMode(&mode, 1, 1, flags, fn_8223B688(&copy, &name), fn_8224AAB8, fn_8224AB50);
    fn_822381A8(lbl_83282E28, 1, &mode);
    DestroyStr(&mode.name);
    DestroyStr(&name);
    atexit(fn_8313A920);
}
