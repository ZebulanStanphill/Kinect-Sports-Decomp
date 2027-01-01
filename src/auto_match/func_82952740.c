typedef unsigned int uint;

typedef struct Value {
    uint flags, type, index, reg, channel, condition, side;
    char pad1c[0x14];
    uint outer, outerSide, pad38, modifier;
    char pad40[0x20];
    void *origin;
} Value;

typedef struct Inst {
    uint code, inputs, *src, outputs, *dst;
    char pad14[0x28];
    void *location;
} Inst;

typedef struct Compiler {
    uint pad[3], count;
    void *types;
    Value **values;
    Inst **code;
    char pad1c[0x58];
    uint unused;
    char pad78[0x10];
    uint result;
    char pad8c[0x1c];
    uint temp;
    char padac[0x20];
    uint flags;
} Compiler;

extern int fn_82952048(uint);
extern int fn_82952090(uint);
extern Inst *fn_829520D8(Compiler *, Inst *, int);
extern Inst *fn_829632A0(void *);
extern int fn_829632F0(Inst *, Inst *);
extern void *fn_82963998(uint);
extern void fn_829639F0(Inst *);
extern int fn_82963A30(Inst *, uint, uint, uint, int);
extern int fn_82963D50(Inst *, Inst *);
extern int fn_82963FA8(Value *, Value *);
extern int fn_829640A0(Value *, Value *);
extern int fn_829644B8(Compiler *, Inst *);
extern uint fn_82964628(Compiler *, uint, uint, uint, double);
extern int fn_82964868(Compiler *, Inst *);
extern void fn_82975B00(Compiler *, void *, int, const char *, ...);
extern void fn_82BA02A8(Inst *);
extern void *memcpy(void *, const void *, uint);

#define OOM ((int)0x8007000e)
#define CHECK(call)                                                                                          \
    do {                                                                                                     \
        int status = (call);                                                                                 \
        if (status < 0)                                                                                      \
            return status;                                                                                   \
    } while (0)
#define ERROR(id, msg)                                                                                       \
    do {                                                                                                     \
        fn_82975B00(c, inst->location, id, msg);                                                             \
        return 0x80004005;                                                                                   \
    } while (0)
#define CODE(op, n) ((op) | ((n) & 0xfffff))

static __forceinline Inst *newInst(void)
{
    void *mem = fn_82963998(0x74);
    return mem ? fn_829632A0(mem) : 0;
}

static __forceinline void destroy(Inst *p)
{
    fn_82BA02A8(p);
    fn_829639F0(p);
}

int fn_82952740(Compiler *c, uint condition, uint side, uint *position, uint *sources, uint *targets,
                uint *size, uint limit, int emit, int special, uint parent, uint parentSide)
{
    int hr;
    Inst *pending;
    uint pos = *position;
    uint thenSrc[128], thenDst[128], elseDst[128], elseSrc[128];
    uint thenCount;
    while (pos < limit) {
        Inst *inst = c->code[pos];
        uint op = inst->code & 0xfff00000;
        uint n = inst->code & 0xfffff;
        uint i;
        Value *result;
        int active;
        if (!inst->outputs)
            ERROR(0x12df, "internal error: instruction missing outputs");
        result = c->values[inst->dst[0]];
        if (result->condition == condition) {
            if (special && op != 0x11200000) {
                pos++;
                continue;
            }
            active = emit;
            if (active && result->side != side)
                active = 0;
            if (fn_82952048(op)) {
                uint next, elseCount;
                Inst *branch;
                if (n != 1)
                    ERROR(0x12e0, "internal error: IF with size greater then 1 found");
                if (active) {
                    branch = fn_829520D8(c, inst, 1);
                    if (!branch)
                        return OOM;
                    CHECK(fn_829644B8(c, branch));
                }
                thenCount = elseCount = 0;
                next = pos + 1;
                CHECK(fn_82952740(c, inst->dst[0], 1, &next, thenSrc, thenDst, &thenCount, limit, active, 0,
                                  0, 0));
                if (active) {
                    branch = fn_829520D8(c, inst, 0);
                    if (!branch)
                        return OOM;
                    CHECK(fn_829644B8(c, branch));
                }
                next = pos + 1;
                CHECK(fn_82952740(c, inst->dst[0], 0, &next, elseSrc, elseDst, &elseCount, limit, active, 0,
                                  0, 0));
                if (active) {
                    int same = 1;
                    if (thenCount != elseCount)
                        ERROR(0x12e1, "internal error: endif mismatch");
                    for (i = 0; i < elseCount; i++)
                        same &= thenDst[i] == elseDst[i];
                    if (!same)
                        ERROR(0x12e1, "internal error: endif mismatch");
                    branch = newInst();
                    if (!branch)
                        return OOM;
                    pending = branch;
                    hr = fn_82963A30(branch, CODE(0x73400000, elseCount), elseCount * 2, elseCount, 0);
                    if (hr < 0)
                        goto failed;
                    hr = fn_829632F0(branch, inst);
                    if (hr < 0)
                        goto failed;
                    memcpy(branch->dst, elseDst, thenCount * 4);
                    memcpy(branch->src, thenSrc, thenCount * 4);
                    memcpy(branch->src + thenCount, elseSrc, thenCount * 4);
                    CHECK(fn_829644B8(c, branch));
                }
                result->type = c->unused;
                pos = next;
                continue;
            }
            if (fn_82952090(op)) {
                uint next = pos + 1;
                thenCount = 0;
                if (active) {
                    uint elseCount, oldCount;
                    Inst *branch = newInst();
                    if (!branch)
                        return OOM;
                    CHECK(fn_82963D50(branch, inst));
                    switch (inst->code & 0xfff00000) {
                    case 0x74400000:
                        branch->code = 0x73b00001;
                        break;
                    case 0x74500000:
                        branch->code = 0x73c00001;
                        break;
                    case 0x74600000:
                        branch->code = 0x73a00001;
                        break;
                    case 0x74700000:
                        branch->code = 0x73900001;
                        break;
                    }
                    fn_829632F0(branch, inst);
                    CHECK(fn_829644B8(c, branch));
                    elseCount = 0;
                    oldCount = c->count;
                    CHECK(fn_82952740(c, inst->dst[0], 0, &next, elseSrc, elseDst, &elseCount, limit, active,
                                      0, 0, 0));
                    if (c->count == oldCount) {
                        CHECK(fn_82964868(c, inst));
                        branch->code = 0;
                    } else {
                        Inst *end = newInst();
                        if (!end)
                            return OOM;
                        pending = end;
                        hr = fn_82963A30(end, 0x73400001, 0, 0, 0);
                        if (hr < 0)
                            goto failed;
                        hr = fn_829632F0(end, inst);
                        if (hr < 0)
                            goto failed;
                        end->dst[0] = inst->dst[0];
                        inst->code = 0x74300001;
                        inst->src[1] = inst->src[0];
                        CHECK(fn_82964868(c, inst));
                        CHECK(fn_829644B8(c, end));
                    }
                    result->type = c->unused;
                }
                next = pos + 1;
                CHECK(fn_82952740(c, inst->dst[0], 1, &next, thenSrc, thenDst, &thenCount, limit, active, 0,
                                  0, 0));
                pos = next;
                continue;
            }
            if (op == 0x11100000 || op == 0x74100000) {
                uint next = pos + 1;
                thenCount = 0;
                CHECK(fn_82952740(c, inst->dst[0], 1, &next, thenSrc, thenDst, &thenCount, limit, active, 1,
                                  condition, side));
                if (active) {
                    if (op == 0x11100000) {
                        inst->code = CODE(0x74200000, n);
                        CHECK(fn_82964868(c, inst));
                        inst->code = CODE(0x11100000, n);
                    } else
                        CHECK(fn_82964868(c, inst));
                    result->type = c->unused;
                }
                next = pos + 1;
                CHECK(fn_82952740(c, inst->dst[0], 1, &next, thenSrc, thenDst, &thenCount, limit, active, 0,
                                  0, 0));
                if (active) {
                    uint id = fn_82964628(c, c->temp, 0, 0, 0.0);
                    Inst *end;
                    if (id == -1)
                        return OOM;
                    end = newInst();
                    if (!end)
                        return OOM;
                    pending = end;
                    hr = fn_82963A30(end, op == 0x11100000 ? 0x74b00001 : 0x74a00001, 0, 1, 0);
                    if (hr < 0)
                        goto failed;
                    hr = fn_829632F0(end, inst);
                    if (hr < 0)
                        goto failed;
                    end->dst[0] = id;
                    CHECK(fn_829644B8(c, end));
                }
                pos = next;
                continue;
            }
            if (op == 0x11200000) {
                if (active && special) {
                    for (i = 0; i < n; i++) {
                        Value *v = c->values[inst->dst[i]];
                        v->outerSide = parentSide;
                        v->outer = parent;
                    }
                    CHECK(fn_82964868(c, inst));
                }
            } else if (op == 0x10000000) {
                if (emit && result->side == side) {
                    for (i = 0; i < inst->outputs; i++) {
                        Value *a = c->values[inst->src[i]], *b = c->values[inst->dst[i]];
                        if (b->type != a->type || b->index != a->index || b->reg != a->reg ||
                            b->channel != a->channel || b->modifier != a->modifier ||
                            ((c->flags & 4) && b->origin))
                            break;
                    }
                    if (i != inst->outputs)
                        CHECK(fn_82964868(c, inst));
                }
            } else if (emit && result->side == side)
                CHECK(fn_82964868(c, inst));
        } else {
            if (op != 0x20700000) {
                *position = pos;
                return 0;
            }
            if (!special) {
                Value *first = c->values[inst->src[0]];
                if (first->condition != c->values[inst->src[n]]->condition)
                    ERROR(0x12e0, "internal error: if block with non matching predicates found");
                if (!sources || !targets || !size)
                    ERROR(0x12e1, "internal error: unexpected endif found");
                if (first->condition != condition) {
                    *position = pos;
                    return 0;
                }
                if (emit) {
                    int same = 1;
                    uint base = first->side == side ? 0 : n;
                    for (i = 0; i < n; i++) {
                        Value *a = c->values[inst->dst[i]], *b = c->values[inst->src[base + i]];
                        if (a->reg != b->reg || a->channel != b->channel || a->index != b->index ||
                            a->type != b->type || a->modifier != b->modifier)
                            same = 0;
                    }
                    if (*size + n >= 128)
                        ERROR(0x1194, "Conditional block too complex");
                    if (same) {
                        for (i = 0; i < n; i++) {
                            sources[*size + i] = inst->src[base + i];
                            targets[*size + i] = inst->dst[i];
                        }
                    } else {
                        Inst *copy = newInst();

                        if (!copy)
                            return OOM;
                        pending = copy;
                        hr = fn_82963A30(copy, CODE(0x10000000, n), n, n, 0);
                        if (hr < 0)
                            goto failed;
                        hr = fn_829632F0(copy, inst);
                        if (hr < 0)
                            goto failed;
                        hr = fn_829644B8(c, copy);
                        if (hr < 0)
                            goto failed;
                        memcpy(copy->src, first->side == side ? inst->src : inst->src + n, n * 4);
                        for (i = 0; i < n; i++) {
                            Value *a, *b;
                            sources[*size + i] = fn_82964628(c, c->result, 0, 0, 0.0);
                            if (sources[*size + i] == -1) {
                                hr = OOM;
                                goto failed;
                            }
                            a = c->values[sources[*size + i]];
                            b = c->values[inst->dst[i]];
                            if (fn_82963FA8(a, b) < 0 || fn_829640A0(a, b) < 0) {
                                hr = OOM;
                                goto failed;
                            }
                            copy->dst[i] = sources[*size + i];
                            targets[*size + i] = inst->dst[i];
                            copy->src[i] =
                                c->values[inst->src[i]]->side == side ? inst->src[i] : inst->src[n + i];
                        }
                    }
                    *size += n;
                }
            }
        }
        pos++;
    }
    return 0;
failed:
    destroy(pending);
    return hr;
}
