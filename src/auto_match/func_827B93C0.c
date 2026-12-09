typedef struct Link_827B93C0 {
    struct Link_827B93C0 *next;
    struct Link_827B93C0 *prev;
} Link_827B93C0;

typedef struct Key_827B93C0 {
    int a;
    int b;
    int c;
} Key_827B93C0;

typedef struct Node_827B93C0 {
    int a;
    int b;
    int c;
    Link_827B93C0 *link;
    char pad10[0x10];
    short s20;
    short s22;
} Node_827B93C0;

typedef struct Pool_827B93C0 {
    unsigned int f0;
    char pad4[0x10];
    unsigned int f14;
    char pad18[0x18];
    Link_827B93C0 *head;
    char pad34[0x50];
    char sub[1];
} Pool_827B93C0;

typedef struct Pair_827B93C0 {
    Key_827B93C0 *key;
    Node_827B93C0 **res;
} Pair_827B93C0;

extern Node_827B93C0 *fn_827B8DB0(Pool_827B93C0 *, unsigned int, unsigned int);
extern Node_827B93C0 *fn_827B8E10(Pool_827B93C0 *, unsigned int, unsigned int);
extern Node_827B93C0 *fn_827B8FC8(Pool_827B93C0 *, unsigned int, unsigned int);
extern unsigned int fn_827B76D8(void *, Key_827B93C0 *);
extern void fn_827B9368(void *, void *, Pair_827B93C0 *);

Node_827B93C0 *fn_827B93C0(Pool_827B93C0 *self, Key_827B93C0 *key, unsigned int sizeA, unsigned int sizeB)
{
    Node_827B93C0 *node;
    Link_827B93C0 *l;
    Pair_827B93C0 pair;
    void *sub;

    if (sizeB > self->f14 || sizeA == 0 || sizeB == 0) {
        return 0;
    } else {
        if (sizeB < self->f0) {
            self->f0 = sizeB;
        }
        if (sizeA < self->f0) {
            self->f0 = sizeA;
        }
        node = fn_827B8DB0(self, sizeA, sizeB);
        if (node == 0) {
            node = fn_827B8E10(self, sizeA, sizeB);
            if (node == 0) {
                node = fn_827B8FC8(self, sizeA, sizeB);
            }
        }
        if (node != 0) {
            sub = self->sub;
            node->a = key->a;
            node->b = key->b;
            node->c = key->c;
            node->s20 = 0;
            node->s22 = 0;
            l = node->link;
            l->next->prev = l->prev;
            l->prev->next = l->next;
            l->next = self->head;
            l->prev = (Link_827B93C0 *)&self->head;
            self->head->prev = l;
            self->head = l;
            if (fn_827B76D8(sub, key) == 0) {
                pair.key = key;
                pair.res = &node;
                fn_827B9368(sub, sub, &pair);
            }
        }
    }
    return node;
}
