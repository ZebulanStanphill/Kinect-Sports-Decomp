typedef struct Node_82586A48 {
    struct Node_82586A48 *next;
    struct Node_82586A48 *prev;
    int key;
    int value;
} Node_82586A48;

typedef struct Bucket_82586A48 {
    Node_82586A48 *first;
    Node_82586A48 *last;
} Bucket_82586A48;

typedef struct Map_82586A48 {
    int pad0;
    Node_82586A48 *head;          /* 0x04 */
    int pad8;
    int padC;
    Bucket_82586A48 *vec;         /* 0x10 */
    int pad14;
    int pad18;
    int pad1C;
    unsigned int mask;            /* 0x20 */
    unsigned int maxidx;          /* 0x24 */
} Map_82586A48;

typedef struct LDiv_82586A48 {
    long quot;
    long rem;
} LDiv_82586A48;

extern Map_82586A48 *fn_82586BD0(void);
extern LDiv_82586A48 fn_82F65C10(long num, long den);

int fn_82586A48(int key)
{
    Map_82586A48 *m;
    LDiv_82586A48 q;
    long r;
    unsigned int b;
    Node_82586A48 *head;
    Node_82586A48 *cur;
    Node_82586A48 *end;
    Node_82586A48 *res;
    Node_82586A48 *tmp;
    Node_82586A48 **pp;

    m = fn_82586BD0();
    q = fn_82F65C10((long)((key & 0x7fffffff) ^ 0x5eadbeef), 127773);
    r = 16807 * q.rem - 2836 * q.quot;
    if (r < 0)
        r += 0x7fffffff;
    b = m->mask & (unsigned int)r;
    if (m->maxidx <= b)
        b -= (m->mask >> 1) + 1;

    head = m->head;
    cur = m->vec[b].first;
    for (;;) {
        if (m->vec[b].first == head)
            end = head;
        else
            end = m->vec[b].last->next;
        if (cur == end) {
            res = head;
            goto done;
        }
        if (key <= cur->key)
            break;
        cur = cur->next;
    }
    if (key < cur->key) {
        tmp = head;
        pp = &tmp;
    } else {
        pp = &cur;
    }
    res = *pp;
done:
    if (res != head)
        return res->value;
    return 0;
}
