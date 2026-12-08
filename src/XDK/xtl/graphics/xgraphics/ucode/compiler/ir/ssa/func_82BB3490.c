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
    int f38;
    int pad3c[5];
    int f50;
    int pad54[36];
    unsigned int fe4;
    int pad_e8[0xa5];
    int f37c;
} Inst;

typedef struct {
    int pad00[7];
    Inst *head;
    int pad20[6];
    PtrArray *preds;
} Block;

typedef struct {
    int pad00[0x17d];
    int f5f4;
} Context;

typedef struct {
    int pad00[3];
    Context *ctx;
    int pad10[0x215];
    int f864;
} SsaState;

extern void fn_82BA05E8(Inst *, int, Inst *);
extern void fn_82BBFFC8(void *, int);
extern void *fn_82BC0088(void *, unsigned int);
extern Inst *fn_82BC24F0(int, Context *);
extern void fn_82BC5538(Block *, Inst *);
extern int fn_82BC59C8(Block *, Block *);

#define INT_AT(arr, i)                                                         \
    (((unsigned int)(i) < (arr)->size)                                         \
         ? (int *)((unsigned int)(i) * 4 + (int)(arr)->data)                   \
         : (int *)fn_82BC0088((arr), (unsigned int)(i)))
#define PTR_AT(arr, i)                                                         \
    (((unsigned int)(i) < (arr)->size)                                         \
         ? (void **)((unsigned int)(i) * 4 + (int)(arr)->data)                 \
         : (void **)fn_82BC0088((arr), (unsigned int)(i)))
#define BYTE_AT(arr, i)                                                        \
    (((unsigned int)(i) < (arr)->size)                                         \
         ? (ByteSlot *)((unsigned int)(i) * 4 + (int)(arr)->data)              \
         : (ByteSlot *)fn_82BC0088((arr), (unsigned int)(i)))

static __forceinline void PushInt(IntArray *arr, int val)
{
    *(int *)fn_82BC0088(arr, arr->size) = val;
}

void fn_82BB3490(SsaState *param_1, Block *param_2, ByteArray *param_3,
                 IntArray *param_4, IntArray *param_5, IntArray *param_6,
                 PtrArray *param_7, int *param_8)
{
    int stamp;
    unsigned int predIdx;
    unsigned int predNext;
    Block *pred;
    int i;

    param_3->size = 0;
    param_4->size = 0;
    param_5->size = 0;
    param_6->size = 0;
    param_7->size = 0;

    predNext = 1;
    pred = 0;
    predIdx = 0;
    for (;;) {
        unsigned char hasNext;
        PtrArray *preds = param_2->preds;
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
            int edgeIdx = fn_82BC59C8(pred, param_2);
            Inst *it;
            stamp = param_1->f864;
            for (it = pred->head; it->next != 0; it = (Inst *)it->next) {
                if ((it->fe4 & 1u) != 0) {
                    Inst *phi = (Inst *)it->vtbl->getPhi(it);
                    if (phi != 0) {
                        Inst *src = *(Inst **)((char *)phi + (edgeIdx + 0x3a) * 4);
                        if (phi->f38 != src->f38 || phi->f50 != src->f50) {
                            unsigned int dstId;
                            unsigned int srcId;
                            int pair;
                            if (phi->f37c <= stamp) {
                                *(void **)fn_82BC0088(param_7, param_7->size) = phi;
                                dstId = param_7->size - 1;
                                phi->f37c = (int)dstId + stamp + 1;
                            } else {
                                dstId = (phi->f37c - stamp) - 1;
                            }
                            if (src->f37c <= stamp) {
                                *(void **)fn_82BC0088(param_7, param_7->size) = src;
                                srcId = param_7->size - 1;
                                src->f37c = (int)srcId + stamp + 1;
                            } else {
                                srcId = (src->f37c - stamp) - 1;
                            }
                            pair = (int)(srcId << 16) + (int)dstId;
                            PushInt(param_4, pair);
                            *INT_AT(param_5, srcId) = (int)srcId;
                            *INT_AT(param_5, dstId) = (int)dstId;
                            BYTE_AT(param_3, srcId)->val = 1;
                        }
                    }
                }
            }
        }
        predNext++;
        predIdx++;
    }

    for (i = (int)param_4->size - 1; i >= 0; i--) {
        int pair = *INT_AT(param_4, i);
        if (BYTE_AT(param_3, pair & 0xffff)->val != 1) {
            *(int *)fn_82BC0088(param_6, param_6->size) = pair;
            fn_82BBFFC8(param_4, i);
        }
    }

    while (param_6->size != 0 || param_4->size != 0) {
        while (param_6->size != 0) {
            int last = (int)param_6->size - 1;
            int pair = *INT_AT(param_6, last);
            int srcId = pair >> 16;
            unsigned int dstId = (unsigned int)(pair & 0xffff);
            Inst *dstInst;
            int reg;
            int locId;
            Inst *mov;

            fn_82BBFFC8(param_6, last);
            dstInst = (Inst *)*PTR_AT(param_7, dstId);
            reg = dstInst->f38;
            locId = *INT_AT(param_5, srcId);
            mov = fn_82BC24F0(0x31, param_1->ctx);
            mov->f50 = 0;
            mov->f38 = reg;
            fn_82BA05E8(mov, 1, (Inst *)*PTR_AT(param_7, locId));
            fn_82BC5538(param_2, mov);
            *INT_AT(param_5, srcId) = (int)dstId;

            for (i = (int)param_4->size - 1; i >= 0; i--) {
                int p2 = *INT_AT(param_4, i);
                if (srcId == (p2 & 0xffff)) {
                    *(int *)fn_82BC0088(param_6, param_6->size) = p2;
                    fn_82BBFFC8(param_4, i);
                    break;
                }
            }
        }
        if (param_4->size != 0) {
            int last = (int)param_4->size - 1;
            int pair = *INT_AT(param_4, last);
            unsigned int dstId = (unsigned int)(pair & 0xffff);
            int newReg;
            Inst *mov;
            int newId;

            fn_82BBFFC8(param_4, last);
            newReg = param_1->ctx->f5f4 + 1;
            param_1->ctx->f5f4 = newReg;
            mov = fn_82BC24F0(0x31, param_1->ctx);
            mov->f38 = newReg;
            mov->f50 = 0;
            fn_82BA05E8(mov, 1, (Inst *)*PTR_AT(param_7, dstId));
            fn_82BC5538(param_2, mov);
            if (mov->f37c <= stamp) {
                *(void **)fn_82BC0088(param_7, param_7->size) = mov;
                newId = (int)param_7->size - 1;
                mov->f37c = newId + stamp + 1;
            } else {
                newId = (mov->f37c - stamp) - 1;
            }
            *INT_AT(param_5, dstId) = newId;
            *(int *)fn_82BC0088(param_6, param_6->size) = pair;
            *param_8 = *param_8 + 1;
        }
    }
    param_1->f864 = (int)param_7->size + param_1->f864;
}
