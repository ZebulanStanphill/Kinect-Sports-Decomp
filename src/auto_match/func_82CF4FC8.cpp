// Prints the per-type timer summary: the type nodes of a monitor tree, sorted by time, each above the
// threshold share of the largest with its parent and child timer nodes. Frees the type nodes.
#include "havok/hkArray.h"
#include "havok/hkMap.h"
#include "havok/hkMemoryRouter.h"
#include "havok/hkOstream.h"

// A timer node as fn_82CF01E0 prints it (0x58 bytes; m_value[1] at +0x4 is its time).
struct TimerNode_82CF4FC8 {
    float m_value[8];          // +0x00
    unsigned short m_count[8]; // +0x20
    char pad30[0x28];
};

// A per-type node: the type's summed timer with the parents and children it was called from (0x70 bytes).
struct TypeNode_82CF4FC8 : TimerNode_82CF4FC8 {
    hkArray<TimerNode_82CF4FC8> m_parents;  // +0x58
    hkArray<TimerNode_82CF4FC8> m_children; // +0x64
};

extern "C" {
void fn_82CF49B8(void *root, hkStringMap<TypeNode_82CF4FC8 *> &types); // collect the type nodes by name
void fn_82CF01E0(hkOstream &os, float total, TimerNode_82CF4FC8 *node);
void fn_82CF6280(TypeNode_82CF4FC8 *node);                      // ~TypeNode
hkBool fn_82CF5F38(TypeNode_82CF4FC8 *a, TypeNode_82CF4FC8 *b); // less: by time
void fn_82D8E318(TypeNode_82CF4FC8 **data, int lo, int hi,
                 hkBool (*less)(TypeNode_82CF4FC8 *, TypeNode_82CF4FC8 *));
}

extern "C" void fn_82CF4FC8(hkOstream &os, void *root, float threshold)
{
    hkArray<TypeNode_82CF4FC8 *, hkContainerTempAllocator> nodes;
    {
        hkStringMap<TypeNode_82CF4FC8 *> types;
        fn_82CF49B8(root, types);
        nodes.reserve(types.m_map.m_numElems);
        hkStringMap<TypeNode_82CF4FC8 *>::Iterator it = types.getIterator();
        while (types.isValid(it)) {
            nodes.pushBackUnchecked(types.getValue(it));
            it = types.getNext(it);
        }
        if (nodes.getSize() > 1) {
            fn_82D8E318(nodes.begin(), 0, nodes.getSize() - 1, fn_82CF5F38);
        }
    }

    float total = nodes[nodes.getSize() - 1]->m_value[1];
    os.printf("\n\n");
    os.printf("************************************\n");
    os.printf("********** Per Type Times    *******\n");
    os.printf("************************************\n");

    for (int i = nodes.getSize() - 1; i >= 0; i--) {
        TypeNode_82CF4FC8 *node = nodes[i];
        float minTime = total * threshold;
        int shown = node->m_value[1] > minTime;
        if (shown) {
            os.printf("\n");
            os.printf("************************************\n\n");
            for (int j = 0; j < node->m_parents.getSize(); j++) {
                os.printf("\t\t");
                fn_82CF01E0(os, 0.0f, &node->m_parents[j]);
            }
            fn_82CF01E0(os, total, node);
            for (int j = 0; j < node->m_children.getSize(); j++) {
                os.printf("\t\t");
                fn_82CF01E0(os, 0.0f, &node->m_children[j]);
            }
        }
        fn_82CF6280(node);
        hkMemoryRouter::getInstance().debug().blockFree(node, sizeof(TypeNode_82CF4FC8));
    }
}
