#include "havok/hkBase.h"

class Node_82CF45F8
{
  public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(0, Node_82CF45F8);
    ~Node_82CF45F8();

    char data[0x58];
};

struct Source_82CF45F8 {
    int pad0;
    int count; /* 0x04 */
};

struct Target_82CF45F8 {
    char pad0[0x14];
    int f14; /* 0x14 */
};

extern "C" {
Node_82CF45F8 *fn_82CF3C90(Source_82CF45F8 *source, int index, hkBool flag);
void fn_82CF2CF0(hkArray<Node_82CF45F8 *> *nodes, Target_82CF45F8 *target, Source_82CF45F8 *source,
                 void **result, int *extra, int flags);
void fn_82CF0388(void *result, int arg, int f14, int extra);
}

extern "C" void fn_82CF45F8(Source_82CF45F8 *source, Target_82CF45F8 *target, int arg)
{
    int count = source->count;
    hkInplaceArray<Node_82CF45F8 *, 6> nodes;

    nodes.setSize(count);
    for (int i = 0; i < count; i++) {
        nodes[i] = fn_82CF3C90(source, i, false);
    }
    void *result = HK_NULL;
    int extra = 0;
    fn_82CF2CF0(&nodes, target, source, &result, &extra, 0);
    if (result) {
        fn_82CF0388(result, arg, target->f14, extra);
        hkMemoryRouter::easyFree(hkMemoryRouter::getInstance().heap(), result);
    }
    for (int i = 0; i < count; i++) {
        delete nodes[i];
    }
}
