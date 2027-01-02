#include "havok/hkBase.h"
#include "havok/hkMemoryRouter.h"
#include "xdk/vectorintrinsics.h"

extern "C" const __vector4 lbl_8323B230[16];

struct Range_83085678 {
    void *a;
    void *b;
};

struct Tree_83085678 {
    char data[0x110];
};

extern "C" void fn_83085A80(Tree_83085678 *tree);

struct Build_83085678 {
    Range_83085678 *range;
    int a28;
    int a54;
    int a34;
    int a38;
    int pad14[3];
    __vector4 v40;
    Tree_83085678 *tree;
    int pad34[3];
    __vector4 mask;

    HK_FORCE_INLINE Build_83085678() : a54(-1), mask(lbl_8323B230[14])
    {
    }

    HK_FORCE_INLINE Build_83085678(Tree_83085678 *t, Range_83085678 *r, int x28, int x34, int x38,
                                   __vector4 v, int x54)
    {
        mask = lbl_8323B230[14];
        range = r;
        a28 = x28;
        a34 = x34;
        a38 = x38;
        v40 = v;
        a54 = x54;
        fn_83085A80(t);
    }
};

union Bounds_83085678 {
    __vector4 vector;

    struct {
        unsigned short min[4];
        unsigned short max[4];
    } q;
};

struct KdTreeNode_83085678 {
    int m_data;
    int m_split;
};

struct KdTree_83085678 {
    KdTreeNode_83085678 *m_nodes; // +0x0
    int m_unk4;                   // +0x4
    int m_pad8;                   // +0x8
    int m_maxDepth;               // +0xC
    int m_pad10[2];               // +0x10
    int m_numNodes;               // +0x18
    int m_unk1c;                  // +0x1C
};

struct Input_83085678 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual int getNumPrimitives() const; // +0xC
};

template <typename T> struct TempArray_83085678 {
    enum {
        CAPACITY_MASK = 0x3FFFFFFF,
        DONT_DEALLOCATE_FLAG = 0x80000000
    };

    T *m_data;
    int m_size;
    int m_capacityAndFlags;

    HK_FORCE_INLINE TempArray_83085678(int n) : m_size(n)
    {
        int req = n;
        m_data = req ? static_cast<T *>(hkMemoryRouter::getInstance().heap().bufAlloc(req, sizeof(T))) : 0;
        m_capacityAndFlags = req ? req : static_cast<int>(DONT_DEALLOCATE_FLAG);
    }

    HK_FORCE_INLINE ~TempArray_83085678()
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) {
            alloc.bufFree(m_data, m_capacityAndFlags & CAPACITY_MASK, sizeof(T));
        }
    }
};

extern "C" {
void fn_830855B0(Input_83085678 *input, int first, int end, __vector4 *out);
void fn_83085320(Range_83085678 *range, KdTreeNode_83085678 *nodes, int unk1c, int unk4, int numPrims,
                 int numNodes, int *maxDepthOut);
void fn_83086D50(Range_83085678 *range, KdTreeNode_83085678 *nodes, int unk4, int numPrims,
                 Build_83085678 *builds, int *subtreeSizes, Bounds_83085678 *bounds);
void fn_83085A80(Tree_83085678 *tree);
void fn_83085AB0(Tree_83085678 *tree);
int fn_83086A30(Build_83085678 *build, KdTreeNode_83085678 **nodePtr, int unk1c, int *one, int *limit);
void fn_830853E8(KdTree_83085678 *tree, int numPrims, const int *subtreeDepths, const int *subtreeSizes);
}

extern "C" void fn_83085678(Input_83085678 *input, KdTree_83085678 *tree)
{
    KdTreeNode_83085678 *nodes = tree->m_nodes;
    TempArray_83085678<__vector4> prims(input->getNumPrimitives());
    TempArray_83085678<__vector4> scratch(input->getNumPrimitives());
    Range_83085678 buffers;
    Bounds_83085678 bounds;
    int numPrims;
    int unk4;

    buffers.a = prims.m_data;
    buffers.b = scratch.m_data;
    fn_830855B0(input, 0, input->getNumPrimitives(), prims.m_data);

    bounds.q.min[2] = 0;
    bounds.q.min[1] = 0;
    bounds.q.min[0] = 0;
    bounds.q.max[2] = 0xffff;
    bounds.q.max[1] = 0xffff;
    bounds.q.max[0] = 0xffff;

    numPrims = input->getNumPrimitives();
    unk4 = tree->m_unk4;
    if (numPrims < 8) {
        int numNodes = tree->m_numNodes;
        int unk1c = tree->m_unk1c;
        KdTreeNode_83085678 *treeNodes = tree->m_nodes;
        fn_83085320(&buffers, treeNodes, unk1c, unk4, input->getNumPrimitives(), numNodes, &tree->m_maxDepth);
        return;
    }
    {
        Range_83085678 ranges[4];
        Build_83085678 builds[4];
        int subtreeSizes[4];
        int subtreeDepths[4];
        int branchLimits[4];
        int maxNodes;
        int nodeOffset;
        int i;

        builds[0].range = &ranges[0];
        builds[1].range = &ranges[1];
        builds[2].range = &ranges[2];
        builds[3].range = &ranges[3];

        fn_83086D50(&buffers, nodes, unk4, input->getNumPrimitives(), builds, subtreeSizes, &bounds);

        maxNodes = tree->m_numNodes;
        branchLimits[0] = maxNodes / 4;
        branchLimits[1] = maxNodes / 4;
        branchLimits[2] = maxNodes / 4;
        branchLimits[3] = maxNodes - branchLimits[0] - branchLimits[1] - branchLimits[2];

        nodeOffset = 8;
        for (i = 0; i < 4; i++) {
            Range_83085678 localRange;
            Tree_83085678 localTree;
            KdTreeNode_83085678 *nodePtr;
            int one;

            localRange.a = builds[i].range->a;
            localRange.b = builds[i].range->b;

            Build_83085678 localBuild(&localTree, &localRange, builds[i].a28, builds[i].a34, builds[i].a38,
                                      builds[i].v40, tree->m_unk4);
            one = 1;
            localBuild.tree = &localTree;
            nodePtr = nodes + nodeOffset;
            {
                int sz = subtreeSizes[i];
                int lim = branchLimits[i];
                sz += (lim & 1);
                sz += lim;
                subtreeSizes[i] = sz;
                nodeOffset += sz;
            }
            subtreeDepths[i] = fn_83086A30(&localBuild, &nodePtr, tree->m_unk1c, &one, &branchLimits[i]) + 2;
            fn_83085AB0(&localTree);
        }

        fn_830853E8(tree, input->getNumPrimitives(), subtreeDepths, subtreeSizes);
    }
}
