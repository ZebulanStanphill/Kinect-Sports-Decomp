typedef struct Vec_82BD24B8 {
    int pad0;
    unsigned int size; /* 0x4 */
    void **data;       /* 0x8 */
    int padc;
} Vec_82BD24B8;

typedef struct Table_82BD24B8 {
    int size;              /* 0x0 */
    Vec_82BD24B8 *offsets; /* 0x4 */
} Table_82BD24B8;

typedef struct Inst_82BD24B8 Inst_82BD24B8;

typedef struct InstVtbl_82BD24B8 {
    void *pad00[9];
    unsigned char (*slot24)(Inst_82BD24B8 *);
    unsigned char (*slot28)(Inst_82BD24B8 *);
} InstVtbl_82BD24B8;

struct Inst_82BD24B8 {
    InstVtbl_82BD24B8 *vt; /* 0x0 */
    Inst_82BD24B8 *prev;   /* 0x4 */
    Inst_82BD24B8 *next;   /* 0x8 */
    char pad0c[0x3b4 - 0x0c];
    void *block; /* 0x3b4 */
};

typedef struct Range_82BD24B8 {
    Inst_82BD24B8 *first; /* 0x0 */
    Inst_82BD24B8 *last;  /* 0x4 */
} Range_82BD24B8;

typedef struct Context_82BD24B8 {
    char pad00[0x34];
    Range_82BD24B8 *ranges; /* 0x34 */
    char pad38[0x60 - 0x38];
    Vec_82BD24B8 *tables; /* 0x60 */
} Context_82BD24B8;

typedef struct Compiler_82BD24B8 {
    char pad00[0x59c];
    void (*freeFn)(void *, void *); /* 0x59c */
    void *allocFn;                  /* 0x5a0 */
    void *allocContext;             /* 0x5a4 */
    void *pad5a8;                   /* 0x5a8 */
    void *heap2;                    /* 0x5ac */
    void *heap;                     /* 0x5b0 */
    char pad5b4[0x5fc - 0x5b4];
    int numSubroutines; /* 0x5fc */
} Compiler_82BD24B8;

typedef struct Slot_82BD24B8 {
    int index;
    int state;
} Slot_82BD24B8;

extern void **fn_82B7BD28(void *heap, unsigned int size);
extern void *fn_82B7C438(Compiler_82BD24B8 *compiler, unsigned int size);
extern void fn_82BA02A8(Compiler_82BD24B8 *compiler, const char *fmt, ...);
extern void fn_82BA03B8(Vec_82BD24B8 *vec, void *heap);
extern void **fn_82BC0088(Vec_82BD24B8 *vec, unsigned int index);
extern Inst_82BD24B8 *fn_82BC4210(Inst_82BD24B8 *inst, int subId, int len, Compiler_82BD24B8 *compiler);
extern Inst_82BD24B8 *fn_82BC4268(Inst_82BD24B8 *inst, int subId, int len, Compiler_82BD24B8 *compiler);
extern Inst_82BD24B8 *fn_82BC42C0(Inst_82BD24B8 *inst, Compiler_82BD24B8 *compiler);
extern Inst_82BD24B8 *fn_82BC4318(Inst_82BD24B8 *inst, Compiler_82BD24B8 *compiler);
extern void fn_82BC55C8(void *block, Inst_82BD24B8 *pos, Inst_82BD24B8 *inst);
extern void fn_82BC5628(void *block, Inst_82BD24B8 *pos, Inst_82BD24B8 *inst);
extern void *fn_82BD1EE0(int count, void *arr, Compiler_82BD24B8 *compiler);
extern void fn_82BD2050(Context_82BD24B8 *context);
extern void fn_82BD2228(void *tree, Context_82BD24B8 *context, int count, void *arr,
                        Compiler_82BD24B8 *compiler);

static __forceinline void *Alloc_82BD24B8(void *heap, unsigned int size)
{
    void **block = fn_82B7BD28(heap, size + 4);
    block[0] = heap;
    return block + 1;
}

static __forceinline void **At_82BD24B8(Vec_82BD24B8 *vec, unsigned int index)
{
    if (index < vec->size) {
        return &vec->data[index];
    }
    return fn_82BC0088(vec, index);
}

static __forceinline Inst_82BD24B8 *FindStartInst_82BD24B8(Range_82BD24B8 *range)
{
    Inst_82BD24B8 *first = range->first;
    Inst_82BD24B8 *last = range->last;
    if (first != 0) {
        if (last != 0) {
            if (last != first) {
                Inst_82BD24B8 *cur = first->next;
                while (cur != last) {
                    cur = cur->next;
                    if (cur->vt->slot28(cur)) {
                        return last;
                    }
                }
                return first;
            }
            return last;
        }
        return first;
    }
    return last;
}

static __forceinline Inst_82BD24B8 *FindEndInst_82BD24B8(Range_82BD24B8 *range)
{
    Inst_82BD24B8 *first = range->first;
    Inst_82BD24B8 *last = range->last;
    if (first != 0) {
        if (last != 0) {
            if (last != first) {
                Inst_82BD24B8 *cur = last->prev;
                while (cur != first) {
                    cur = cur->prev;
                    if (cur->vt->slot24(cur)) {
                        return first;
                    }
                }
                return last;
            }
            return last;
        }
        return first;
    }
    return last;
}

void fn_82BD24B8(Context_82BD24B8 *context, int count, void *arr, Compiler_82BD24B8 *compiler)
{
    void *tree;
    Vec_82BD24B8 *mem;
    Slot_82BD24B8 *slots;
    int i;
    int subId;
    unsigned int t;

    tree = fn_82BD1EE0(count, arr, compiler);
    mem = (Vec_82BD24B8 *)Alloc_82BD24B8(compiler->heap, 0x10);
    context->tables = mem != 0 ? (fn_82BA03B8(mem, compiler->heap), mem) : 0;
    fn_82BD2228(tree, context, count, arr, compiler);
    fn_82BD2050(context);

    slots = (Slot_82BD24B8 *)fn_82B7C438(compiler, count * sizeof(Slot_82BD24B8));
    for (i = 0; i < count; i++) {
        slots[i].index = i;
        slots[i].state = 0;
    }

    subId = -1;
    for (t = 0; t < context->tables->size; t++) {
        Table_82BD24B8 *table = (Table_82BD24B8 *)*At_82BD24B8(context->tables, t);
        unsigned char ok = 1;
        int len = table->size;
        unsigned int j;

        for (j = 0; j < table->offsets->size; j++) {
            int off = (int)*At_82BD24B8(table->offsets, j);
            int k;
            for (k = 0; k < len; k++) {
                if (slots[off + k].state != 0) {
                    ok = 0;
                    break;
                }
                slots[off + k].state = 1;
            }
        }

        if (!ok) {
            for (j = 0; j < table->offsets->size; j++) {
                int off = (int)*At_82BD24B8(table->offsets, j);
                int k;
                for (k = 0; k < len; k++) {
                    if (slots[off + k].state != 1) {
                        break;
                    }
                    slots[off + k].state = 0;
                }
            }
        } else {
            subId++;
            for (j = 0; j < table->offsets->size; j++) {
                int off = (int)*At_82BD24B8(table->offsets, j);
                int k;
                for (k = 0; k < len; k++) {
                    if (k == 0) {
                        Inst_82BD24B8 *pos = FindStartInst_82BD24B8(&context->ranges[off]);
                        Inst_82BD24B8 *node;
                        if (j == table->offsets->size - 1) {
                            Inst_82BD24B8 *raw = (Inst_82BD24B8 *)Alloc_82BD24B8(compiler->heap2, 0x3c0);
                            node = raw != 0 ? fn_82BC4268(raw, subId, len, compiler) : 0;
                        } else {
                            Inst_82BD24B8 *raw = (Inst_82BD24B8 *)Alloc_82BD24B8(compiler->heap2, 0x3c0);
                            node = raw != 0 ? fn_82BC4210(raw, subId, len, compiler) : 0;
                        }
                        fn_82BC5628(pos->block, pos, node);
                    }
                    if (k == len - 1) {
                        Inst_82BD24B8 *pos = FindEndInst_82BD24B8(&context->ranges[off + k]);
                        Inst_82BD24B8 *node;
                        if (j == table->offsets->size - 1) {
                            Inst_82BD24B8 *raw = (Inst_82BD24B8 *)Alloc_82BD24B8(compiler->heap2, 0x3c0);
                            node = raw != 0 ? fn_82BC4318(raw, compiler) : 0;
                        } else {
                            Inst_82BD24B8 *raw = (Inst_82BD24B8 *)Alloc_82BD24B8(compiler->heap2, 0x3c0);
                            node = raw != 0 ? fn_82BC42C0(raw, compiler) : 0;
                        }
                        fn_82BC55C8(pos->block, pos, node);
                    }
                    slots[off + k].state = (j == table->offsets->size - 1) ? 2 : 3;
                }
            }
        }
    }

    compiler->numSubroutines = subId + 1;
    fn_82BA02A8(compiler, "Compression : creates %d subroutines\n", subId + 1);
    compiler->freeFn(compiler->allocContext, slots);
}
