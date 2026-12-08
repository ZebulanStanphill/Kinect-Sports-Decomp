typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Data_823EB188 {
    int id;             /* 0x0 */
    int value;          /* 0x4 */
    int slots[3];       /* 0x8 */
    unsigned char flag; /* 0x14 */
} Data_823EB188;

typedef struct Dispatcher_823EB188 {
    char pad0[0x138];
    int callbacks; /* 0x138 */
} Dispatcher_823EB188;

typedef struct Owner_823EB188 {
    char pad0[0x9f8];
    Dispatcher_823EB188 dispatcher; /* 0x9f8 */
} Owner_823EB188;

typedef struct Method_823EB188 {
    void (*fn)(void);
    int adjust;
} Method_823EB188;

typedef struct Bind_823EB188 {
    Method_823EB188 method; /* 0x0 */
    Owner_823EB188 *obj;    /* 0x8 */
    int pad;
    int kind;           /* 0x10 */
    __vector4 v;        /* 0x20 */
    Data_823EB188 data; /* 0x30 */
} Bind_823EB188;

typedef struct Func_823EB188 {
    int words[6];
} Func_823EB188;

typedef struct World_823EB188 {
    char pad0[0x710];
    int events; /* 0x710 */
} World_823EB188;

typedef struct Self_823EB188 {
    World_823EB188 *world; /* 0x0 */
    Owner_823EB188 *owner; /* 0x4 */
} Self_823EB188;

extern void fn_8227CB30(int *list, Func_823EB188 *f);
extern void fn_82359C18(Func_823EB188 *f);
extern void fn_823CF178(void);
extern Func_823EB188 *fn_823D2008(Func_823EB188 *out, Bind_823EB188 b);
extern void fn_823831D8(int *events);

void fn_823EB188(Self_823EB188 *self, int kind, Data_823EB188 *data, __vector4 v)
{
    Func_823EB188 f;
    Func_823EB188 *pf;
    Bind_823EB188 b;
    Method_823EB188 m;
    Owner_823EB188 *owner = self->owner;

    m.fn = fn_823CF178;
    m.adjust = 0;
    b.v = v;
    b.obj = owner;
    b.kind = kind;
    b.method = m;
    b.data = *data;
    pf = fn_823D2008(&f, b);
    fn_8227CB30(&owner->dispatcher.callbacks, pf);
    fn_82359C18(pf);
    fn_823831D8(&self->world->events);
}
