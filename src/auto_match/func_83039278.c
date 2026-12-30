typedef struct Entry_83039278 {
    void *obj;
    int pad[2];
    unsigned int f0c;
    int pad2;
} Entry_83039278;

typedef struct Array_83039278 {
    Entry_83039278 *begin;
    Entry_83039278 *end;
} Array_83039278;

typedef struct Stack_83039278 {
    int refs;
    Array_83039278 items;
} Stack_83039278;

typedef struct Obj_83039278 Obj_83039278;

typedef struct ObjVT_83039278 {
    void *f0;
    void *f4;
    void (*Release)(Obj_83039278 *);
} ObjVT_83039278;

struct Obj_83039278 {
    ObjVT_83039278 *vt;
};

typedef struct Query_83039278 {
    char pad[0xc];
    int key;
} Query_83039278;

typedef struct State_83039278 {
    char pad0[0x188];
    Stack_83039278 *stack;
    unsigned int depth;
    short values[32];
    unsigned int validMask;
    char pad1d4[8];
    unsigned int id;
    char pad1e0[4];
    unsigned char flags;
} State_83039278;

extern Obj_83039278 *fn_82FAB9C0(unsigned int, unsigned int);
extern void fn_82FEF4C8(State_83039278 *, Query_83039278 *);
extern void fn_82FEFC98(State_83039278 *);
extern void fn_82FEFCC8(State_83039278 *);
extern unsigned char fn_830007F8(void *, int, int);
extern void fn_83032BE0(Entry_83039278 *);
extern void fn_83032D88(Stack_83039278 *);
extern unsigned int lbl_832642E0;

static __forceinline unsigned char IsValid_83039278(State_83039278 *self, unsigned int index)
{
    if (index < 32) {
        return (self->validMask & (1 << index)) != 0;
    }
    return 0;
}

static __forceinline void SetStack_83039278(Stack_83039278 **slot, Stack_83039278 *val)
{
    Stack_83039278 *old = *slot;
    *slot = val;
    if (old != 0) {
        fn_83032D88(old);
    }
}

static __forceinline void Decrement_83039278(unsigned int *value)
{
    (*value)--;
}

static __forceinline void ClearArray_83039278(Array_83039278 *arr)
{
    Entry_83039278 *it = arr->begin;
    Entry_83039278 *end = arr->end;
    while (it != end) {
        fn_83032BE0(it);
        it++;
    }
    arr->end = arr->begin;
}

static __forceinline void PopBack_83039278(Array_83039278 *arr)
{
    fn_83032BE0(arr->end - 1);
    arr->end--;
}

void fn_83039278(State_83039278 *self, Query_83039278 *query)
{
    Obj_83039278 *obj;

    fn_82FEFC98(self);
    obj = 0;
    if (self->id != 0) {
        obj = fn_82FAB9C0(lbl_832642E0 + 4, self->id);
    }

    if ((self->flags & 0x20) == 0 || self->id == 0 || fn_830007F8(obj, query->key, 0) != 0) {
        self->id = 0;
        self->flags &= ~0x20;
        /* the original tests the stack pointer with a signed compare */
        if ((int)self->stack != 0) {
            while (self->stack->items.end != self->stack->items.begin) {
                if (self->stack->items.end[-1].f0c == 0) {
                    if (fn_830007F8(self->stack->items.end[-1].obj, query->key, 0) == 0) {
                        break;
                    }
                    Decrement_83039278(&self->depth);
                    while (self->depth != 0) {
                        if (IsValid_83039278(self, self->depth - 1)) {
                            break;
                        }
                        {
                            unsigned int *depth = &self->depth;
                            (*depth)--;
                        }
                    }
                    PopBack_83039278(&self->stack->items);
                } else {
                    ClearArray_83039278(&self->stack->items);
                }
            }
            if ((self->stack->items.end - self->stack->items.begin) == 0) {
                SetStack_83039278(&self->stack, 0);
            }
        }
    }

    if (obj != 0) {
        obj->vt->Release(obj);
    }
    fn_82FEF4C8(self, query);
    fn_82FEFCC8(self);
}
