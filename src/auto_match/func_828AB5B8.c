typedef struct ValueProvider_828AB5B8 ValueProvider_828AB5B8;

typedef struct ValueProviderVtable_828AB5B8 {
    char pad0[0x14];
    unsigned int *(*getValues)(ValueProvider_828AB5B8 *self);
} ValueProviderVtable_828AB5B8;

struct ValueProvider_828AB5B8 {
    ValueProviderVtable_828AB5B8 *vtable;
};

typedef struct Range_828AB5B8 {
    char pad0[0x5c];
    unsigned int minimum;
    unsigned int maximum;
} Range_828AB5B8;

typedef struct Context_828AB5B8 {
    char pad0[0x18];
    Range_828AB5B8 *range;
    char pad1c[4];
    ValueProvider_828AB5B8 *provider;
    char pad24[4];
    void *observer;
} Context_828AB5B8;

extern int fn_8240D928(void *key);
extern void fn_8289AC08(Context_828AB5B8 *context, int a, int b, int c, void *key);
extern unsigned char fn_82897BA8(Range_828AB5B8 *range);
extern void fn_828A1318(void *observer, Context_828AB5B8 *context);

void fn_828AB5B8(Context_828AB5B8 *context, unsigned int value, void *key)
{
    unsigned int *values;
    int offset;
    if (value < context->range->minimum || value > context->range->maximum) {
        return;
    }
    if (context->provider == 0 || context->provider->vtable->getValues(context->provider) == 0) {
        return;
    }
    if (context->provider != 0)
        values = context->provider->vtable->getValues(context->provider);
    else
        values = 0;
    offset = (fn_8240D928(key) + 5) * 4;
    if (value != *(unsigned int *)((char *)values + offset)) {
        fn_8289AC08(context, 1, 0, 1, key);
        *(unsigned int *)((char *)values + offset) = value;
        fn_8289AC08(context, 1, 1, 1, key);
        if (fn_82897BA8(context->range) == 0)
            fn_828A1318(context->observer, context);
    }
}
