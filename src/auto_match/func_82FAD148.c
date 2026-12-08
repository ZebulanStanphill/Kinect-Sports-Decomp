typedef struct Item_82FAD148 Item_82FAD148;
typedef struct ItemVtbl_82FAD148 {
    void *slot0;
    void *slot1;
    void (*Release)(Item_82FAD148 *self);
} ItemVtbl_82FAD148;
struct Item_82FAD148 {
    ItemVtbl_82FAD148 *vt;
    Item_82FAD148 *next;
};

typedef struct List_82FAD148 {
    void *vt;
    Item_82FAD148 *head;
    Item_82FAD148 *tail;
    unsigned int count;
    unsigned int f10;
} List_82FAD148;

static __forceinline void PopFront(List_82FAD148 *list)
{
    Item_82FAD148 *head = list->head;
    if (head != 0) {
        if (head->next == 0) {
            list->head = 0;
            list->tail = 0;
        } else {
            list->head = list->head->next;
        }
        list->count--;
    }
}

void fn_82FAD148(List_82FAD148 *list)
{
    while (list->count != 0) {
        Item_82FAD148 * __ptr64 item = list->head;
        PopFront(list);
        item->vt->Release(item);
    }
    list->f10 = 0;
}
