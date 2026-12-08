// Starts a query of an integer AABB tree: converts the box to the tree's 16.16 fixed-point grid (one cell of
// slack on each side), sets up the query and the walk state and runs the walk from the tree's root node.
#include "havok/hkBase.h"

struct Node_82DCB000 {
    hkUint8 m_command;   // +0x0, 13: the node that starts a terminal chunk
};

struct Tree_82DCB000 {
    hkUint32 m_unknown0[4];    // +0x0
    hkReal m_offset[3];        // +0x10
    hkReal m_scale;            // +0x1C
    Node_82DCB000 *m_root;     // +0x20
};

struct Aabb_82DCB000 {
    hkReal m_min[4];   // +0x0
    hkReal m_max[4];   // +0x10
};

struct Query_82DCB000 {
    void *m_out;                 // +0x0
    hkUint32 m_unknown4[3];      // +0x4
    int m_max[3];                // +0x10
    hkUint32 m_unknown1C;        // +0x1C
    int m_min[3];                // +0x20
    hkUint32 m_unknown2C;        // +0x2C
    const Tree_82DCB000 *m_tree; // +0x30
    int m_chunkMask;             // +0x34
};

// The walk's state: the box in whole cells, and six words the walk fills in.
struct State_82DCB000 {
    int m_max[3];             // +0x0
    hkUint32 m_unknownC;      // +0xC
    int m_min[3];             // +0x10
    hkUint32 m_unknown1C;     // +0x1C
    int m_unknown20[6];       // +0x20
};

extern "C" void fn_82DCA2F0(Query_82DCB000 *query, const State_82DCB000 *state, const Node_82DCB000 *node,
                            int depth);

extern "C" void fn_82DCB000(Query_82DCB000 *query, const Tree_82DCB000 *tree, const Aabb_82DCB000 *aabb,
                            void *out)
{
    query->m_out = out;
    query->m_tree = tree;
    const hkReal scale = tree->m_scale;
    State_82DCB000 state;
    state.m_unknown20[0] = 0;
    state.m_unknown20[1] = 0;
    state.m_unknown20[2] = 0;
    state.m_unknown20[3] = 0;
    state.m_unknown20[4] = 0;
    state.m_unknown20[5] = 0;
    hkReal offset = tree->m_offset[0];
    query->m_min[0] = int((aabb->m_min[0] - offset) * scale) - 1;
    query->m_max[0] = int((aabb->m_max[0] - offset) * scale) + 1;
    offset = tree->m_offset[1];
    query->m_min[1] = int((aabb->m_min[1] - offset) * scale) - 1;
    query->m_max[1] = int((aabb->m_max[1] - offset) * scale) + 1;
    offset = tree->m_offset[2];
    query->m_min[2] = int((aabb->m_min[2] - offset) * scale) - 1;
    query->m_max[2] = int((aabb->m_max[2] - offset) * scale) + 1;
    state.m_min[0] = query->m_min[0] >> 16;
    state.m_min[1] = query->m_min[1] >> 16;
    state.m_min[2] = query->m_min[2] >> 16;
    state.m_max[0] = (query->m_max[0] >> 16) + 1;
    state.m_max[1] = (query->m_max[1] >> 16) + 1;
    state.m_max[2] = (query->m_max[2] >> 16) + 1;
    const Node_82DCB000 *root = tree->m_root;
    query->m_chunkMask = (root->m_command == 13) ? -1 : 0;
    fn_82DCA2F0(query, &state, root, 0);
}
