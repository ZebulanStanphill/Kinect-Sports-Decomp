struct Impl_82284D28;
typedef struct ImplVt_82284D28 {
    void *copy;
    void (*call)(struct Impl_82284D28 *self);
} ImplVt_82284D28;
typedef struct Impl_82284D28 {
    ImplVt_82284D28 *vt;
} Impl_82284D28;
typedef struct Function_82284D28 {
    int storage[4];
    Impl_82284D28 *impl; /* 0x10 */
} Function_82284D28;

typedef struct Entry_82284D28 {
    char pad[0x400];
    Function_82284D28 onFirst;  /* 0x400 */
    int pad414;
    Function_82284D28 onSecond; /* 0x418 */
} Entry_82284D28;

typedef struct Signal_82284D28 {
    int id;      /* 0x0 */
    float level; /* 0x4 */
    int c;       /* 0x8 */
    int d;       /* 0xC */
} Signal_82284D28;

typedef struct Value_82284D28 {
    int w0;
    int type;
    union {
        void *p;
        double d;
    } u;
} Value_82284D28;

typedef struct Ref_82284D28 {
    void *p;
    void *rc;
} Ref_82284D28;

typedef struct Wave_82284D28 {
    char pad0[0x158];
    float progress; /* 0x158 */
    int source;     /* 0x15C */
} Wave_82284D28;

extern __declspec(noreturn) void fn_82F63108(void);
extern Signal_82284D28 fn_82F4DCB0(int index);
extern void fn_82F4DCF8(int index);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern void fn_82273CD8(Value_82284D28 *value, int type);
extern void fn_82273C88(Value_82284D28 *value);
extern Ref_82284D28 *fn_82279C58(Ref_82284D28 *ref, Wave_82284D28 *self);
extern void fn_82672C20(void *movie, const char *name, Value_82284D28 *args, int count);
extern void fn_822315A0(void *rc);

static __forceinline void Call(Function_82284D28 *f)
{
    if (f->impl == 0)
        fn_82F63108();
    f->impl->vt->call(f->impl);
}

void fn_82284D28(Wave_82284D28 *self, Entry_82284D28 *entry)
{
    Signal_82284D28 signal;
    Value_82284D28 value;
    Ref_82284D28 ref;
    float percent;
    int i;

    if (self->source == -1) {
        for (i = 0; i < 2; i++) {
            signal = fn_82F4DCB0(i);
            if (signal.level > 1e-05f) {
                self->source = i;
                break;
            }
        }
    }
    if (self->source != -1) {
        float level;
        signal = fn_82F4DCB0(self->source);
        level = fn_82539560(signal.level, 0.0f, 0.99f, 0.0f, 1.0f);
        if (level > 1e-05f) {
            level = (level - self->progress) * 0.2f + self->progress;
        } else {
            self->source = -1;
            fn_82F4DCF8(-1);
            level = 0.0f;
        }
        self->progress = level;
    }
    value.w0 = 0;
    value.type = 0;
    percent = self->progress * 100.0f;
    fn_82273CD8(&value, 3);
    value.u.d = percent;
    fn_82672C20(fn_82279C58(&ref, self)->p, "_root.SetWaveProgress", &value, 1);
    if (ref.rc != 0) {
        fn_822315A0(ref.rc);
    }
    if (self->progress >= 0.95f) {
        if (entry->onFirst.impl != 0)
            Call(&entry->onFirst);
        if (entry->onSecond.impl != 0)
            Call(&entry->onSecond);
        self->source = -1;
        fn_82F4DCF8(-1);
    }
    fn_82273C88(&value);
}
