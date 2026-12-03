// hkxNode::getPathToNode(theNode, pathOut) (Common/SceneData/Graph/hkxNode.cpp): appends this node and
// searches the children depth first; on failure the node is popped again.
#include "havok/hkSceneData.h"

#ifndef HAVOK_HKRESULT_DEFINED
#define HAVOK_HKRESULT_DEFINED

enum hkResult {
    HK_SUCCESS = 0,
    HK_FAILURE = 1
};
#endif

extern "C" hkResult fn_82E061F8(const hkxNode *self, const hkxNode *theNode,
                                hkArray<const hkxNode *> &pathOut)
{
    pathOut.pushBack(self);
    if (self == theNode)
        return HK_SUCCESS;
    hkResult result = HK_FAILURE;
    for (int i = 0; i < self->m_children.getSize(); i++) {
        result = fn_82E061F8(self->m_children[i], theNode, pathOut);
        if (result == HK_SUCCESS)
            break;
    }
    if (result != HK_SUCCESS)
        pathOut.m_size--;
    return result;
}
