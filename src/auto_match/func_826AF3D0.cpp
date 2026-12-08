typedef struct Obj_826AF3D0 Obj_826AF3D0;
typedef struct Ctx_826AF3D0 Ctx_826AF3D0;
typedef struct Visitor_826AF3D0 Visitor_826AF3D0;

typedef struct ObjVtbl_826AF3D0 {
    void *slot0[4];
    unsigned char (*slot10)(Obj_826AF3D0 *self, Ctx_826AF3D0 *ctx);
} ObjVtbl_826AF3D0;

struct Obj_826AF3D0 {
    ObjVtbl_826AF3D0 *vt;
};

typedef struct Lock_826AF3D0 {
    int unk0;
    int refs;
    int unk8[24];
    Obj_826AF3D0 target;
} Lock_826AF3D0;

typedef struct Counted_826AF3D0 {
    int unk0[2];
    int refs;
} Counted_826AF3D0;

typedef struct Slot_826AF3D0 {
    unsigned char type;
    Counted_826AF3D0 *ptr;
    int unk8[2];
} Slot_826AF3D0;

typedef struct Stack_826AF3D0 {
    Slot_826AF3D0 *top;
    Slot_826AF3D0 *base;
    Slot_826AF3D0 *end;
    int unkC[2];
    int depth;
} Stack_826AF3D0;

struct Ctx_826AF3D0 {
    int unk0[2];
    Stack_826AF3D0 stack;
};

typedef struct Frame_826AF3D0 {
    void *vt;
    unsigned char *value;
    Obj_826AF3D0 *target;
    int unkC;
    int unk10;
    unsigned char unk14;
    Ctx_826AF3D0 *ctx;
    int unk1C;
    int index;
} Frame_826AF3D0;

struct Visitor_826AF3D0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void visit(Frame_826AF3D0 *frame, void *arg, int flags);
};

typedef struct Handle_826AF3D0 {
    Visitor_826AF3D0 *visitor;
    void *arg;
    unsigned char flags;
} Handle_826AF3D0;

extern "C" char lbl_8200579C[];
extern "C" Lock_826AF3D0 *fn_826BD868(Obj_826AF3D0 *obj);
extern "C" void fn_82696610(unsigned char *value, Ctx_826AF3D0 *ctx, Obj_826AF3D0 *target, unsigned char *value2);
extern "C" void fn_8267C498(Lock_826AF3D0 *lock);
extern "C" void fn_82696378(Handle_826AF3D0 *h, unsigned char *value);
extern "C" void fn_826826A8(Stack_826AF3D0 *stack);
extern "C" void fn_826827F8(Stack_826AF3D0 *stack);
extern "C" void fn_826959C8(unsigned char *value);
extern "C" void fn_826828D8(Frame_826AF3D0 *frame);
extern "C" void fn_82696330(Slot_826AF3D0 *slot);
extern "C" void fn_826824B0(void *p);

extern "C" unsigned char fn_826AF3D0(Ctx_826AF3D0 *ctx, Obj_826AF3D0 *obj, Counted_826AF3D0 **out, unsigned char *value)
{
    unsigned char res;
    Lock_826AF3D0 *lock;
    Obj_826AF3D0 *target;
    Handle_826AF3D0 h;
    Frame_826AF3D0 frame;
    Stack_826AF3D0 *st;
    Slot_826AF3D0 *slot;
    Counted_826AF3D0 *c;

    res = obj->vt->slot10(obj, ctx);
    if (res != 0 && *value == 9) {
        lock = fn_826BD868(obj);
        if (lock != 0) {
            lock->refs++;
            target = &lock->target;
        } else {
            target = obj;
        }
        fn_82696610(value, ctx, target, value);
        if (lock != 0) {
            fn_8267C498(lock);
        }
    } else if (*value == 12) {
        fn_82696378(&h, value);
        if (h.visitor != 0) {
            st = &ctx->stack;
            st->top++;
            if (st->top >= st->end) {
                fn_826826A8(st);
            }
            slot = st->top;
            if (slot != 0) {
                slot->type = 5;
                c = *out;
                slot->ptr = c;
                c->refs++;
            }
            lock = fn_826BD868(obj);
            if (lock != 0) {
                lock->refs++;
            }
            fn_826959C8(value);
            *value = 0;
            target = lock != 0 ? &lock->target : obj;
            frame.value = value;
            frame.vt = lbl_8200579C;
            frame.target = target;
            frame.unk14 = 0;
            frame.ctx = ctx;
            frame.unkC = 0;
            frame.unk10 = 0;
            frame.unk1C = 1;
            frame.index = (st->top - st->base) + st->depth * 32 - 32;
            h.visitor->visit(&frame, h.arg, 0);
            fn_826828D8(&frame);
            fn_82696330(st->top);
            st->top--;
            if (st->top < st->base) {
                fn_826827F8(st);
            }
            res = 1;
            if (lock != 0) {
                fn_8267C498(lock);
            }
        } else {
            res = 0;
        }
        if ((h.flags & 2) == 0 && h.visitor != 0) {
            fn_826824B0(h.visitor);
        }
        h.visitor = 0;
        if ((h.flags & 1) == 0 && h.arg != 0) {
            fn_826824B0(h.arg);
        }
    }
    return res;
}
