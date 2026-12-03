typedef struct SharedPtr_82365300 {
    int px;
    void *rep;
} SharedPtr_82365300;

typedef struct State_82365300 {
    char pad[0x40];
    unsigned int kind;
} State_82365300;

typedef struct Owner_82365300 {
    char pad[0xa0];
    int state;
    char padA4[0x7d8 - 0xa4];
    SharedPtr_82365300 target;
} Owner_82365300;

extern void fn_82356F98(SharedPtr_82365300 *);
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

static __forceinline void Swap(SharedPtr_82365300 *a, SharedPtr_82365300 *b)
{
    SwapPtr(&a->rep, &b->rep);
    SwapInt(&a->px, &b->px);
}

SharedPtr_82365300 *fn_82365300(SharedPtr_82365300 *result, Owner_82365300 *owner)
{
    SharedPtr_82365300 *target = &owner->target;
    int px = target->px;
    if (px != 0 && (owner->state == 0 || ((State_82365300 *)owner->state)->kind != 1) &&
        (owner->state == 0 || ((State_82365300 *)owner->state)->kind != 2)) {
        SharedPtr_82365300 locked;
        void *rep = target->rep;
        locked.px = 0;
        locked.rep = 0;
        if (rep != 0 && fn_8223AAC0(rep)) {
            locked.rep = rep;
            locked.px = px;
        }
        {
            SharedPtr_82365300 empty;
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
