typedef struct SharedPtr_8235C9C0 {
    int px;
    void *rep;
} SharedPtr_8235C9C0;

typedef struct State_8235C9C0 {
    char pad[0x40];
    unsigned int kind;
} State_8235C9C0;

typedef struct Owner_8235C9C0 {
    char pad[0xa0];
    int state;
    char padA4[0x17c - 0xa4];
    SharedPtr_8235C9C0 target;
} Owner_8235C9C0;

extern void fn_82356F98(SharedPtr_8235C9C0 *);
extern unsigned char fn_8223AAC0(void *);
extern void fn_822315A0(void *);

static __forceinline void SwapPtr(void **a, void **b)
{
    void *t = *a;
    *a = *b;
    *b = t;
}

static __forceinline void SwapInt(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

static __forceinline void Swap(SharedPtr_8235C9C0 *a, SharedPtr_8235C9C0 *b)
{
    SwapPtr(&a->rep, &b->rep);
    SwapInt(&a->px, &b->px);
}

SharedPtr_8235C9C0 *fn_8235C9C0(SharedPtr_8235C9C0 *result, Owner_8235C9C0 *owner)
{
    SharedPtr_8235C9C0 *target = &owner->target;
    int px = target->px;
    if (px != 0 && (owner->state == 0 || ((State_8235C9C0 *)owner->state)->kind != 1) &&
        (owner->state == 0 || ((State_8235C9C0 *)owner->state)->kind != 2)) {
        SharedPtr_8235C9C0 locked;
        void *rep = target->rep;
        locked.px = 0;
        locked.rep = 0;
        if (rep != 0 && fn_8223AAC0(rep)) {
            locked.rep = rep;
            locked.px = px;
        }
        {
            SharedPtr_8235C9C0 empty;
            empty.px = 0;
            empty.rep = 0;
            Swap(&empty, target);
            if (empty.rep != 0)
                fn_822315A0(empty.rep);
        }
        result->px = 0;
        result->rep = 0;
        if (result != &locked)
            Swap(result, &locked);
        if (locked.rep != 0)
            fn_822315A0(locked.rep);
        return result;
    }
    fn_82356F98(result);
    return result;
}
