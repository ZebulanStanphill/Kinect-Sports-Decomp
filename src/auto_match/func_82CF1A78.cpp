#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

struct Node_82CF1A78 {
    float weights[8];
    unsigned short indices[8];
    hkArray<Node_82CF1A78 *> children;
    char pad3c[0xc];
    Node_82CF1A78 *parent;
    int key;
    int pad50;
    int data;
};

extern "C" unsigned char fn_82CF0AA8(Node_82CF1A78 *self, int key, int *index);
extern "C" Node_82CF1A78 *fn_82CF16D0(void *memory, Node_82CF1A78 *parent, int key, int data);

extern "C" void fn_82CF1A78(Node_82CF1A78 *dst, Node_82CF1A78 *src, int a, int b, float t)
{
    if (a > 6)
        a = 6;
    int index = 0;
    for (int i = 0; i < src->children.getSize(); i++) {
        Node_82CF1A78 *child = src->children[i];
        unsigned char found = fn_82CF0AA8(dst, child->key, &index);
        int found_index = index;
        Node_82CF1A78 *target;
        if (found == 0) {
            void *memory = hkMemoryRouter::getInstance().heap().blockAlloc(0x58);
            if (memory != 0)
                target = fn_82CF16D0(memory, dst, child->key, child->data);
            else
                target = 0;
        } else {
            target = dst->children[index];
        }
        target->weights[a] = child->weights[b] * (1.0f - t) + target->weights[a];
        target->indices[a] = child->indices[b];
        fn_82CF1A78(target, child, a, b, t);
        if (found_index < src->children.getSize() - 1)
            index = found_index + 1;
    }
}
