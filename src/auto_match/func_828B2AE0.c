typedef struct Node_828B2AE0 {
    struct Node_828B2AE0 *next;
    struct Node_828B2AE0 *prev;
    void *value;
} Node_828B2AE0;

typedef struct List_828B2AE0 {
    Node_828B2AE0 *head;
    unsigned int size;
} List_828B2AE0;

typedef struct Item_828B2AE0 Item_828B2AE0;

typedef struct ItemVt_828B2AE0 {
    void *pad0[0x12];
    __int64 (*getId)(Item_828B2AE0 *self);
} ItemVt_828B2AE0;

struct Item_828B2AE0 {
    ItemVt_828B2AE0 *vt;
};

typedef struct Manager_828B2AE0 {
    char pad0[0x0c];
    List_828B2AE0 list;
} Manager_828B2AE0;

extern void *fn_8265C9E0(unsigned int size);
extern unsigned char fn_8288B760(Item_828B2AE0 *item);
extern void fn_828B25C8(Manager_828B2AE0 *self);
extern void fn_828B27A8(List_828B2AE0 *list, Node_828B2AE0 *where, void **value);
extern unsigned char fn_828B2D18(void *entry, __int64 *id);
extern void fn_828B4640(void *entry, Item_828B2AE0 *item);
extern void *fn_828B4A58(void *mem, Manager_828B2AE0 *self, Item_828B2AE0 *item);
extern void *fn_828B52D0(void *mem, Manager_828B2AE0 *self, Item_828B2AE0 *item);

void fn_828B2AE0(Manager_828B2AE0 *self, Item_828B2AE0 *item)
{
    Node_828B2AE0 *node;
    unsigned char found;
    void *created;
    __int64 id;

    id = item->vt->getId(item);
    found = 0;
    for (node = self->list.head->next; node != self->list.head; node = node->next) {
        void *entry = node->value;
        if (fn_828B2D18(entry, &id) != 0) {
            found = 1;
            fn_828B4640(entry, item);
            break;
        }
    }
    if (found == 0) {
        if (fn_8288B760(item) != 0) {
            void *mem = fn_8265C9E0(0x68);
            created = mem != 0 ? fn_828B52D0(mem, self, item) : 0;
        } else {
            void *mem = fn_8265C9E0(0x48);
            created = mem != 0 ? fn_828B4A58(mem, self, item) : 0;
        }
        fn_828B27A8(&self->list, self->list.head, &created);
    }
    fn_828B25C8(self);
}
