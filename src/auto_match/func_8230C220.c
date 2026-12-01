typedef struct Node_8230C220 {
    struct Node_8230C220 *left;
    struct Node_8230C220 *parent;
    struct Node_8230C220 *right;
    unsigned int pad;
    unsigned int first;
    int second;
    char value[0x30]; /* 0x18 */
    unsigned char color;
    unsigned char isEnd; /* 0x49 */
} Node_8230C220;

typedef struct {
    int pad;
    Node_8230C220 *head; /* 0x04 */
} Map_8230C220;

typedef struct {
    unsigned int a;
    int b;
} Key_8230C220;

extern unsigned char fn_82308E08(void *);

typedef struct {
    Node_8230C220 *p;
} It_8230C220;

static __forceinline It_8230C220 LowerBound(Map_8230C220 *m, Key_8230C220 *k)
{
    It_8230C220 r;
    unsigned char less;
    Node_8230C220 *where = m->head;
    Node_8230C220 *n = m->head->parent;
    while (n->isEnd == 0) {
        if (k->a > n->first || (k->a >= n->first && n->second < k->b)) {
            less = 1;
        } else {
            less = 0;
        }
        if (less) {
            n = n->right;
        } else {
            where = n;
            n = n->left;
        }
    }
    r.p = where;
    return r;
}

unsigned char fn_8230C220(Map_8230C220 *map, Key_8230C220 *key)
{
    It_8230C220 it;
    Node_8230C220 *where;
    Node_8230C220 *end;
    Node_8230C220 *endValue;
    Node_8230C220 **result;
    unsigned char less;
    unsigned int first;

    it = LowerBound(map, key);
    where = it.p;
    end = map->head;
    if (where != end) {
        first = key->a;
        if (where->first > first || (where->first >= first && key->b < where->second)) {
            less = 1;
        } else {
            less = 0;
        }
        if (!less) {
            result = &where;
            goto done;
        }
    }
    endValue = end;
    result = &endValue;
done:
    if (*result != end) {
        return fn_82308E08((*result)->value);
    }
    return 0;
}
