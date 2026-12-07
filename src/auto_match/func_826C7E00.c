typedef struct Context_826C7E00 {
    int pad0;
    unsigned char *buffer; /* 0x04 */
    int pad8[4];
    int frame;         /* 0x18 */
    int argumentCount; /* 0x1c */
} Context_826C7E00;

typedef struct Object_826C7E00 {
    int pad0;
    int refs; /* 0x04 */
} Object_826C7E00;

typedef struct Shared_826C7E00 {
    int pad0;
    int pad4;
    int refs; /* 0x08 */
} Shared_826C7E00;

extern void fn_8267C498(Object_826C7E00 *object);
extern void fn_826944C8(Shared_826C7E00 *shared);
extern int fn_826957D0(Context_826C7E00 *context, int index);
extern void fn_826959C8(unsigned char *buffer);
extern void fn_82696480(unsigned char *buffer, Object_826C7E00 *object);
extern int fn_82696AD0(int value, int frame);
extern void fn_82696D38(Shared_826C7E00 **out, int value, int frame, int length, int flags);
extern float fn_826972E0(int value, int frame);
extern unsigned int fn_8269A418(void *resolver);
extern Object_826C7E00 *fn_8269B0E8(void *resolver, Shared_826C7E00 **value, int index, int extra);
extern void *fn_826C59F8(Context_826C7E00 *context);

void fn_826C7E00(Context_826C7E00 *context)
{
    unsigned char *buffer;
    void *resolver;
    int extra;
    int frame;
    int value;
    Shared_826C7E00 *shared;
    Shared_826C7E00 *released;
    Object_826C7E00 *object;

    buffer = context->buffer;
    fn_826959C8(buffer);
    extra = 0;
    *buffer = 0;
    resolver = fn_826C59F8(context);
    if (resolver != 0 && context->argumentCount >= 2) {
        if (context->argumentCount == 3) {
            extra = fn_82696AD0(fn_826957D0(context, 2), context->frame);
        }
        frame = context->frame;
        value = fn_826957D0(context, 0);
        fn_82696D38(&shared, value, frame, -1, 0);
        object = fn_8269B0E8(resolver, &shared,
                             (int)fn_826972E0(fn_826957D0(context, 1), context->frame) + 0x4000, extra);
        if (object != 0) {
            object->refs++;
        }
        released = shared;
        if (--released->refs == 0) {
            fn_826944C8(released);
        }
        if (fn_8269A418(resolver) >= 6) {
            fn_82696480(context->buffer, object);
        }
        if (object != 0) {
            fn_8267C498(object);
        }
    }
}
