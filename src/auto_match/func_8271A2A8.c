typedef struct Value_8271A2A8 {
    unsigned char type;
    unsigned char pad[3];
    unsigned char boolean; /* 0x04 */
    unsigned char storage[11];
} Value_8271A2A8;

typedef struct Object_8271A2A8 {
    int type;
    int references; /* 0x04 */
} Object_8271A2A8;

typedef struct Shared_8271A2A8 {
    int pad0;
    int pad4;
    int refs; /* 0x08 */
} Shared_8271A2A8;

typedef struct Call_8271A2A8 {
    int pad0;
    Value_8271A2A8 *result; /* 0x04 */
    int pad8[4];
    void *environment; /* 0x18 */
    int argumentCount; /* 0x1c */
} Call_8271A2A8;

#define VALUE_OBJECT 7

extern char lbl_82196582[];
extern void fn_8267C498(Object_8271A2A8 *object);
extern void fn_826944C8(Shared_8271A2A8 *shared);
extern Object_8271A2A8 *fn_82695370(Value_8271A2A8 *value, void *environment);
extern Value_8271A2A8 *fn_826957D0(Call_8271A2A8 *call, int index);
extern void fn_826959C8(Value_8271A2A8 *value);
extern void fn_82696D38(Shared_8271A2A8 **out, Value_8271A2A8 *value, void *environment, int length,
                        int flags);
extern int fn_82697610(Value_8271A2A8 *value, void *environment);
extern void *fn_826A7398(void *environment);
extern Object_8271A2A8 *fn_826A98D8(void *environment, Shared_8271A2A8 **name, int flags);
extern Object_8271A2A8 *fn_826F6FA8(void *registry, int id);
extern void fn_827035B0(void *registry, Object_8271A2A8 *object, const char *tag, int a, int b);

static Object_8271A2A8 *AddReference(Object_8271A2A8 *object)
{
    if (object != 0) {
        object->references++;
    }
    return object;
}

void fn_8271A2A8(Call_8271A2A8 *call)
{
    Value_8271A2A8 *result;
    Object_8271A2A8 *object;
    Shared_8271A2A8 *shared;
    unsigned char type;
    unsigned char numeric;

    result = call->result;
    fn_826959C8(result);
    result->boolean = 0;
    result->type = 2;
    if (call->argumentCount < 1) {
        return;
    }
    if (fn_826957D0(call, 0)->type == VALUE_OBJECT) {
        object = AddReference(fn_82695370(fn_826957D0(call, 0), call->environment));
    } else {
        type = fn_826957D0(call, 0)->type;
        numeric = type == 3 || type == 4;
        if (numeric) {
            int id = fn_82697610(fn_826957D0(call, 0), call->environment);

            object = AddReference(fn_826F6FA8(fn_826A7398(call->environment), id));
        } else {
            void *environment = call->environment;
            Value_8271A2A8 *name = fn_826957D0(call, 0);
            Shared_8271A2A8 *released;

            fn_82696D38(&shared, name, environment, -1, 0);
            object = fn_826A98D8(call->environment, &shared, 0);
            if (object != 0) {
                object->references++;
            }
            released = shared;
            if (--released->refs == 0) {
                fn_826944C8(released);
            }
        }
    }
    if (object != 0) {
        fn_827035B0(fn_826A7398(call->environment), object, lbl_82196582, 0, 0);
        result = call->result;
        fn_826959C8(result);
        result->type = 2;
        result->boolean = 1;
        fn_8267C498(object);
    }
}
