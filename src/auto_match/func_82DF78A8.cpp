#include "havok/hkBase.h"

class hkpSerializedAgentNnEntry : public hkReferencedObject {
public:
    HK_DECLARE_CLASS_ALLOCATOR(0)
    hkpSerializedAgentNnEntry();
    char m_data[0x120 - 8];
};

struct Info_82DF78A8 {
    char pad0[8];
    int a8;
    char pad[0x6c];
    int a78;
};
struct Node_82DF78A8 {
    char pad[0x10];
    signed char off10;
    char pad11[7];
    unsigned char kind18;
};
struct Elem_82DF78A8 {
    char pad[0x10];
    Node_82DF78A8 *node;
};

extern "C" {
int fn_82DF6F28(void *self, Elem_82DF78A8 *elem, int v, hkpSerializedAgentNnEntry *e);
void fn_82DF3CE0(void *dst, hkpSerializedAgentNnEntry *e);

void fn_82DF78A8(void *self, Elem_82DF78A8 **elems, int count, void *dst)
{
    Node_82DF78A8 *n = (*elems)->node;
    Info_82DF78A8 *info;
    if (n->kind18 == 1) {
        info = (Info_82DF78A8 *)((char *)n + n->off10);
    } else {
        info = 0;
    }
    info = *(Info_82DF78A8 **)((char *)info + 8);
    if (0 < count) {
        Elem_82DF78A8 **p = elems;
        int n = count;
        do {
            hkpSerializedAgentNnEntry *e = new hkpSerializedAgentNnEntry;
            int v = info->a78;
            if (fn_82DF6F28(self, *p, v, e) == 0) {
                fn_82DF3CE0(dst, e);
            }
            e->removeReference();
            n--;
            p++;
        } while (n != 0);
    }
}
}
