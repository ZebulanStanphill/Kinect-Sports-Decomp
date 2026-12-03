typedef struct Node_828267E0 Node_828267E0;

typedef struct Item_828267E0 {
    char pad0[0xc];
    unsigned int id;
} Item_828267E0;

typedef struct Linker_828267E0 {
    char pad0[0x30];
    int count30;
    char pad34[4];
    int count38;
    char pad3C[0x78];
    int countB4;
    char padB8[0x260];
    Node_828267E0 *tree318;
    char pad31C[0x28];
    Node_828267E0 *tree344;
    char pad348[0x24];
    Node_828267E0 *tree36C;
    char pad370[0x68];
    unsigned int currentId;
} Linker_828267E0;

extern void fn_828233A8(Node_828267E0 **tree, Node_828267E0 **result,
                        int (*cmp)(Node_828267E0 *, Item_828267E0 *), Item_828267E0 *key);
extern void fn_82822E38(Node_828267E0 *node);
extern void fn_828283F0(Linker_828267E0 *self, int arg);
extern int fn_8282B9F8(Node_828267E0 *node, Item_828267E0 *item);
extern int fn_8282AFC0(Node_828267E0 *node, Item_828267E0 *item);
extern int fn_82829F80(Node_828267E0 *node, Item_828267E0 *item);

void fn_828267E0(Linker_828267E0 *self, Item_828267E0 *item)
{
    Node_828267E0 *node;

    self->currentId = item->id;
    while (fn_828233A8(&self->tree318, &node, fn_8282B9F8, item), node != 0) {
        fn_82822E38(node);
        self->count30--;
    }
    while (fn_828233A8(&self->tree344, &node, fn_8282AFC0, item), node != 0) {
        fn_82822E38(node);
        self->count38--;
    }
    while (fn_828233A8(&self->tree36C, &node, fn_82829F80, item), node != 0) {
        fn_82822E38(node);
        self->countB4--;
    }
    fn_828283F0(self, 0);
    self->currentId = 0;
}
