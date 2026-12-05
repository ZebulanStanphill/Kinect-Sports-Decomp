typedef struct Node_827039E8 {
    struct Node_827039E8 *next;
} Node_827039E8;

typedef struct Bucket_827039E8 {
    Node_827039E8 *head;
    Node_827039E8 *cur;
    Node_827039E8 *tail;
} Bucket_827039E8;

typedef struct Tab_827039E8 {
    Bucket_827039E8 b[6];
    int version;
} Tab_827039E8;

typedef struct Iter_827039E8 {
    int version;
    Tab_827039E8 *tab;
    Node_827039E8 *cur;
    int bucket;
} Iter_827039E8;

extern void fn_82703910(Tab_827039E8 *tab, Node_827039E8 *node);

Node_827039E8 *fn_827039E8(Iter_827039E8 *it)
{
    Tab_827039E8 *tab = it->tab;
    Node_827039E8 *node;

    if (tab->version != it->version) {
        it->bucket = 0;
        it->version = tab->version;
    }
    node = tab->b[it->bucket].head;
    while (node == 0 && ++it->bucket < 6) {
        node = tab->b[it->bucket].head;
    }
    if (node != 0) {
        Bucket_827039E8 *bk = &tab->b[it->bucket];
        if (node == bk->cur) {
            bk->cur = node->next;
        }
        it->tab->b[it->bucket].head = node->next;
        node->next = 0;
    }
    if (it->tab->b[it->bucket].head == 0) {
        it->tab->b[it->bucket].cur = 0;
        it->tab->b[it->bucket].tail = 0;
    }
    if (it->cur != 0) {
        fn_82703910(it->tab, it->cur);
    }
    it->cur = node;
    return node;
}
