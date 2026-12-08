typedef struct Elem_82775F30 {
    unsigned int key;
    unsigned char pad[0x18];
} Elem_82775F30;

typedef struct Item_82775F30 {
    unsigned char pad[0x10];
    Elem_82775F30 *arr;
    unsigned int count;
} Item_82775F30;

typedef struct Node1_82775F30 {
    struct Node1_82775F30 *prev;
    struct Node1_82775F30 *next;
    Item_82775F30 *item;
} Node1_82775F30;

typedef struct Node2_82775F30 {
    struct Node2_82775F30 *prev;
    struct Node2_82775F30 *next;
    unsigned int key;
    unsigned short a;
    unsigned char b;
    unsigned char c;
} Node2_82775F30;

typedef struct Rec_82775F30 {
    unsigned int key;
    unsigned short a;
    unsigned char b;
    unsigned char c;
} Rec_82775F30;

typedef struct ListHead1_82775F30 {
    Node1_82775F30 *prev;
    Node1_82775F30 *next;
} ListHead1_82775F30;

typedef struct ListHead2_82775F30 {
    Node2_82775F30 *prev;
    Node2_82775F30 *next;
} ListHead2_82775F30;

typedef struct Pool_82775F30 {
    unsigned char pad[0xc];
    Node2_82775F30 *free;
    unsigned char pad2[4];
} Pool_82775F30;

typedef struct Obj_82775F30 {
    unsigned char pad0[8];
    unsigned char sub8[0x30];          /* 0x008 */
    ListHead1_82775F30 list1;          /* 0x038 */
    unsigned char sub40[0x8e0 - 0x40]; /* 0x040 */
    unsigned char set8e0[4];           /* 0x8e0 */
    Pool_82775F30 pool;                /* 0x8e4 */
    ListHead2_82775F30 list2;          /* 0x8f8 */
    unsigned char sub900[0x9e4 - 0x900]; /* 0x900 */
    unsigned char cs[0x1c];            /* 0x9e4 */
} Obj_82775F30;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void *fn_82774D50(void *set, unsigned int *key);
extern void fn_827B8208(void *p, unsigned int key);
extern void fn_8276D860(unsigned int key, void *p);
extern void fn_82774430(void *set, unsigned int *key);
extern void fn_82775EB0(Item_82775F30 *item, int flag);
extern void fn_82774DB8(void *p, Rec_82775F30 *rec);
extern void fn_827742D0(Node2_82775F30 *node, int flag);

static __forceinline void Pool_Free_82775F30(Pool_82775F30 *pool, Node2_82775F30 *n)
{
    n->prev->next = n->next;
    n->next->prev = n->prev;
    fn_827742D0(n, 0);
    n->prev = pool->free;
    pool->free = n;
}

void fn_82775F30(Obj_82775F30 *p, unsigned int key)
{
    Node1_82775F30 *n;
    Node2_82775F30 *m;
    Node2_82775F30 *next;
    Item_82775F30 *it;
    unsigned char found;
    unsigned int i;
    unsigned int mkey;
    unsigned int k = key;
    Rec_82775F30 rec;

    RtlEnterCriticalSection(p->cs);
    if (fn_82774D50(p->set8e0, &key) != 0) {
        fn_827B8208(p->sub40, k);
        fn_8276D860(k, p->sub8);
        fn_82774430(p->set8e0, &key);
        for (n = p->list1.next; n != (Node1_82775F30 *)&p->list1; n = n->next) {
            it = n->item;
            found = 0;
            if (it != 0) {
                for (i = 0; i < n->item->count; i++) {
                    if (it->arr[i].key == k) {
                        found = 1;
                        break;
                    }
                }
            }
            if (found) {
                if (it != 0) {
                    fn_82775EB0(it, 1);
                }
                n->item = 0;
            }
        }
    }
    for (m = p->list2.next; m != (Node2_82775F30 *)&p->list2; m = next) {
        mkey = m->key;
        next = m->next;
        if (mkey == k) {
            rec.key = mkey;
            rec.c = m->c & 3;
            rec.a = m->a;
            rec.b = m->b;
            fn_82774DB8(p->sub900, &rec);
            Pool_Free_82775F30(&p->pool, m);
        }
    }
    RtlLeaveCriticalSection(p->cs);
}
