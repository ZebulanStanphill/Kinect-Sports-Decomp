typedef struct WString_8229BB18 {
    union {
        unsigned short buf[8];
        unsigned short *ptr;
    } bx;

    unsigned int size; /* 0x10 */
    unsigned int res;  /* 0x14 */
    int alloc;         /* 0x18 */
} WString_8229BB18;

typedef struct Var_8229BB18 {
    int a;
    int type;

    union {
        double d;
        int i;
        const unsigned short *s;
    } u;
} Var_8229BB18;

typedef struct Timer_8229BB18 {
    char pad0[0x50];
    float duration; /* 0x50 */
    int pad54;
    float elapsed; /* 0x58 */
    int done;      /* 0x5C */
} Timer_8229BB18;

typedef struct Bar_8229BB18 {
    float value;           /* 0x0 */
    Timer_8229BB18 *timer; /* 0x4 */
} Bar_8229BB18;

typedef struct Slot_8229BB18 {
    char pad0[0x20];
    int value; /* 0x20 */
} Slot_8229BB18;

typedef struct Mgr_8229BB18 {
    char pad0[0x14];
    Slot_8229BB18 *first;  /* 0x14 */
    Slot_8229BB18 *second; /* 0x18 */
} Mgr_8229BB18;

typedef struct Obj_8229BB18 {
    void *movie; /* 0x00 */
    char pad4[0x10 - 0x4];
    int mode; /* 0x10 */
    char pad14[0x24 - 0x14];
    int waiting; /* 0x24 */
    char pad28[0x3C - 0x28];
    Bar_8229BB18 bars[2]; /* 0x3C */
    int strings;          /* 0x4C */
    char pad50[0x70 - 0x50];
    WString_8229BB18 first;  /* 0x70 */
    WString_8229BB18 second; /* 0x8C */
} Obj_8229BB18;

extern Mgr_8229BB18 *fn_8249ABC0(void);
extern void fn_82358FD8(int strings, unsigned short *buf, int size, const char *key);
extern unsigned int fn_82F64CE0(const unsigned short *s);
extern void fn_82297868(WString_8229BB18 *s, const unsigned short *text, unsigned int length);
extern void fn_8229CB40(Obj_8229BB18 *self, const unsigned short *a, const unsigned short *b);
extern void fn_82273CD8(Var_8229BB18 *, int);
extern void fn_82273C88(Var_8229BB18 *);
extern void fn_82672C20(void *, const char *, Var_8229BB18 *, int);

static __forceinline const unsigned short *CStr(const WString_8229BB18 *s)
{
    return 8 <= s->res ? s->bx.ptr : s->bx.buf;
}

static __forceinline int LocalIndex(Mgr_8229BB18 *mgr)
{
    int index = mgr->first->value;

    if (index < 0) {
        index = mgr->second->value;
        if (index < 0) {
            index = 0;
        } else {
            index = index == 0;
        }
    }
    return index;
}

static __forceinline void AssignText(WString_8229BB18 *s, const unsigned short *text)
{
    unsigned int length = fn_82F64CE0(text);

    fn_82297868(s, text, length);
}

static __forceinline float Clamp(float value, float low, float high)
{
    value = value - low >= 0.0f ? value : low;
    return value - high >= 0.0f ? high : value;
}

void fn_8229BB18(Obj_8229BB18 *self)
{
    unsigned short text[0x100];
    Var_8229BB18 args[2];
    Var_8229BB18 arg;
    int changed;
    int local;
    float total;
    int i;

    changed = 0;
    local = 0;
    total = 0.0f;
    if (self->mode != 0) {
        local = LocalIndex(fn_8249ABC0());
    }
    for (i = 0; i < sizeof(self->bars) / sizeof(self->bars[0]); i++) {
        Timer_8229BB18 *timer = self->bars[i].timer;
        float old = self->bars[i].value;
        float value;

        if (timer->done != 0) {
            value = 1.0f;
        } else {
            value = Clamp(1.0f - timer->elapsed / timer->duration, 0.0f, 1.0f);
        }
        if (value != old) {
            if (self->mode != 0 && self->waiting == 0 && timer->done != 0) {
                fn_82358FD8(self->strings, text, 0x100, "caption_waiting_player");
                if (i == local) {
                    self->waiting = 1;
                    AssignText(&self->first, text);
                    fn_8229CB40(self, text, CStr(&self->second));
                } else {
                    self->waiting = 2;
                    AssignText(&self->second, text);
                    fn_8229CB40(self, CStr(&self->first), text);
                }
            }
            changed = 1;
        }
        self->bars[i].value = value;
        total = value - total >= 0.0f ? value : total;
    }
    if (changed) {
        if (self->mode != 0) {
            Var_8229BB18 *p;
            float mine;
            float theirs;
            int n;

            theirs = self->bars[1 - local].value;
            mine = self->bars[local].value;
            for (n = 0; n < 2; n++) {
                args[n].a = 0;
                args[n].type = 0;
            }
            fn_82273CD8(&args[0], 3);
            args[0].u.d = mine;
            fn_82273CD8(&args[1], 3);
            args[1].u.d = theirs;
            fn_82672C20(self->movie, "_root.mc_panel.SetProgress", args, 2);
            p = args + 2;
            n = 1;
            do {
                p--;
                fn_82273C88(p);
                n--;
            } while (n >= 0);
        } else {
            arg.a = 0;
            arg.type = 0;
            fn_82273CD8(&arg, 3);
            arg.u.d = total;
            fn_82672C20(self->movie, "_root.mc_panel.SetProgress", &arg, 1);
            fn_82273C88(&arg);
        }
    }
}
