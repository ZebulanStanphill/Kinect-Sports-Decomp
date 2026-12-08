typedef struct Header_82AC5A38 {
    char pad0[0x18];
    unsigned int constantCount; /* 0x18 */
} Header_82AC5A38;

typedef struct Name_82AC5A38 {
    char pad0[4];
    unsigned int length; /* 0x4 */
} Name_82AC5A38;

typedef struct RegisterList_82AC5A38 {
    unsigned int count;    /* 0x0 */
    unsigned int items[1]; /* 0x4 */
} RegisterList_82AC5A38;

typedef struct Context_82AC5A38 {
    Header_82AC5A38 *header; /* 0x00 */
    char pad4[4];
    void *blocks;            /* 0x08 */
    unsigned int *constants; /* 0x0c */
    void *samplers;          /* 0x10 */
    void *links;             /* 0x14 */
    void *outputs;           /* 0x18 */
    unsigned int flags;      /* 0x1c */
    char pad20[8];
    unsigned char compact; /* 0x28 */
    char pad29[3];
    void *inputs;        /* 0x2c */
    Name_82AC5A38 *name; /* 0x30 */
    char pad34[0x10];
    char *base;        /* 0x44 */
    unsigned int size; /* 0x48 */
    char pad4c[4];
    unsigned int extraSize;          /* 0x50 */
    RegisterList_82AC5A38 registers; /* 0x54 */
} Context_82AC5A38;

extern long fn_82AC5320(void *inputs, Context_82AC5A38 *context);
extern long fn_82AC5428(void *blocks, Context_82AC5A38 *context);
extern long fn_82AC5880(Context_82AC5A38 *context);
extern long fn_82AC55A0(void *samplers, Context_82AC5A38 *context);
extern long fn_82AC5698(void *outputs, Context_82AC5A38 *context);
extern long fn_82AC5778(void *links, Context_82AC5A38 *context);

static __forceinline int InRange(const char *base, unsigned int size, const void *pointer,
                                 unsigned __int64 length)
{
    if ((const char *)pointer < base) {
        return 0;
    }
    if ((unsigned __int64)(unsigned int)pointer + length > (__int64)base + size) {
        return 0;
    }
    return 1;
}

long fn_82AC5A38(Context_82AC5A38 *context)
{
    unsigned int size = context->size;
    long hr;
    Name_82AC5A38 *name;
    unsigned int *constants;
    RegisterList_82AC5A38 *registers;
    unsigned int value;
    unsigned int flags;
    unsigned int count;
    unsigned int previous;
    unsigned int i;

    if ((unsigned __int64)context->extraSize + context->size > 0xad208) {
        return 0x80004005;
    }
    hr = fn_82AC5320(context->inputs, context);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82AC5428(context->blocks, context);
    if (hr < 0) {
        return hr;
    }
    name = context->name;
    if (name != 0) {
        if (!InRange(context->base, size, name, 8)) {
            return 0x80004005;
        }
        if (name->length >= 0x104) {
            return 0x80004005;
        }
        if (!InRange(context->base, size, name, ((name->length + 3) & ~3) + 8)) {
            return 0x80004005;
        }
    }
    hr = fn_82AC5880(context);
    if (hr < 0) {
        return hr;
    }
    if (context->compact != 0) {
        flags = context->flags;
        constants = context->constants;
        if ((flags & 0x20000) != 0) {
            return 0x80004005;
        }
        if ((flags & 0x40000) != 0) {
            return 0x80004005;
        }
        if (!InRange(context->base, context->size, constants, (unsigned __int64)((flags >> 5) & 0x1f) * 4)) {
            return 0x80004005;
        }
        count = (flags >> 5) & 0x1f;
        previous = 0;
        for (i = 0; i < count; i++) {
            value = *constants;
            if (i != 0 && previous >= (value & 0xff)) {
                return 0x80004005;
            }
            previous = value & 0xff;
            constants++;
        }
    } else {
        constants = context->constants;
        if (!InRange(context->base, context->size, constants,
                     (unsigned __int64)context->header->constantCount * 4)) {
            return 0x80004005;
        }
        hr = fn_82AC55A0(context->samplers, context);
        if (hr < 0) {
            return hr;
        }
        hr = fn_82AC5698(context->outputs, context);
        if (hr < 0) {
            return hr;
        }
        hr = fn_82AC5778(context->links, context);
        if (hr < 0) {
            return hr;
        }
    }
    registers = &context->registers;
    for (i = registers->count - 2; i < registers->count; i++) {
        if ((registers->items[i] & 0xc0000000) != 0) {
            return 0x80004005;
        }
    }
    return 0;
}
