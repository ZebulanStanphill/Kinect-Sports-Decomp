extern unsigned *fn_82B7BD28(unsigned, unsigned);
extern unsigned *fn_82BA03B8(unsigned *, unsigned);
extern int fn_82BBFE28(void *);
extern int *fn_82BC0088(void *, unsigned);
extern int fn_82BC7368(void *);

typedef struct {
    char pad[0x1c];
    int n;
} RegisterTable;

typedef struct {
    char p0[0x550];
    RegisterTable *tab;
    char p554[0x58];
    unsigned k5ac;
    unsigned k5b0;
} Context;

typedef struct {
    char p0[4];
    int f4;
    int f8;
    char p0c[0x28];
    int f34;
} Node;

typedef struct {
    int pad[1];
    unsigned f4;
} Bucket;

typedef struct {
    char p0[0xc];
    Context *ctx;
    char p10[0x70];
    char l80[8];
    Node *head;
    char p8c[0x14];
    int *out;
} ControlFlowGraph;

int *fn_82BA0968(ControlFlowGraph *s)
{
    ControlFlowGraph *self = s;
    Bucket *buckets[64];
    int i = 0, j;
    Node *node;
    int outputIndex;
    for (; i <= self->ctx->tab->n; i++) {
        unsigned k = self->ctx->k5b0;
        unsigned *q = fn_82B7BD28(k, 0x14);
        unsigned *r = q + 1;
        *q = k;
        if (r != 0)
            fn_82BA03B8(r, self->ctx->k5b0);
        else
            r = 0;
        buckets[i] = (Bucket *)r;
    }
    for (node = (Node *)self->head; node->f8 != 0; node = (Node *)node->f8) {
        int *t = fn_82BC0088(buckets[node->f34], buckets[node->f34]->f4);
        *t = (int)node;
    }
    outputIndex = fn_82BBFE28(self->l80);
    self->out = (int *)fn_82B7BD28(self->ctx->k5ac, (outputIndex + 1) * 4);
    outputIndex = outputIndex - 1;
    for (j = 0; j <= self->ctx->tab->n; j++) {
        Bucket **bucketSlot = &buckets[j];
        Bucket *b = buckets[j];
        if (b->f4 != 0) {
            int outputOffset = outputIndex << 2;
            do {
                int v = fn_82BC7368(b);
                outputIndex--;
                *(int *)(outputOffset + (int)self->out) = v;
                outputOffset -= 4;
            } while ((*bucketSlot)->f4 != 0);
        }
    }
    return self->out;
}
