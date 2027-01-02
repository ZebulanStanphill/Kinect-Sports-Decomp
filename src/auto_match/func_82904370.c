typedef unsigned int uint;

typedef struct Reg {
    uint flags, kind, pad8[2], component, line, column, pad1c;
    double value, high;
    int argument, source, pad38[4], producer, pad4c[4], refs;
    void *context;
    uint slot;
} Reg;

typedef struct Op {
    uint code, inputs;
    uint *src;
    uint outputs;
    uint *dst;
    uint reserved[9], block, node;
} Op;

typedef struct Graph {
    uint pad[2], numRegs, numOps, reserved;
    Reg **regs;
    Op **ops;
    char pad1c[0x50];
    uint flags, pad70[2], constant, pad7c[3], result;
} Graph;

typedef struct Builder {
    uint pad[2];
    Graph *graph;
    uint padc[2], flags;
    int *args, pad1c, one, zero;
    uint pad28[2], line, column, block, pad3c[10], defaults;
    int preserve;
} Builder;

extern void *fn_8265C940(uint, uint);
extern void fn_8265C990(void *, uint);
extern void fn_82902688(Builder *, int, int);
extern int fn_82904070(Builder *, int, double *);
extern void fn_82904258(Builder *, int, int, const char *, ...);
extern uint fn_82963318(Op *, uint, uint *);
extern int fn_829636A8(Op *);
extern uint fn_82963E70(Op *, uint, uint *);
extern void fn_829640A0(Reg *, Reg *);
extern int fn_82964628(Graph *, uint, int, int, double);
extern uint fn_829646C8(Graph *, uint, uint, uint);
extern void *memcpy(void *, const void *, uint);

#define OUT_OF_MEMORY ((int)0x8007000e)
#define REG(i) (self->graph->regs[(i)])
#define SRC(i) REG(op->src[i])
#define DST(i) REG(op->dst[i])
#define OP(kind, n) ((kind) | ((n) & 0xfffff))

static __forceinline void Set_82904370(uint *p, uint v)
{
    *p = v;
}

int fn_82904370(Builder *self, uint node, uint code, uint *dst, uint *x, uint *y, uint flags)
{
    uint i, n, kind, id, nx, ny, common;
    int hr, result;
    uint tmp[2];
    Op *op;
    Reg *r, *src, *old;
    if ((code & 0xfff00000) == 0x20500000 && (flags & 4)) {
        n = code & 0xfffff;
        for (i = 0; i < n; i++)
            if (x[i] != y[i] || !(REG(x[i])->flags & 1))
                break;
        if (i == n)
            code = OP(0x10000000, n);
    }
    if (code == 0x50000001) {
        hr = fn_82904370(self, node, 0x20500001, dst, x, y, flags);
        if (hr < 0)
            return hr;
        return 0;
    }
    if (code == 0x50000002 && !(self->graph->flags & 0x2000000)) {
        for (i = 0; i < 2; i++)
            tmp[i] = -1;
        hr = fn_82904370(self, node, 0x20500001, tmp, x, y, flags & 0x40);
        if (hr < 0)
            return hr;
        hr = fn_82904370(self, node, 0x20500001, tmp + 1, x + 1, y + 1, flags & 0x40);
        if (hr < 0)
            return hr;
        hr = fn_82904370(self, node, 0x20400001, dst, tmp, tmp + 1, flags);
        if (hr < 0)
            return hr;
        return 0;
    }

    if ((self->graph->flags & 0x800000) && ((kind = code & 0xfff00000) == 0x20000000 || kind == 0x20100000 ||
                                            kind == 0x20200000 || kind == 0x20300000)) {
        uint *mem, *arr[4];
        uint j;
        n = code & 0xfffff;
        mem = fn_8265C940(n * 16, 0x24810000);
        if (!mem)
            return OUT_OF_MEMORY;
        for (i = 0; i < 4; i++)
            arr[i] = mem + n * i;
        for (i = 0; i < n; i++) {
            switch (kind) {
            case 0x20000000:
                arr[2][i] = y[i];
                arr[3][i] = x[i];
                break;
            case 0x20100000:
                arr[2][i] = x[i];
                arr[3][i] = y[i];
                break;
            case 0x20200000:
                arr[2][i] = self->zero;
                arr[3][i] = self->one;
                break;
            case 0x20300000: {
                uint *out = arr[2];
                out[i] = self->one;
                arr[3][i] = self->zero;
                break;
            }
            }
        }
        for (j = 0; j < n; j++)
            arr[0][j] = -1;
        for (j = 0; j < n; j++)
            arr[1][j] = -1;
        hr = fn_82904370(self, node, OP(0x10100000, n), arr[0], y, 0, flags & 0x40);
        if (hr < 0)
            goto fail;
        hr = fn_82904370(self, node, OP(0x20400000, n), arr[1], x, arr[0], flags & 0x40);
        if (hr < 0)
            goto fail;
        hr = fn_82904370(self, node, OP(0x30000000, n), dst, arr[1], mem + 2 * n, flags);
        if (hr >= 0)
            result = 0;
        else
            goto fail;
        goto cleanup;
    fail:
        result = hr;
    cleanup:
        fn_8265C990(mem, 0x24810000);
        return result;
    }
    id = fn_829646C8(self->graph, code, 0xffffffff, 0xffffffff);
    op = id < self->graph->numOps ? self->graph->ops[id] : 0;
    if (!op)
        return OUT_OF_MEMORY;
    if (!op->outputs && !op->inputs) {
        op->code = 0;
        return 0;
    }
    n = fn_82963E70(op, 0, 0);
    nx = fn_82963318(op, 0, 0);
    ny = op->inputs - nx;
    memcpy(op->src, x, 4 * nx);
    memcpy(op->src + nx, y, 4 * ny);
    i = 0;
    if (op->inputs > 0) {
        nx = 0;
        do {
            r = *(uint *)((char *)op->src + nx) < self->graph->numRegs ? REG(*(uint *)((char *)op->src + nx))
                                                                       : 0;
            if (r) {
                if (r->kind == self->graph->result && (r->flags & 0x80) && !self->preserve) {
                    r->refs++;
                    Set_82904370(&*(uint *)((char *)op->src + nx),
                                 fn_82964628(self->graph, self->graph->constant, 0, 0, r->value));
                    if (*(int *)((char *)op->src + nx) == -1)
                        return OUT_OF_MEMORY;
                    fn_829640A0(*(Reg **)((char *)self->graph->regs + (*(int *)((char *)op->src + nx) << 2)),
                                r);
                    REG(*(uint *)((char *)op->src + nx))->argument = r->argument;
                } else
                    r->refs++;
            }
            i++;
            nx += 4;
        } while (i < op->inputs);
    }
    for (i = 0; i < n; i++) {
        int index;
        old = 0;
        if (dst && dst[i] != -1) {
            old = (uint)dst[i] < self->graph->numRegs ? REG(dst[i]) : 0;
            if (!old) {
                fn_82904258(self, 0, 0, "internal error: result register invalid");
                return 0x80004005;
            }
        }
        index = fn_82964628(self->graph, self->graph->result, 0, 0, 0.0);
        if (index == -1)
            return OUT_OF_MEMORY;
        r = (uint)index < self->graph->numRegs ? REG(index) : 0;
        if (!r)
            return OUT_OF_MEMORY;
        r->flags = flags;
        r->producer = id;
        r->component = i;
        if (!(flags & 0xe000000))
            r->flags = self->defaults | flags;
        r->line = self->line;
        r->column = self->column;
        op->dst[i] = index;
        if (dst)
            dst[i] = index;
        if (old) {
            r->argument = old->argument;
            r->context = old->context;
            r->slot = old->slot;
        }
        if (r->argument != -1) {
            self->args[r->argument] = op->dst[i];
            if (!r->context)
                fn_82904258(self, 0, 0, "internal error: argument missing context (A%u)", index);
        }
    }
    for (i = 0; i < n; i++)
        fn_82902688(self, op->dst[i], 0);
    if (!(self->flags & 4) && !fn_829636A8(op)) {
        double value;
        for (i = 0; i < n; i++)
            if ((DST(i)->flags & 0x40) || fn_82904070(self, op->dst[i], &value) < 0)
                break;
        if (i == n) {
            op->inputs = op->outputs;
            op->code = OP(0x10000000, n);
            for (i = 0; i < n; i++) {
                op->src[i] = fn_82964628(self->graph, self->graph->constant, 0, 0, DST(i)->value);
                if (op->src[i] == -1)
                    return OUT_OF_MEMORY;
            }
        }
    }
    switch (op->code & 0xfff00000) {
    case 0x10000000:
        for (i = 0; i < n; i++) {
            r = DST(i);
            src = SRC(i);
            r->source = op->src[i];
            r->flags |= src->flags;
            r->value = src->value;
            r->high = src->high;
        }
        break;
    case 0x10100000:
        for (i = 0; i < n; i++)
            DST(i)->flags |= SRC(i)->flags & 2;
        break;
    case 0x20400000:
        for (i = 0; i < n; i++) {
            uint *inputs = op->src;
            DST(i)->flags |= REG(inputs[i])->flags & REG(inputs[i + op->outputs])->flags & 2;
        }
        break;
    case 0x20000000:
    case 0x20100000:
    case 0x20500000:
    case 0x20700000:
    case 0x20800000:
        for (i = 0; i < n; i++) {
            r = DST(i);
            common = SRC(i)->flags & SRC(i + op->outputs)->flags;
            if (common & 1)
                r->flags |= 0x17;
            else if (common & 2)
                r->flags |= 2;
        }
        break;
    case 0x30000000:
        for (i = 0; i < n; i++) {
            r = DST(i);
            common = SRC(i + op->outputs)->flags & SRC(i + 2 * op->outputs)->flags;
            if (common & 1)
                r->flags |= 0x17;
            else if (common & 2)
                r->flags |= 2;
        }
        break;
    case 0x50000000:
        n = op->code & 0xfffff;
        r = DST(0);
        for (i = 0; i < n; i++)
            if (!(SRC(i)->flags & SRC(i + n)->flags & 2))
                break;
        if (i == n)
            r->flags |= 2;
        break;
    }
    op->node = node;
    op->block = self->block;
    return 0;
}
