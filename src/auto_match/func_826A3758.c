typedef struct Value_826A3758 {
    unsigned char type; /* 0x00 */
} Value_826A3758;

typedef struct Global_826A3758 {
    char pad0[0x10];
    char prototype[0x290]; /* 0x10 */
    void *arrayClass;      /* 0x2a0 */
} Global_826A3758;

typedef struct Environment_826A3758 {
    char pad0[0x78];
    Global_826A3758 *global; /* 0x78 */
} Environment_826A3758;

typedef struct Array_826A3758 {
    char pad0[0x34];
    void **items;      /* 0x34 */
    int size;          /* 0x38 */
} Array_826A3758;

typedef struct Result_826A3758 {
    char pad0[0x34];
    char items[1]; /* 0x34 */
} Result_826A3758;

typedef struct Call_826A3758 {
    int pad0;
    Value_826A3758 *result;  /* 0x04 */
    char *thisObject;        /* 0x08 */
    char padc[0xc];
    Environment_826A3758 *env; /* 0x18 */
    int argCount;              /* 0x1c */
} Call_826A3758;

extern unsigned char fn_82695468(Call_826A3758 *call, int type);
extern void fn_826954C0(Call_826A3758 *call, const char *className, int a, int b);
extern void fn_826959C8(Value_826A3758 *value);
extern Value_826A3758 *fn_826957D0(Call_826A3758 *call, int index);
extern double fn_826972E0(Value_826A3758 *value, Environment_826A3758 *env);
extern Result_826A3758 *fn_826B32D0(Environment_826A3758 *env, void *cls, char *prototype, int a, int b);
extern void fn_826A2F80(Result_826A3758 *array, void *item);
extern void fn_826EBE48(char *items, void **item);
extern void fn_82696BC8(Value_826A3758 *value, Result_826A3758 *object);
extern void fn_826A2FF8(Array_826A3758 *array, int start, int count);
extern void fn_826A30B8(Array_826A3758 *array, int start, int count);
extern void fn_826A1F38(Array_826A3758 *array, int index, Value_826A3758 *value);
extern void fn_826824B0(Result_826A3758 *object);

static __forceinline Result_826A3758 *NewArray(Environment_826A3758 *env)
{
    Global_826A3758 *global = env->global;

    return fn_826B32D0(env, global->arrayClass, global->prototype, 0, -1);
}

/* Array.prototype.splice(start, deleteCount, items...) */
void fn_826A3758(Call_826A3758 *call)
{
    Array_826A3758 *array;
    Result_826A3758 *removed;
    int start;
    int count;

    if (!fn_82695468(call, 7)) {
        fn_826954C0(call, "Array", 0, 0);
        return;
    }
    array = call->thisObject != 0 ? (Array_826A3758 *)(call->thisObject - 0x10) : 0;
    if (call->argCount == 0) {
        Value_826A3758 *result = call->result;

        fn_826959C8(result);
        result->type = 0;
        return;
    }
    start = (int)fn_826972E0(fn_826957D0(call, 0), call->env);
    if (start < 0) {
        start = array->size + start;
        start = start < 0 ? 0 : start;
    }
    if (start > array->size)
        start = array->size;
    count = array->size - start;
    if (call->argCount >= 2) {
        count = (int)fn_826972E0(fn_826957D0(call, 1), call->env);
        count = count < 0 ? 0 : count;
        if (count + start >= array->size)
            count = array->size - start;
    }
    removed = NewArray(call->env);
    if (removed != 0) {
        int i;

        for (i = 0; i < count; i++) {
            void **items = array->items;
            void *item = items[start + i];

            if ((int)item != 0) {
                fn_826A2F80(removed, item);
            } else {
                void *none = 0;

                fn_826EBE48(removed->items, &none);
            }
        }
        fn_82696BC8(call->result, removed);
        if (count != 0)
            fn_826A2FF8(array, start, count);
        if (call->argCount >= 3) {
            fn_826A30B8(array, start, call->argCount - 2);
            for (i = 2; i < call->argCount; i++)
                fn_826A1F38(array, start + i - 2, fn_826957D0(call, i));
        }
        fn_826824B0(removed);
    }
}
