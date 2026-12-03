typedef struct {
    char pad[0x4c];
    int x;
} Item_828CF510;

typedef struct Node_828CF510 {
    struct Node_828CF510 *left;
    struct Node_828CF510 *parent;
    struct Node_828CF510 *right;
    int key;
    Item_828CF510 *item;
} Node_828CF510;

typedef struct {
    char pad[0x220];
    Node_828CF510 *head;
} Obj_828CF510;

extern void fn_82897710(int x, Item_828CF510 *item);
extern void fn_82381BC0(Node_828CF510 **it);

void fn_828CF510(void *self, Obj_828CF510 *o)
{
    Node_828CF510 *it;
    for (it = o->head->left; it != o->head;) {
        Item_828CF510 *item = it->item;
        if (item->x != 0) {
            fn_82897710(item->x, item);
            fn_82381BC0(&it);
        } else {
            fn_82381BC0(&it);
        }
    }
}
