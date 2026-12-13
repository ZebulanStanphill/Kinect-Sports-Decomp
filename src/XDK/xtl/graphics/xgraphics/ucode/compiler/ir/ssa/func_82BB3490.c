typedef struct {
    int f0;
    unsigned int size;
    int *data;
} IntArray;

typedef struct {
    unsigned char val;
    unsigned char pad[3];
} ByteSlot;

typedef struct {
    int f0;
    unsigned int size;
    ByteSlot *data;
} ByteArray;

typedef struct {
    int f0;
    unsigned int size;
    void **data;
} PtrArray;

typedef struct {
    void *pad[11];
    void *(*getPhi)(void *);
} InstVtbl;

typedef struct Inst {
    InstVtbl *vtbl;
    int f04;
    int next;
    int pad0c[11];
    int reg;
    int pad3c[5];
    int f50;
    int pad54[36];
    unsigned int flags;
    int pad_e8[0xa5];
    int stamp;
} Inst;

typedef struct {
    int pad00[7];
    Inst *head;
    int pad20[6];
    PtrArray *preds;
} Block;

typedef struct {
    int pad00[0x17d];
    int lastRegister;
} Context;

typedef struct {
    int pad00[3];
    Context *ctx;
    int pad10[0x215];
    int stampBase;
} SsaState;

extern void fn_82BA05E8(Inst *, int, Inst *);
extern void fn_82BBFFC8(void *, int);
extern void *fn_82BC0088(void *, unsigned int);
extern Inst *fn_82BC24F0(int, Context *);
extern void fn_82BC5538(Block *, Inst *);
extern int fn_82BC59C8(Block *, Block *);

static __forceinline int *IntAt(IntArray *arr, unsigned int i)
{
    if (i < arr->size) {
        return &arr->data[i];
    }
    return (int *)fn_82BC0088(arr, i);
}

static __forceinline void **PtrAt(PtrArray *arr, unsigned int i)
{
    if (i < arr->size) {
        return &arr->data[i];
    }
    return (void **)fn_82BC0088(arr, i);
}

static __forceinline ByteSlot *ByteAt(ByteArray *arr, unsigned int i)
{
    if (i < arr->size) {
        return &arr->data[i];
    }
    return (ByteSlot *)fn_82BC0088(arr, i);
}

static __forceinline void PushInt(IntArray *arr, int val)
{
    *IntAt(arr, arr->size) = val;
}

void fn_82BB3490(SsaState *state, Block *block, ByteArray *used, IntArray *pending,
                 IntArray *locations, IntArray *ready, PtrArray *values, int *tempCount)
{
    SsaState *self = state;
    int stamp;
    unsigned int predIdx;
    unsigned int predNext;
    Block *pred;
    int i;

    used->size = 0;
    pending->size = 0;
    locations->size = 0;
    ready->size = 0;
    values->size = 0;

    predNext = 1;
    pred = 0;
    predIdx = 0;
    for (;;) {
        unsigned char hasNext;
        PtrArray *preds = block->preds;
        if (predNext > preds->size) {
            hasNext = 0;
        } else {
            pred = (Block *)preds->data[predIdx];
            hasNext = 1;
        }
        if (!hasNext) {
            break;
        }
        {
            int edgeIdx = fn_82BC59C8(pred, block);
            Inst *it;
            stamp = self->stampBase;
            for (it = pred->head; it->next != 0; it = (Inst *)it->next) {
                if ((it->flags & 1u) != 0) {
                    Inst *phi = (Inst *)it->vtbl->getPhi(it);
                    if (phi != 0) {
                        Inst *src = *(Inst **)((char *)phi + (edgeIdx + 0x3a) * 4);
                        if (phi->reg != src->reg || phi->f50 != src->f50) {
                            unsigned int dstId;
                            unsigned int srcId;
                            int pair;
                            if (phi->stamp <= stamp) {
                                *PtrAt(values, values->size) = phi;
                                dstId = values->size - 1;
                                phi->stamp = (int)dstId + stamp + 1;
                            } else {
                                dstId = (phi->stamp - stamp) - 1;
                            }
                            if (src->stamp <= stamp) {
                                *PtrAt(values, values->size) = src;
                                srcId = values->size - 1;
                                src->stamp = (int)srcId + stamp + 1;
                            } else {
                                srcId = (src->stamp - stamp) - 1;
                            }
                            pair = (int)(srcId << 16) + (int)dstId;
                            PushInt(pending, pair);
                            *IntAt(locations, srcId) = (int)srcId;
                            *IntAt(locations, dstId) = (int)dstId;
                            ByteAt(used, srcId)->val = 1;
                        }
                    }
                }
            }
        }
        predNext++;
        predIdx++;
    }

    /* A copy is ready once its destination is no longer needed as a source. */
    for (i = (int)pending->size - 1; i >= 0; i--) {
        int pair = *IntAt(pending, i);
        if (ByteAt(used, pair & 0xffff)->val != 1) {
            PushInt(ready, pair);
            fn_82BBFFC8(pending, i);
        }
    }

    while (ready->size != 0 || pending->size != 0) {
        while (ready->size != 0) {
            int last = (int)ready->size - 1;
            int pair = *IntAt(ready, last);
            int srcId = pair >> 16;
            unsigned int dstId = (unsigned int)(pair & 0xffff);
            Inst *dstInst;
            int reg;
            int locId;
            Inst *mov;
            Context *ctx;

            fn_82BBFFC8(ready, last);
            dstInst = (Inst *)*PtrAt(values, dstId);
            reg = dstInst->reg;
            locId = *IntAt(locations, srcId);
            ctx = self->ctx;
            mov = fn_82BC24F0(0x31, ctx);
            mov->reg = reg;
            mov->f50 = 0;
            fn_82BA05E8(mov, 1, (Inst *)*PtrAt(values, locId));
            fn_82BC5538(block, mov);
            *IntAt(locations, srcId) = (int)dstId;

            for (i = (int)pending->size - 1; i >= 0; i--) {
                int p2 = *IntAt(pending, i);
                if (srcId == (p2 & 0xffff)) {
                    PushInt(ready, p2);
                    fn_82BBFFC8(pending, i);
                    break;
                }
            }
        }
        /* Break a cycle by saving the destination in a fresh register. */
        if (pending->size != 0) {
            int last = (int)pending->size - 1;
            int pair = *IntAt(pending, last);
            unsigned int dstId = (unsigned int)(pair & 0xffff);
            int newReg;
            Inst *mov;
            int newId;

            fn_82BBFFC8(pending, last);
            {
                Context *ctx = self->ctx;
                newReg = ++ctx->lastRegister;
            }
            mov = fn_82BC24F0(0x31, self->ctx);
            mov->reg = newReg;
            mov->f50 = 0;
            fn_82BA05E8(mov, 1, (Inst *)*PtrAt(values, dstId));
            fn_82BC5538(block, mov);
            if (mov->stamp <= stamp) {
                *PtrAt(values, values->size) = mov;
                newId = (int)values->size - 1;
                mov->stamp = newId + stamp + 1;
            } else {
                newId = (mov->stamp - stamp) - 1;
            }
            *IntAt(locations, dstId) = newId;
            PushInt(ready, pair);
            *tempCount = *tempCount + 1;
        }
    }
    self->stampBase += (int)values->size;
}
