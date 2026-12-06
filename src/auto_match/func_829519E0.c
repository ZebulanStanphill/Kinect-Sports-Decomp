typedef struct Ins_829519E0 {
    unsigned int op;
    int f4;
    int f8;
    int fc;
    unsigned int *args;
} Ins_829519E0;

typedef struct Obj_829519E0 {
    char pad0[0xc];
    unsigned int count;
    char pad10[0x8];
    Ins_829519E0 **items;
    char pad1c[0xe4];
    unsigned int pos;
} Obj_829519E0;

int fn_829519E0(Obj_829519E0 *o, unsigned int *keys, int *states, unsigned int depth, int nested)
{
    Ins_829519E0 *ins;
    unsigned int op;
    unsigned int k;
    int state;
    int found;

    if (depth > 30)
        return 0x80004005;
    while (o->pos < o->count) {
        ins = o->items[o->pos];
        op = ins->op & 0xfff00000;
        if (op == 0x73400000)
            break;
        if (nested && (op == 0x73100000 || op == 0x73300000))
            break;
        if (op == 0x73000000 || op == 0x73300000 || op == 0x73100000 || op == 0x73200000) {
            state = 1;
            if (op == 0x73100000 || op == 0x73200000)
                state = 0;
            found = 0;
            for (k = 1; k <= depth; k++) {
                if (ins->args[0] == keys[k] && states[k] == state)
                    found = 1;
            }
            if (found) {
                if (op == 0x73000000 || op == 0x73200000)
                    ins->op = 0;
                else
                    ins->op = 0x73400000;
                o->pos++;
                keys[depth + 1] = keys[depth];
                states[depth + 1] = states[depth];
                fn_829519E0(o, keys, states, depth + 1, 1);
                ins = o->items[o->pos];
                op = ins->op & 0xfff00000;
                if (op == 0x73400000)
                    ins->op = 0;
                else if (op == 0x73100000)
                    ins->op = 0x73200001;
                else if (op == 0x73300000)
                    ins->op = 0x73000001;
            } else if (op == 0x73000000 || op == 0x73200000) {
                o->pos++;
                keys[depth + 1] = ins->args[0];
                states[depth + 1] = state;
                fn_829519E0(o, keys, states, depth + 1, 0);
            }
        }
        if (o->pos >= o->count)
            return 0x80004005;
        op = o->items[o->pos]->op & 0xfff00000;
        if (op == 0x73100000 || op == 0x73300000)
            states[depth] = states[depth] == 0;
        o->pos++;
    }
    return 0;
}
