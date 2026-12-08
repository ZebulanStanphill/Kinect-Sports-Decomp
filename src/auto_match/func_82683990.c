typedef struct Value_82683990 {
    unsigned char type;
    char data[15];
} Value_82683990;

typedef struct Variant_82683990 {
    unsigned int value;
    int flags;
    unsigned int data[2];
} Variant_82683990;

typedef struct Array_82683990 {
    Variant_82683990 *data;
    int size;
    int capacity;
} Array_82683990;

typedef struct Source_82683990 {
    void *pad0;
    unsigned int key;
    const Value_82683990 *value;
    char padc[0xc];
    void *context;
    int count;
} Source_82683990;

typedef struct Arguments_82683990 {
    Variant_82683990 *result;
    int context;
    Variant_82683990 *value;
    Variant_82683990 *first;
    Variant_82683990 *rest;
    int count;
    int flags;
} Arguments_82683990;

typedef struct Handler_82683990 Handler_82683990;

typedef struct HandlerOps_82683990 {
    void *pad0;
    void (*invoke)(Handler_82683990 *, Arguments_82683990 *);
} HandlerOps_82683990;

struct Handler_82683990 {
    const HandlerOps_82683990 *ops;
};

typedef struct Job_82683990 {
    char pad0[0x30];
    Handler_82683990 *handler;
    int flags;
} Job_82683990;

extern void fn_82273C88(Variant_82683990 *);
extern void fn_8267BE38(unsigned int);
extern void fn_82681D00(int, Variant_82683990 *, unsigned int);
extern void fn_82682D30(int, void *, const Value_82683990 *, Variant_82683990 *);
extern void fn_82683770(Variant_82683990 *, int);
extern void fn_82683928(Array_82683990 *, const Variant_82683990 *);
extern const Value_82683990 *fn_826957D0(Source_82683990 *, int);
extern void fn_826959C8(Value_82683990 *);
extern void fn_82696330(Value_82683990 *);
extern void fn_82696CB8(Value_82683990 *, const Value_82683990 *);
extern int fn_826A7398(void *);

void fn_82683990(Job_82683990 *self, Source_82683990 *source)
{
    Array_82683990 values;
    Value_82683990 first;
    Variant_82683990 result;
    Variant_82683990 value;
    Arguments_82683990 args;
    Variant_82683990 *data;
    int count;
    int i;
    void *context = source->context;

    values.data = 0;
    values.size = 0;
    values.capacity = 0;
    value.value = 0;
    value.flags = 0;
    result.value = 0;
    result.flags = 0;
    first.type = 0;
    if (source->value != 0) {
        fn_82696CB8(&first, source->value);
    } else {
        fn_826959C8(&first);
        first.type = 1;
    }
    fn_82682D30(fn_826A7398(context), context, &first, &value);
    fn_82683928(&values, &value);

    for (i = 0; i < source->count; ++i) {
        Variant_82683990 item;
        const Value_82683990 *input;

        item.value = 0;
        item.flags = 0;
        input = fn_826957D0(source, i);
        fn_82682D30(fn_826A7398(context), context, input, &item);
        fn_82683928(&values, &item);
        fn_82273C88(&item);
    }

    args.context = fn_826A7398(context);
    args.result = &result;
    data = values.data;
    args.value = &value;
    if (source->count > 0)
        args.rest = data + 1;
    else
        args.rest = 0;
    args.flags = self->flags;
    count = values.size;
    args.first = data;
    args.count = count - 1;
    self->handler->ops->invoke(self->handler, &args);
    if ((result.flags & 0x8f) != 0) {
        unsigned int key = source->key;
        fn_82681D00(fn_826A7398(context), &result, key);
    }
    fn_82696330(&first);
    fn_82273C88(&result);
    fn_82273C88(&value);
    fn_82683770(data, count);
    fn_8267BE38((unsigned int)data);
}
