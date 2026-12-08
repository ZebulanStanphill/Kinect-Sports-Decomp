typedef struct Object_82988378 Object_82988378;
typedef struct Value_82988378 Value_82988378;

typedef struct Input_82988378 {
    int pad00;
    int type; /* 0x04 */
    char pad08[8];
    char payload[4]; /* 0x10 */
} Input_82988378;

typedef struct Provider_82988378 Provider_82988378;

typedef struct ProviderVtable_82988378 {
    void *slot00;
    Value_82988378 *(*get)(Provider_82988378 *provider);
} ProviderVtable_82988378;

struct Provider_82988378 {
    ProviderVtable_82988378 *vtable;
};

typedef struct Context_82988378 {
    char pad00[0x10];
    int first;  /* 0x10 */
    int second; /* 0x14 */
    char pad18[0x10];
    int pad28;
    int flags;                   /* 0x2c */
    void *type;                  /* 0x30 */
    Provider_82988378 *provider; /* 0x34 */
} Context_82988378;

typedef struct Parser_82988378 {
    char pad00[0x14];
    void *scope;
    char pad18[0x3c];
    int strict; /* 0x54 */
} Parser_82988378;

struct Object_82988378 {
    char pad00[0x10];
    void *type;
    char pad14[0xc];
    Value_82988378 *value; /* 0x20 */
};

extern void *fn_82930318(unsigned int size);
extern Context_82988378 *fn_82932548(void *storage);
extern void *fn_82931D88(void *storage, int a, int b, int c, int d, int e, int flags);
extern Object_82988378 *fn_82933088(void *storage, int a, int b, int c, int d, int e, const void *payload);
extern Value_82988378 *fn_82933578(void *storage, int mode, int first, int second, const void *payload);
extern Value_82988378 *fn_829304E0(void *storage, Value_82988378 *value, int kind, const char *name);
extern void *fn_82930458(void *type);
extern int fn_829873C0(Parser_82988378 *self, int kind, const void *payload, int a, int b, void *scope,
                       int strict, Context_82988378 **out, void **auxiliary);
extern void fn_829814B0(Parser_82988378 *self, void *type, int mode);
extern void fn_82983380(Parser_82988378 *self, Object_82988378 *object);

Object_82988378 *fn_82988378(Parser_82988378 *self, const Input_82988378 *input, Context_82988378 *provided)
{
    Context_82988378 *found = 0;
    unsigned char created = 0;
    Context_82988378 *context;
    const void *payload;
    void *memory;
    void *type;
    Object_82988378 *object;
    Value_82988378 *value;

    if (!input || input->type != 3) {
        return 0;
    }
    payload = input->payload;
    if (provided == 0) {
        if (fn_829873C0(self, 1, payload, 0, 0, self->scope, self->strict != 0, &found, 0) != 0) {
            if (self->strict) {
                goto fail;
            }
            memory = fn_82930318(0x58);
            context = memory ? fn_82932548(memory) : 0;
            if (!context) {
                return 0;
            }
            created = 1;
            context->second = 1;
            {
                int *flags = &context->flags;
                context->pad28 = 0;
                *flags = 0x202;
            }
            memory = fn_82930318(0x28);
            context->type = memory ? fn_82931D88(memory, 0, 5, 0, 1, 1, 0x200200) : 0;
            if (!context->type) {
                return 0;
            }
        } else {
            context = found;
        }
    } else {
        context = provided;
    }
    memory = fn_82930318(0x50);
    object = memory ? fn_82933088(memory, 0, 0, 0, 0, 1, payload) : 0;
    if (!object) {
        goto fail;
    }
    if (context->provider) {
        object->value = context->provider->vtable->get(context->provider);
        if (!object->value) {
            goto fail;
        }
    } else {
        memory = fn_82930318(0x40);
        object->value =
            memory ? fn_82933578(memory, created ? 7 : 6, context->first, context->second, payload) : 0;
        if (!object->value) {
            goto fail;
        }
    }
    type = fn_82930458(context->type);
    object->type = type;
    if (provided) {
        fn_829814B0(self, type, 0);
    }
    memory = fn_82930318(0x14);
    value = memory ? fn_829304E0(memory, object->value, 0, "Value") : 0;
    if (!value) {
        goto fail;
    }
    object->value = value;
    fn_82983380(self, object);
    goto done;
fail:
    object = 0;
done:
    return object;
}
