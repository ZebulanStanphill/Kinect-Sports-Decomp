typedef struct Value_827047D8 {
    unsigned char type;
    unsigned char pad1[7];
    double num;
} Value_827047D8;

typedef struct Stack_827047D8 {
    Value_827047D8 *top;
    Value_827047D8 *base;
    Value_827047D8 *limit;
    int padC;
    int pad10;
    unsigned int frame;
} Stack_827047D8;

typedef struct Global_827047D8 Global_827047D8;

typedef struct VmState_827047D8 {
    char pad0[8];
    Stack_827047D8 stack;
    char pad20[0x58];
    Global_827047D8 *global;
} VmState_827047D8;

typedef struct Iface_827047D8 Iface_827047D8;
typedef struct IfaceVtbl_827047D8 {
    void *slots[4];
    unsigned char (*Get)(Iface_827047D8 *self, VmState_827047D8 *vm, void *key, Value_827047D8 *out);
    void *slots2[6];
    unsigned char (*Lookup)(Iface_827047D8 *self, Global_827047D8 **g, void *key, Value_827047D8 *out);
} IfaceVtbl_827047D8;
struct Iface_827047D8 {
    IfaceVtbl_827047D8 *vt;
};

typedef struct Table_827047D8 {
    char pad[0x10];
    Iface_827047D8 iface;
} Table_827047D8;

struct Global_827047D8 {
    char pad0[0x74];
    char key74[0x194];
    char key208[0x98];
    Table_827047D8 *table;
    unsigned char state;
};

typedef struct Callee_827047D8 Callee_827047D8;
typedef struct CalleeVtbl_827047D8 {
    void *slots[10];
    void (*Call)(Callee_827047D8 *self, void *args, void *extra, int flag);
} CalleeVtbl_827047D8;
struct Callee_827047D8 {
    CalleeVtbl_827047D8 *vt;
};

typedef struct Func_827047D8 {
    Callee_827047D8 *callee;
    void *extra;
    unsigned char flags;
} Func_827047D8;

typedef struct Host_827047D8 Host_827047D8;
typedef struct HostVtbl_827047D8 {
    void *slots[23];
    VmState_827047D8 *(*GetVm)(Host_827047D8 *self);
} HostVtbl_827047D8;
struct Host_827047D8 {
    HostVtbl_827047D8 *vt;
};

typedef struct Channel_827047D8 {
    unsigned int value;
    char pad[0x20];
} Channel_827047D8;

typedef struct Obj_827047D8 {
    char pad0[0x68];
    Host_827047D8 *host;
    char pad6C[0x8f4];
    Channel_827047D8 channels[1];
} Obj_827047D8;

typedef struct ObjFlags_827047D8 {
    char pad[0xb00];
    unsigned int pad31 : 19;
    unsigned int scripted : 1;
    unsigned int rest : 12;
} ObjFlags_827047D8;

extern Table_827047D8 *fn_82696958(Value_827047D8 *v, VmState_827047D8 *vm);
extern void fn_82696B20(Func_827047D8 *out, Value_827047D8 *v, VmState_827047D8 *vm);
extern void fn_826826A8(Stack_827047D8 *stack);
extern void *fn_8269DFA0(void *out, Value_827047D8 *args, Value_827047D8 *self, VmState_827047D8 *vm,
                         int count, int index);
extern void fn_826828D8(void *p);
extern void fn_82683270(Stack_827047D8 *stack, int count);
extern void fn_82696330(Value_827047D8 *v);
extern void fn_826824B0(void *p);
extern void fn_82720CE0(Obj_827047D8 *obj, unsigned int index, unsigned int value);

static __forceinline void PushUInt_827047D8(Stack_827047D8 *stack, unsigned int n)
{
    double num = n;
    Value_827047D8 *v;

    stack->top++;
    if (stack->top >= stack->limit) {
        fn_826826A8(stack);
    }
    v = stack->top;
    if (v != 0) {
        v->num = num;
        v->type = 3;
    }
}

static __forceinline void Pop_827047D8(Stack_827047D8 *stack)
{
    fn_82696330(stack->top);
    stack->top--;
}

void fn_827047D8(Obj_827047D8 *obj, unsigned int index, unsigned int value)
{
    VmState_827047D8 *vm = obj->host->vt->GetVm(obj->host);
    Global_827047D8 **g;
    Table_827047D8 *t;
    Value_827047D8 v0;
    Value_827047D8 v1;
    Value_827047D8 v2;
    Func_827047D8 fn;
    char buf[32];

    if ((unsigned char)((ObjFlags_827047D8 *)obj)->scripted && (g = &vm->global, (*g)->state == 1)) {
        v0.type = 0;
        if ((*g)->table->iface.vt->Lookup(&(*g)->table->iface, g, (*g)->key74, &v0)) {
            t = fn_82696958(&v0, vm);
            if (t != 0) {
                v1.type = 0;
                if (t->iface.vt->Get(&t->iface, vm, (*g)->key208, &v1)) {
                    fn_82696B20(&fn, &v1, vm);
                    if (fn.callee != 0) {
                        Stack_827047D8 *stack;
                        void *args;

                        v2.type = 0;
                        stack = &vm->stack;
                        PushUInt_827047D8(stack, index);
                        PushUInt_827047D8(stack, value);
                        args = fn_8269DFA0(buf, &v2, &v0, vm, 2,
                                           (stack->top - stack->base) + stack->frame * 32 - 32);
                        fn.callee->vt->Call(fn.callee, args, fn.extra, 0);
                        fn_826828D8(buf);
                        if (stack->top - 2 < stack->base) {
                            fn_82683270(stack, 2);
                        } else {
                            Pop_827047D8(stack);
                            Pop_827047D8(stack);
                        }
                        fn_82696330(&v2);
                    }
                    if ((fn.flags & 2) == 0 && fn.callee != 0) {
                        fn_826824B0(fn.callee);
                    }
                    fn.callee = 0;
                    if ((fn.flags & 1) == 0 && fn.extra != 0) {
                        fn_826824B0(fn.extra);
                    }
                    fn.extra = 0;
                }
                fn_82696330(&v1);
            }
        }
        fn_82696330(&v0);
    } else if (value != obj->channels[index].value) {
        fn_82720CE0(obj, index, value);
    }
    obj->channels[index].value = value;
}
