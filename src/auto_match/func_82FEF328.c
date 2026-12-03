typedef struct Node_82FEF328 {
    struct Node_82FEF328 *next;
    int data;
} Node_82FEF328;

typedef struct List_82FEF328 {
    Node_82FEF328 *head;
    Node_82FEF328 *tail;
    Node_82FEF328 *freeList;
    int unk0C;
    int unk10;
    int count;
} List_82FEF328;

static __forceinline unsigned char HasFree_82FEF328(List_82FEF328 *l)
{
    if (l->freeList != 0) {
        return 1;
    }
    return 0;
}

void *fn_82FEF328(List_82FEF328 *l)
{
    if (HasFree_82FEF328(l)) {
        if (l->tail == 0) {
            l->head = l->freeList;
        } else {
            l->tail->next = l->freeList;
        }
        l->tail = l->freeList;
        l->freeList = l->freeList->next;
        l->tail->next = 0;
        l->count++;
        return &l->tail->data;
    }
    return 0;
}
