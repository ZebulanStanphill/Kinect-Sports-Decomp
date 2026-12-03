// hkxScene::findNodeByName(name) (Common/SceneData/Scene/hkxScene.cpp): the root node when it has that name
// (ignoring case), else the first descendant of the root with it (hkxNode::findDescendantByName,
// fn_82E06158).
#include "havok/hkSceneData.h"
#include "havok/hkString.h"

extern "C" hkxNode *fn_82E06158(const hkxNode *self, const char *name); // hkxNode::findDescendantByName

extern "C" hkxNode *fn_82E06458(const hkxScene *self, const char *name)
{
    if (name && self->m_rootNode) {
        if (self->m_rootNode->m_name.cString() &&
            hkString::strCasecmp(self->m_rootNode->m_name.cString(), name) == 0)
            return self->m_rootNode;
        return fn_82E06158(self->m_rootNode, name);
    }
    return HK_NULL;
}
