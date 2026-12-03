#include "havok/hkArray.h"

extern "C" double lbl_82005710;

struct Node_82CF16D0 {
    Node_82CF16D0(Node_82CF16D0 *parent, const char *name, int type);

    float m_value[8];
    unsigned short m_count[8];
    hkArray<Node_82CF16D0 *> m_children;
    double m_absoluteStartTime;
    Node_82CF16D0 *m_parent;
    const char *m_name;
    unsigned int m_userFlags;
    int m_type;
};

Node_82CF16D0::Node_82CF16D0(Node_82CF16D0 *parent, const char *name, int type)
    : m_parent(parent), m_name(name), m_userFlags(0), m_type(type)
{
    if (parent) {
        parent->m_children.pushBack(this);
    }
    for (int i = 0; i < 8; i++) {
        m_value[i] = 0.0f;
        m_count[i] = 0;
    }
    m_absoluteStartTime = lbl_82005710;
}
