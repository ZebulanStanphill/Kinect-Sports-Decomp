#include <vector>

extern "C" void *fn_8265C9E0(unsigned int size);

struct Node_82415438 {
    Node_82415438(int v) : value(v), left(0), right(0)
    {
    }

    static void *operator new(unsigned int size)
    {
        return fn_8265C9E0(size);
    }

    int value;
    Node_82415438 *left;
    Node_82415438 *right;
};

struct Item_82415438 {
    virtual unsigned char IsFull();
    Node_82415438 *left;
    Node_82415438 *right;
};

struct Builder_82415438 {
    int index;
    std::vector<Item_82415438 *> items;
    std::vector<Node_82415438 *> nodes;
};

extern "C" unsigned char fn_82415550(Builder_82415438 *self);

extern "C" void fn_82415438(Builder_82415438 *self, int value)
{
    Node_82415438 *node;
    Item_82415438 *item;

    if (fn_82415550(self) == 0) {
        node = new Node_82415438(value);
        if (self->nodes.size() != 0) {
            self->nodes[self->nodes.size() - 1]->right = node;
        }
        self->nodes.push_back(node);
        item = self->items[self->index];
        if (item->left == 0) {
            item->left = node;
        } else if (item->right == 0) {
            item->right = node;
        }
        if (self->items[self->index]->IsFull()) {
            self->index++;
        }
    }
}
