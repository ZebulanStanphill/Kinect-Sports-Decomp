typedef struct {
    char pad[0x4c];
    int x;
} Item_828CF4A8;

typedef struct Node_828CF4A8 {
    struct Node_828CF4A8 *left;
    struct Node_828CF4A8 *parent;
    struct Node_828CF4A8 *right;
    int key;
    Item_828CF4A8 *item;
} Node_828CF4A8;

typedef struct {
    char pad[0x220];
    Node_828CF4A8 *head;
} Obj_828CF4A8;

extern void fn_828976D0(int x);
extern void fn_82381BC0(Node_828CF4A8 **it);

void fn_828CF4A8(void *self, Obj_828CF4A8 *o)
{
    Node_828CF4A8 *it;
    for (it = o->head->left; it != o->head;) {
        if (it->item->x != 0) {
            fn_828976D0(it->item->x);
            fn_82381BC0(&it);
        } else {
            fn_82381BC0(&it);
        }
    }
}
