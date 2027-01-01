extern void *memset(void *, int, unsigned);
#pragma intrinsic(memset)
typedef unsigned int U;

typedef struct {
    U unused, bank, pad8, parent, channel;
    char pad14[0x30 - 0x14];
    U live, pad34, alias, mask;
    char pad40[8];
    U writer;
} Reg;

typedef struct {
    U opcode, numIn, *in, numOut, *out;
    char pad14[0x3c - 0x14];
    U location;
} Instr;

typedef struct {
    char pad[8];
    U nreg;
    char padc[8];
    Reg **regs;
    char pad18[0x4c - 0x18];
    U first;
    char pad50[0x88 - 0x50];
    U bank;
    char pad8c[0xcb - 0x8c];
    unsigned char version;
    char padcc[0x228 - 0xcc];
    U count;
    char pad22c[8];
    Instr **ops;
    char pad238[0x444 - 0x238];
    U zero, one;
} Compiler;

extern const double lbl_82005710;
extern Instr *fn_82963998(U);
extern Instr *fn_829632A0(Instr *);
extern int fn_82963D50(Instr *, Instr *);
extern int fn_82963A30(Instr *, U, U, U, int);
extern int fn_829632F0(Instr *, Instr *);
extern void fn_82963FA8(Reg *, Reg *);
extern void *fn_82BA02A8(void *);
extern void fn_829639F0(Instr *);
extern U fn_82964628(Compiler *, U, int, U, double);
extern int fn_829644B8(Compiler *, Instr *);
extern int fn_82997E38(Compiler *, Instr *);
extern int fn_8299D5C0(Compiler *, Instr **, U, U, U *, U, U *, U *, int *);
extern int fn_8299D3A0(Compiler *, Instr **, U, U, U *, U, U *, U *);
extern void fn_82975B00(Compiler *, U, U, const char *, ...);

static __forceinline Instr *newInstr(void)
{
    Instr *p = fn_82963998(0x74);
    return p ? fn_829632A0(p) : 0;
}

static __forceinline void release(Instr *p)
{
    if (p) {
        fn_82BA02A8(p);
        fn_829639F0(p);
    }
}

/* Rebuild the active instruction range with explicit moves and channel merges
 * for writes that the target shader model cannot mask directly. */
int fn_829A20D0(Compiler *g)
{
    Instr *copy = 0, *merge = 0, *src, *current;
    U i, j, k, n, end;
    int partial;
    U out[4], prior[4], writes[4], priorIn[4], in[4], ids[32];
    int hr;
    double zero;
    for (i = 0; i < g->nreg; i++) {
        Reg *r = g->regs[i];
        r->live = 0;
        if (r->bank == g->bank)
            r->parent = -1;
    }
    for (i = g->first; i < g->count; i++) {
        src = g->ops[i];
        if (src && src->opcode) {
            for (j = 0; j < src->numOut; j++)
                g->regs[src->out[j]]->writer = i;
        }
    }
    end = g->count;
    i = g->first;
    if (i < end) {
        zero = lbl_82005710;
        do {
            int reuse, reusePrior;
            Reg *old;
            src = g->ops[i];
            if (src && src->opcode) {
                copy = newInstr();
                if (!copy)
                    goto full;
                hr = fn_82963D50(copy, src);
                if (hr < 0)
                    goto done;
                if (g->count >= 512)
                    goto full;
                reuse = 0;
                reusePrior = 0;
                if ((src->opcode & 0xfff00000) == 0x50000000 && src->numOut == 1 &&
                    (old = g->regs[src->out[0]])->channel == 3) {
                    U id;
                    Reg *r;
                    Instr *move;
                    fn_8299D5C0(g, g->ops, i, end, src->out, 1, writes, &n, &partial);
                    if (!partial)
                        goto append;
                    id = fn_82964628(g, g->bank, 0, 3, zero);
                    if (id == -1)
                        goto full;
                    r = g->regs[id];
                    fn_82963FA8(r, old);
                    r->bank = g->bank;
                    r->channel = 3;
                    r->mask = 0;
                    move = newInstr();
                    if (!move)
                        goto full;
                    if ((hr = fn_82963A30(move, 0x10000001, 1, 1, 0)) < 0 ||
                        (hr = fn_829632F0(move, src)) < 0) {
                        release(move);
                        goto done;
                    }
                    move->out[0] = src->out[0];
                    move->in[0] = id;
                    copy->out[0] = id;
                    current = copy;
                    g->ops[g->count++] = copy;
                    if (fn_829644B8(g, copy) < 0 || g->count >= 512)
                        goto full;
                    g->ops[g->count++] = move;
                    if (fn_829644B8(g, move) < 0)
                        goto full;
                } else {
                    if ((src->opcode & 0xfff00000) == 0x10000000 && fn_82997E38(g, src)) {
                        reuse = 1;
                        for (j = 0; j < src->numOut; j++)
                            reuse &= g->regs[src->out[j]]->mask ? 0 : -1;
                    }
                    if (!reuse) {
                    append:
                        if (fn_829644B8(g, copy) < 0)
                            goto full;
                        current = copy;
                        g->ops[g->count++] = copy;
                    } else {
                        release(copy);
                        current = 0;
                    }
                }
                copy = 0;
                if (fn_82997E38(g, src)) {

                    U total, a, b, index, num;
                    int any = 0;
                    /* A missing channel has no output register in this instruction. */
                    memset(out, -1, sizeof(out));
                    for (j = 0; j < src->numOut; j++) {
                        U id = src->out[j];
                        Reg *r = g->regs[id];
                        if (r->live) {
                            any = 1;
                            out[r->channel] = id;
                            in[r->channel] = src->in[j];
                        }
                    }
                    n = 0;
                    fn_8299D3A0(g, g->ops, i, end, src->out, src->numOut, ids, &n);
                    if (any) {
                        Reg **regs = g->regs;
                        num = n;
                        memset(prior, -1, sizeof(prior));
                        for (j = 0; j < num; j++) {
                            U id = ids[j];
                            Reg *r = regs[id];
                            U writer;
                            if (r->alias != -1) {
                                id = r->alias;
                                r = regs[id];
                            }
                            writer = r->writer;
                            if ((writer >= end || writer < i) && writer != -1) {
                                Instr *prev = g->ops[writer];
                                if (fn_82997E38(g, prev)) {
                                    if ((prev->opcode & 0xfff00000) == 0x10000000 && r->alias == -1) {
                                        k = 0;
                                        if (prev->numOut)
                                            do {
                                                if (id == prev->out[k]) {
                                                    reusePrior = 1;
                                                    priorIn[r->channel] = prev->in[k];
                                                    break;
                                                }
                                            } while (++k < g->ops[writer]->numOut);
                                    }
                                    if (prior[r->channel] == -1)
                                        prior[r->channel] = id;
                                    else if (prior[r->channel] != id)
                                        goto conflict;
                                }
                            }
                        }
                        total = 0;
                        for (j = 0; j < 4; j++) {
                            if (prior[j] != -1 && out[j] != -1)
                                goto conflict;
                            if (prior[j] != -1 || out[j] != -1)
                                total++;
                        }
                        merge = newInstr();
                        if (!merge)
                            return 0x8007000e;
                        if ((hr = fn_82963A30(merge, 0x70100000 | (total & 0xfffff), total * 3, total, 0)) <
                                0 ||
                            (hr = fn_829632F0(merge, src)) < 0)
                            goto done;
                        /* Merge inputs are three consecutive groups of total entries each. */
                        a = b = index = 0;
                        for (j = 0; j < 4; j++) {
                            if (out[j] != -1) {
                                U id = out[j];
                                merge->out[index] = id;
                                if (!reuse) {
                                    Reg *r = g->regs[id];
                                    a = fn_82964628(g, g->bank, 0, r->channel, zero);
                                    if (a == -1)
                                        goto full;
                                    g->regs[a]->mask = r->mask;
                                    r->mask = 0;
                                    r->writer = g->count;
                                    for (k = 0; k < current->numOut; k++)
                                        if (current->out[k] == id)
                                            current->out[k] = a;
                                } else {
                                    a = in[j];
                                    g->regs[id]->writer = g->count;
                                }
                                merge->in[total + index] = a;
                                merge->in[index] = g->one;
                                index++;
                            } else if (prior[j] != -1) {
                                U id = prior[j];
                                merge->out[index] = id;
                                if (!reusePrior) {
                                    Reg *r = g->regs[id];
                                    Instr *w;
                                    b = fn_82964628(g, g->bank, 0, r->channel, zero);
                                    if (b == -1)
                                        goto full;
                                    g->regs[b]->mask = r->mask;
                                    r->mask = 0;
                                    if (r->writer == -1 || r->writer == g->count) {
                                        fn_82975B00(g, src->location, 0x12ca,
                                                    "internal error: illformed write field");
                                        goto done;
                                    }
                                    w = g->ops[r->writer];
                                    for (k = 0; k < w->numOut; k++)
                                        if (w->out[k] == id)
                                            w->out[k] = b;
                                    r->writer = g->count;
                                } else {
                                    b = priorIn[j];
                                    g->regs[id]->writer = g->count;
                                }
                                merge->in[index] = g->zero;
                                merge->in[2 * total + index] = b;
                                index++;
                            }
                        }
                        index = 0;
                        for (j = 0; j < 4; j++) {
                            if (out[j] != -1) {
                                Reg *r = g->regs[out[j]], *temp;
                                U id = fn_82964628(g, g->bank, 0, r->channel, zero);
                                if (id == -1)
                                    goto full;
                                temp = g->regs[id];
                                temp->alias = b;
                                temp->mask = r->mask;
                                if (b != -1)
                                    temp->bank = g->regs[b]->bank;
                                merge->in[2 * total + index++] = id;
                            } else if (prior[j] != -1) {
                                Reg *r = g->regs[prior[j]], *temp;
                                U id = fn_82964628(g, g->bank, 0, r->channel, zero);
                                if (id == -1)
                                    goto full;
                                temp = g->regs[id];
                                temp->alias = a;
                                temp->mask = r->mask;
                                if (a != -1)
                                    temp->bank = g->regs[a]->bank;
                                merge->in[total + index++] = id;
                            }
                        }
                        if (g->count >= 512)
                            goto full;
                        g->ops[g->count++] = merge;
                        if (fn_829644B8(g, merge) < 0)
                            goto full;
                        merge = 0;
                    } else {
                        num = n;
                        for (j = 0; j < num; j++) {
                            Reg *r = g->regs[ids[j]];
                            if (r->alias != -1)
                                r = g->regs[r->alias];
                            r->live = 1;
                        }
                    }
                }
                if (current)
                    for (j = 0; j < current->numOut; j++)
                        g->regs[current->out[j]]->writer = g->count - 1;
            }
        } while (++i < end);
    }
    for (i = g->first; i < end; i++)
        g->ops[i]->opcode = 0;
    hr = 0;
done:
    release(merge);
    release(copy);
    return hr;
full:
    hr = 0x8007000e;
    goto done;
conflict:
    fn_82975B00(g, src->location, 0x11b9, "unable to emmulate write masks for ps_1_%i shader model",
                g->version);
    return 0x80004005;
}
