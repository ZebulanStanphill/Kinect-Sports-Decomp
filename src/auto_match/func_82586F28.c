typedef struct { int quot; int rem; } DivRes_82F65C10;
extern DivRes_82F65C10 fn_82F65C10(int num, int den);

typedef struct Node_82586F28 {
    struct Node_82586F28 *next;
    struct Node_82586F28 *prev;
    unsigned key;
} Node_82586F28;
typedef struct Bucket_82586F28 {
    Node_82586F28 *lo;
    Node_82586F28 *hi;
} Bucket_82586F28;
typedef struct Set_82586F28 {
    int f0;
    Node_82586F28 *head;
    char pad8[8];
    Bucket_82586F28 *buckets;
    char pad14[0xc];
    unsigned mask;
    unsigned maxidx;
} Set_82586F28;

Node_82586F28 **fn_82586F28(Node_82586F28 **ret, Set_82586F28 *self, unsigned *key)
{
    DivRes_82F65C10 d;
    int v;
    unsigned idx;
    Node_82586F28 *end;
    Node_82586F28 *it;
    Node_82586F28 *stop;
    Node_82586F28 *tmp;
    Node_82586F28 *tmp2;
    Node_82586F28 **r;
    unsigned nk;

    d = fn_82F65C10((*key & 0x7fffffff) ^ 0x5eadbeef, 0x1f31d);
    v = d.rem * 0x41a7 - d.quot * 0xb14;
    if (v < 0)
        v = v + 0x7fffffff;
    idx = self->mask & v;
    if (self->maxidx <= idx)
        idx = (idx - (self->mask >> 1)) - 1;
    end = self->head;
    it = self->buckets[idx].lo;
    tmp = it;
    for (;;) {
        if (it == end)
            stop = end;
        else
            stop = self->buckets[idx].hi->next;
        if (tmp == stop)
            break;
        nk = tmp->key;
        if (*key <= nk) {
            if (*key < nk) {
                tmp2 = end;
                r = &tmp2;
            } else {
                r = &tmp;
            }
            *ret = *r;
            return ret;
        }
        tmp = tmp->next;
    }
    *ret = end;
    return ret;
}
