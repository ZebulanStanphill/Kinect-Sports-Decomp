typedef void (*Handler_82858550)(int, int, int);

typedef struct Ref_82858550 {
    unsigned short idx;
    unsigned short slot;
} Ref_82858550;

typedef struct Cmd_82858550 {
    int pad;
    Ref_82858550 ref;
} Cmd_82858550;

typedef struct Binding_82858550 {
    int off;
    int arg;
} Binding_82858550;

typedef struct Group_82858550 {
    Binding_82858550 *items;
    int count;
} Group_82858550;

typedef struct Owner_82858550 {
    int pad0;
    int target;
    int pad8;
    int slots[1];
} Owner_82858550;

void fn_82858550(Owner_82858550 *o, Cmd_82858550 *c, Group_82858550 **groups)
{
    Owner_82858550 *self = o;
    Ref_82858550 *r = &c->ref;
    Group_82858550 *g = groups[r->idx];
    if (self->slots[r->slot] != r->idx) {
        int i;
        for (i = 0; i < g->count; i++) {
            Binding_82858550 *b = (Binding_82858550 *)((char *)g->items + i * 8);
            (*(Handler_82858550 *)(self->target + b->off + 0x1d4))(self->target, r->slot, b->arg);
        }
        self->slots[r->slot] = r->idx;
    }
}
