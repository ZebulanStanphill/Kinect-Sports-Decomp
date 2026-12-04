// hkMonitorStreamAnalyzer: merges the children of a source timer tree into a destination tree,
// creating destination nodes that do not exist yet and summing their timers.
#include "havok/hkBase.h"
#include "havok/hkArray.h"
#include "havok/hkMemoryRouter.h"

struct Node_82CF16D0 {
    Node_82CF16D0(Node_82CF16D0 *parent, const char *name, int type);

    void *operator new(unsigned int size)
    {
        return hkMemoryRouter::getInstance().heap().blockAlloc(size);
    }

    void operator delete(void *p, unsigned int size)
    {
        hkMemoryRouter::getInstance().heap().blockFree(p, size);
    }

    float m_value[8];
    unsigned short m_count[8];
    hkArray<Node_82CF16D0 *> m_children;
    double m_absoluteStartTime;
    Node_82CF16D0 *m_parent;
    const char *m_name;
    unsigned int m_userFlags;
    int m_type;
};

extern "C" Node_82CF16D0 *fn_82CF1188(Node_82CF16D0 *tree, const char *name, hkBool useFirst);

extern "C" void fn_82CF2270(Node_82CF16D0 *destTree, Node_82CF16D0 *sourceTree)
{
    for (int i = 0; i < sourceTree->m_children.getSize(); i++) {
        Node_82CF16D0 *source = sourceTree->m_children[i];
        Node_82CF16D0 *dest = fn_82CF1188(destTree, source->m_name, false);
        if (!dest) {
            dest = new Node_82CF16D0(destTree, source->m_name, source->m_type);
        }
        for (int j = 0; j < 8; j++) {
            dest->m_value[j] += source->m_value[j];
            dest->m_count[j] += source->m_count[j];
        }
        fn_82CF2270(dest, source);
    }
}
