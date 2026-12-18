typedef struct Value_826A3298 {
    unsigned char type; /* 0x00 */
} Value_826A3298;

typedef struct Item_826A3298 {
    unsigned int words[4];
} Item_826A3298;

typedef struct Global_826A3298 {
    char pad0[0x10];
    char prototype[0x290]; /* 0x10 */
    void *arrayClass;      /* 0x2a0 */
} Global_826A3298;

typedef struct Environment_826A3298 {
    char pad0[0x78];
    Global_826A3298 *global; /* 0x78 */
} Environment_826A3298;

typedef struct Result_826A3298 {
    char pad0[0x34];
} Result_826A3298;

typedef struct Call_826A3298 {
    int pad0;
    Value_826A3298 *result; /* 0x04 */
    char *thisObject;       /* 0x08 */
    char padc[0xc];
    Environment_826A3298 *env; /* 0x18 */
    int argCount;              /* 0x1c */
} Call_826A3298;

extern unsigned char fn_82695468(Call_826A3298 *call, int type);
extern void fn_826954C0(Call_826A3298 *call, const char *className, int a, int b);
extern Result_826A3298 *fn_826B32D0(Environment_826A3298 *env, void *cls, char *prototype, int a, int b);
extern void fn_826961B0(Item_826A3298 *item, void *object);
extern void fn_826A2E40(Result_826A3298 *array, Environment_826A3298 *env, Item_826A3298 *item);
extern Item_826A3298 *fn_826957D0(Call_826A3298 *call, int index);
extern void fn_82696330(Item_826A3298 *item);
extern void fn_82696BC8(Value_826A3298 *value, Result_826A3298 *object);
extern void fn_826824B0(Result_826A3298 *object);

static __forceinline void *GetArrayClass(Environment_826A3298 *env)
{
    return env->global->arrayClass;
}

/* Array.prototype.concat(items...) */
void fn_826A3298(Call_826A3298 *call)
{
    void *array;
    Result_826A3298 *result;

    if (!fn_82695468(call, 7)) {
        fn_826954C0(call, "Array", 0, 0);
        return;
    }
    array = call->thisObject != 0 ? call->thisObject - 0x10 : 0;
    result = fn_826B32D0(call->env, GetArrayClass(call->env), call->env->global->prototype, 0, -1);
    if (result != 0) {
        Item_826A3298 item;
        int i;

        fn_826961B0(&item, array);
        fn_826A2E40(result, call->env, &item);
        fn_82696330(&item);
        for (i = 0; i < call->argCount; i++) {
            fn_826A2E40(result, call->env, fn_826957D0(call, i));
        }
    }
    fn_82696BC8(call->result, result);
    if (result != 0) {
        fn_826824B0(result);
    }
}
