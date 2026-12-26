typedef struct State_82AEA1A0 {
    unsigned char pad0[0x2c];
    unsigned int owner;
    unsigned char pad30[4];
} State_82AEA1A0;

typedef struct Node_82AEA1A0 {
    char pad00[0x08];
    unsigned int pad08 : 18;
    unsigned int kind : 7;
    unsigned int low : 7;
    char pad0c[0x08];
    unsigned int flags;
    char pad18[0x10];
    struct Node_82AEA1A0 *next;
} Node_82AEA1A0;

typedef struct Context_82AEA1A0 {
    Node_82AEA1A0 *node;
    State_82AEA1A0 state;
} Context_82AEA1A0;

extern unsigned char fn_82AC8B10(State_82AEA1A0 *state, Node_82AEA1A0 *node);
extern void fn_82AC8CE8(State_82AEA1A0 *state, Node_82AEA1A0 *node);
extern void fn_82AE9DE0(State_82AEA1A0 *state, Node_82AEA1A0 *node);
extern int fn_82AE9600(unsigned int owner, Node_82AEA1A0 *node, Node_82AEA1A0 *other);

static __forceinline unsigned char InRange_82AEA1A0(unsigned int kind, unsigned int lo, unsigned int hi)
{
    if (kind < lo || kind > hi) {
        return 0;
    }
    return 1;
}

int fn_82AEA1A0(Context_82AEA1A0 *self, Node_82AEA1A0 *other)
{
    Node_82AEA1A0 *node = self->node;
    unsigned int kind = node->kind;
    Node_82AEA1A0 *next;
    State_82AEA1A0 copy;

    if (InRange_82AEA1A0(kind, 1, 0x1f)) {
        unsigned char ok = InRange_82AEA1A0(kind, 1, 0x52);
        if ((ok != 0) & 0xff) {
            next = ((Node_82AEA1A0 *)((unsigned int)node & ~1u))->next;
            if (((unsigned int)next & 1) == 0 && next != 0 && ((next->flags ^ node->flags) & 0x1fff) == 0) {
                if (InRange_82AEA1A0(next->kind, 0x20, 0x52)) {
                    return 0;
                }
            }
            copy = self->state;
            fn_82AE9DE0(&copy, node);
            if (fn_82AC8B10(&copy, other) != 0) {
                fn_82AC8CE8(&copy, other);
                if (fn_82AC8B10(&copy, node) != 0) {
                    return fn_82AE9600(self->state.owner, node, other);
                }
            }
        }
    }
    return 0;
}
