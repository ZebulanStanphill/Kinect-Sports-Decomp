struct Owner_826CED60 {
    char pad0[0x288];
    void *heap; /* 0x288 */
    char pad28C[0x18];
    unsigned char state; /* 0x2a4 */
};

struct Context_826CED60 {
    char pad0[0x78];
    Owner_826CED60 *owner; /* 0x78 */
    unsigned char count;   /* 0x7c */
};

struct Bounds_826CED60 {
    float x;
    float y;
    float width;
    float height;
};

struct Value_826CED60 {
    unsigned char type; /* 0x00 */
    char pad1[3];
    unsigned char bit; /* 0x04 */
};

struct Source_826CED60;

struct SourceVtable_826CED60 {
    void *pad0[10];
    int (*getCount)(Source_826CED60 *self);
};

struct Source_826CED60 {
    SourceVtable_826CED60 *vtable;
};

struct Cache_826CED60 {
    char pad0[0x10];
    int count; /* 0x10 */
    char pad14[4];
    unsigned char dirty; /* 0x18 */
};

struct Widget_826CED60;

struct Vtable_826CED60 {
    void *pad0[22];
    Context_826CED60 *(*getContext)(Widget_826CED60 *self);
};

struct Widget_826CED60 {
    Vtable_826CED60 *vtable; /* 0x00 */
    char pad4[0x88];
    unsigned int flags; /* 0x8c */
    char pad90[0xc];
    Source_826CED60 *source; /* 0x9c */
    char padA0[4];
    Bounds_826CED60 *bounds; /* 0xa4 */
    char padA8[0x14];
    int index; /* 0xbc */
    char padC0[0xec];
    Cache_826CED60 *cache; /* 0x1ac */
    char pad1B0[0x10];
    int textId; /* 0x1c0 */
    char pad1C4[8];
    unsigned char options; /* 0x1cc */
    unsigned char modeA;   /* 0x1cd */
    unsigned char modeB;   /* 0x1ce */
};

extern "C" void *fn_8267B890(void *heap, int size, int flags);

class Object_82718C80
{
  public:
    Object_82718C80(Context_826CED60 *context);

    static void *operator new(unsigned int size, void *heap)
    {
        return fn_8267B890(heap, size, 0);
    }

  private:
    char storage[0x30];
};

extern "C" unsigned char fn_8269E188(Widget_826CED60 *self, int method, Value_826CED60 *value,
                                     unsigned char flags);
extern "C" void fn_827451A8(Object_82718C80 *object, Context_826CED60 *context, double *bounds);
extern "C" void fn_82696BC8(Value_826CED60 *value, Object_82718C80 *object);
extern "C" void fn_826824B0(Object_82718C80 *object);
extern "C" void fn_826959C8(Value_826CED60 *value);
extern "C" void fn_8269A1F0(Value_826CED60 *value, int number);
extern "C" void fn_82696408(Value_826CED60 *value, int textId);

static __forceinline void SetBool(Value_826CED60 *value, unsigned char bit)
{
    fn_826959C8(value);
    value->bit = bit;
    value->type = 2;
}

static __forceinline void SetNull(Value_826CED60 *value)
{
    fn_826959C8(value);
    value->type = 0;
}

extern "C" unsigned char fn_826CED60(Widget_826CED60 *self, int method, Value_826CED60 *value,
                                     unsigned char flags)
{
    if (fn_8269E188(self, method, value, flags))
        return 1;
    switch (method) {
    case 0x1c:
        SetBool(value, (self->options >> 5) & 1);
        return 1;

    case 0xc: {
        int number;
        if (self->cache != 0 && self->cache->dirty == 0)
            number = self->cache->count;
        else
            number = self->source->vtable->getCount(self->source);
        fn_8269A1F0(value, number);
        return 1;
    }

    case 5:
        fn_8269A1F0(value, self->source->vtable->getCount(self->source));
        return 1;

    case 4:
        fn_8269A1F0(value, self->index + 1);
        return 1;

    case 0x21:
        if (self->modeA != 0)
            SetBool(value, self->modeA == 1);
        else
            SetNull(value);
        return 1;

    case 0x22:
        if (self->modeB != 0)
            SetBool(value, self->modeB == 1);
        else
            SetNull(value);
        return 1;

    case 0x45:
        if (self->vtable->getContext(self)->owner->state == 1) {
            SetBool(value, (self->flags >> 11) & 1);
            return 1;
        }
        break;

    case 0x25:
        if (self->textId != 0) {
            fn_82696408(value, self->textId);
            return 1;
        }
        SetNull(value);
        break;

    case 0x24:
        if (self->vtable->getContext(self)->count >= 8) {
            if (self->bounds != 0) {
                Context_826CED60 *context = self->vtable->getContext(self);
                Object_82718C80 *object = new (context->owner->heap) Object_82718C80(context);
                Bounds_826CED60 *bounds = self->bounds;
                double rect[4];
                float scale = 0.05f;
                float y = bounds->y;
                float x = bounds->x;
                float h;
                float w;
                y *= scale;
                x *= scale;
                h = bounds->height;
                w = bounds->width;
                rect[1] = y;
                rect[0] = x;
                rect[3] = h * scale + y;
                rect[2] = w * scale + x;
                fn_827451A8(object, context, rect);
                fn_82696BC8(value, object);
                if (object)
                    fn_826824B0(object);
            } else {
                SetNull(value);
            }
            return 1;
        }
        break;
    }
    return 0;
}
