typedef struct Object_82681D00 {
    int field0;
    int field4;
    int refs; /* 0x08 */
} Object_82681D00;

typedef struct Value_82681D00 {
    unsigned char type; /* 0x00 */
    char pad1[3];
    unsigned char byteValue; /* 0x04 */
} Value_82681D00;

typedef struct Source_82681D00 {
    int field0;
    unsigned int flags; /* 0x04 */

    union {
        unsigned char b;
        double d;
        unsigned int id;
        char *data;
    } u; /* 0x08 */
} Source_82681D00;

typedef struct Context_82681D00 {
    char pad0[0x9e4];
    char *strings; /* 0x9e4 */
} Context_82681D00;

extern void fn_826944C8(Object_82681D00 *object);
extern void fn_826959C8(Value_82681D00 *value);
extern void fn_82681898(Value_82681D00 *value, double number);
extern void fn_82681838(Value_82681D00 *value, Object_82681D00 **object);
extern Object_82681D00 *fn_82694700(void *table, unsigned int id);
extern Object_82681D00 *fn_82694738(void *table, unsigned int id);
extern void fn_82696BC8(Value_82681D00 *value, char *object);
extern void fn_82696408(Value_82681D00 *value, unsigned int id);

static __forceinline void SetObject(Value_82681D00 *value, Object_82681D00 *object)
{
    Object_82681D00 *held = object;

    {
        int *pRefs = &object->refs;
        (*pRefs)++;
    }
    fn_82681838(value, &held);
    if (--object->refs == 0) {
        fn_826944C8(object);
    }
}

void fn_82681D00(Context_82681D00 *context, Source_82681D00 *source, Value_82681D00 *value)
{
    unsigned int flags = source->flags;
    Object_82681D00 *held;

    switch (flags & 0x8f) {
    case 0:
        fn_826959C8(value);
        value->type = 0;
        break;
    case 2: {
        unsigned char b = source->u.b;
        fn_826959C8(value);
        value->byteValue = b;
        value->type = 2;
        break;
    }
    case 1:
        fn_826959C8(value);
        value->type = 1;
        break;
    case 3:
        fn_82681898(value, source->u.d);
        break;
    case 4:
        if ((unsigned char)(flags >> 6) & 1) {
            SetObject(value, (Object_82681D00 *)source->u.data);
        } else {
            SetObject(value, fn_82694700(context->strings + 0x254, source->u.id));
        }
        break;
    case 5:
        if ((unsigned char)(flags >> 6) & 1) {
            Object_82681D00 *object = *(Object_82681D00 **)(source->u.data - 4);

            object->refs++;
            held = object;
            fn_82681838(value, &held);
            if (--object->refs == 0) {
                fn_826944C8(object);
            }
        } else {
            SetObject(value, fn_82694738(context->strings + 0x254, source->u.id));
        }
        break;
    case 6:
    case 7:
        fn_82696BC8(value, source->u.data != 0 ? source->u.data - 0x10 : 0);
        break;
    case 8:
        fn_82696408(value, source->u.id);
        break;
    }
}
