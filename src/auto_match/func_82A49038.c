typedef struct Node_82A49038 {
    unsigned int data;
    struct Node_82A49038 *next;
} Node_82A49038;

typedef struct Pool_82A49038 {
    Node_82A49038 *head;
    unsigned int *data;
    Node_82A49038 buf[2];
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
} Pool_82A49038;

typedef struct Pair_82A49038 {
    unsigned int first;
    unsigned int second;
} Pair_82A49038;

typedef struct Owner_82A49038 {
    char *vt;
    char *vt2;
    char gap[0x84];
    char *vt3;
    char gap2[0x130];
    unsigned int a;
    unsigned int b;
    unsigned int gap3[3];
    unsigned int c[6];
    Pair_82A49038 pair;
    Pool_82A49038 pool1;
    Pool_82A49038 pool2;
} Owner_82A49038;

extern void fn_82A44520(Owner_82A49038 *self);
extern char lbl_820899B8[];
extern char lbl_82089A38[];
extern char lbl_8208998C[];

static __forceinline void InitPair_82A49038(Pair_82A49038 *pair)
{
    pair->first = 0;
    pair->second = 0;
}

static __forceinline void InitPool_82A49038(Pool_82A49038 *pool)
{
    Node_82A49038 *node;

    pool->head = 0;
    pool->data = (unsigned int *)pool->buf;
    pool->a = 0;
    pool->b = 0;
    pool->c = 0;
    pool->d = 1;
    pool->data[0] = 0;
    node = (Node_82A49038 *)(pool->data + 1);
    node->next = pool->head;
    pool->head = node;
}

Owner_82A49038 *fn_82A49038(Owner_82A49038 *self)
{
    fn_82A44520(self);
    self->a = 0;
    self->b = 0;
    self->vt = lbl_820899B8;
    self->vt2 = lbl_82089A38;
    self->vt3 = lbl_8208998C;
    self->c[0] = 0;
    self->c[1] = 0;
    self->c[2] = 0;
    self->c[3] = 0;
    self->c[4] = 0;
    self->c[5] = 0;
    InitPair_82A49038(&self->pair);
    InitPool_82A49038(&self->pool1);
    InitPool_82A49038(&self->pool2);
    return self;
}
