typedef struct Result_823B3908 {
    int a;          /* 0x00 */
    int b;          /* 0x04 */
    int handlers[3]; /* 0x08 */
} Result_823B3908;

typedef struct Binder_823B3908 {
    void (*call)(void);       /* 0x0 */
    Result_823B3908 *target;  /* 0x4 */
    int unused;               /* 0x8 */
} Binder_823B3908;

typedef struct Storage_823B3908 {
    unsigned __int64 words[3];
} Storage_823B3908;

typedef struct Function_823B3908 {
    unsigned int handler;     /* 0x0 */
    int pad;
    Storage_823B3908 storage; /* 0x8 */
} Function_823B3908;

typedef struct Owner_823B3908 {
    char pad0[0x2a8];
    void *events; /* 0x2a8 */
} Owner_823B3908;

extern char lbl_831DE3C8[];
extern void fn_823B39D8(void);
extern unsigned char fn_82D7E470(Binder_823B3908 *functor);
extern Function_823B3908 *fn_823B3808(Function_823B3908 *self, Function_823B3908 *src);
extern void fn_822C9BF8(void *events, int *handlers, Function_823B3908 *handler);
extern void fn_822DBD60(Function_823B3908 *function);

static __forceinline Binder_823B3908 Bind(void (*call)(void), Result_823B3908 *target)
{
    Binder_823B3908 binder;

    binder.call = call;
    binder.target = target;
    return binder;
}

Result_823B3908 *fn_823B3908(Result_823B3908 *result, Owner_823B3908 *owner)
{
    Binder_823B3908 binder = Bind(fn_823B39D8, result);
    Function_823B3908 function;
    Function_823B3908 copy;
    unsigned char assigned;
    void *events;

    result->handlers[0] = 0;
    function.handler = 0;
    result->handlers[2] = 0;
    result->a = 0;
    result->b = 0;
    result->handlers[1] = 0;
    if (!fn_82D7E470(&binder)) {
        *(Binder_823B3908 *)&function.storage = binder;
        assigned = 1;
    } else {
        assigned = 0;
    }
    if (assigned) {
        function.handler = (unsigned int)lbl_831DE3C8 | 1;
    } else {
        function.handler = 0;
    }
    events = owner->events;
    fn_822C9BF8(events, result->handlers, fn_823B3808(&copy, &function));
    fn_822DBD60(&function);
    return result;
}
