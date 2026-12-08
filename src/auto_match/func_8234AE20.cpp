struct String_8234AE20 {
    union {
        char buffer[16];
        char *pointer;
    };
    unsigned int size;     /* 0x10 */
    unsigned int capacity; /* 0x14 */
};

struct Owned_8234AE20;

struct OwnedVtbl_8234AE20 {
    void (*destroy)(Owned_8234AE20 *self, int flags);
};

struct Owned_8234AE20 {
    OwnedVtbl_8234AE20 *vtbl;
};

struct Emotion_8234AE20;

struct Binder_8234AE20 {
    void (*method)(Emotion_8234AE20 *self);
    Emotion_8234AE20 *object;
    int extra;
};

struct Box_8234AE20 {
    void *vtbl;
    Binder_8234AE20 callee;
};

struct Function_8234AE20 {
    union {
        double align;
        char space[16];
    };
    Box_8234AE20 *impl;
};

struct Callback_8234AE20 {
    void *vtbl;
    int pad4;
    Function_8234AE20 f;
};

struct Emotion_8234AE20 {
    int id;                  /* 0x00 */
    String_8234AE20 name;    /* 0x04 */
    int pad1c;               /* 0x1c */
    Owned_8234AE20 *owned;   /* 0x20 */
    int f24;                 /* 0x24 */
    int f28;                 /* 0x28 */
    int f2c;                 /* 0x2c */
    float weight;            /* 0x30 */
    int f34;                 /* 0x34 */
    int enabled;             /* 0x38 */
    int f3c;                 /* 0x3c */
    float speed;             /* 0x40 */
    int pad44;               /* 0x44 */
    Callback_8234AE20 callback; /* 0x48 */
};

extern "C" {
extern void *lbl_821C2424[];
extern void *lbl_821B1C70[];
extern const float lbl_821916FC;
void fn_82230110(String_8234AE20 *self, const char *text);
unsigned int fn_8234B190(Emotion_8234AE20 *self, const char *name);
void *fn_827F2038(unsigned int size);
Owned_8234AE20 *fn_827F3070(void *memory, void *source);
void fn_8234B0C8(Emotion_8234AE20 *self, const char *name, float weight);
void fn_8234B400(Emotion_8234AE20 *self);
void fn_82511668(Callback_8234AE20 *self, Function_8234AE20 *f);
void fn_825113E0(void *dispatcher, int event, Callback_8234AE20 *callback);
}

inline void *operator new(unsigned int, void *where)
{
    return where;
}

static __forceinline const char *CStr(const String_8234AE20 *s)
{
    return s->capacity >= 16 ? s->pointer : s->buffer;
}

extern "C" Emotion_8234AE20 *fn_8234AE20(Emotion_8234AE20 *self, void *source, void *dispatcher, int id)
{
    self->id = id;
    fn_82230110(&self->name, "neutral");
    self->owned = 0;
    self->f24 = 0;
    self->f28 = 0;
    self->f2c = 0;
    self->weight = 0.0f;
    self->f34 = 0;
    self->enabled = 1;
    self->f3c = 0;
    self->speed = lbl_821916FC;
    Callback_8234AE20 *callback = &self->callback;
    callback->vtbl = lbl_821C2424;
    callback->f.impl = 0;
    if (fn_8234B190(self, CStr(&self->name)) != 0) {
        void *memory = fn_827F2038(0x110);
        Owned_8234AE20 *created = memory != 0 ? fn_827F3070(memory, source) : 0;
        Owned_8234AE20 *old = self->owned;
        if (created != old) {
            if (old != 0) {
                old->vtbl->destroy(old, 1);
            }
            self->owned = created;
        }
        fn_8234B0C8(self, CStr(&self->name), 0.0f);
        {
            Function_8234AE20 f;
            Binder_8234AE20 binder;
            binder.method = fn_8234B400;
            binder.object = self;
            Box_8234AE20 *box = new (f.space) Box_8234AE20;
            box->vtbl = lbl_821B1C70;
            box->callee = binder;
            f.impl = box;
            fn_82511668(callback, &f);
        }
        fn_825113E0(dispatcher, 0xd, callback);
    }
    return self;
}
