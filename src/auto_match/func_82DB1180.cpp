#include "havok/hkBase.h"
#include "havok/hkMap.h"

extern "C" {
void fn_82CEA160(void *self, hkMemoryAllocator *alloc, hkUlong key, hkUlong val);
int fn_82CEA2F0(const void *self, hkUlong key, void *out);
}

class hkKeyMap_82DB1180 : public hkMapBase<hkUlong, hkUlong> {
public:
    HK_FORCE_INLINE void insert(hkUlong key, hkUlong val) { fn_82CEA160(this, &hkContainerHeapAllocator::get(this), key, val); }
    HK_FORCE_INLINE int contains(hkUlong key, void *out) const { return fn_82CEA2F0(this, key, out); }
};

struct Item_82DB1180 {
    int pad[4];
    unsigned char key[0x18];
    unsigned char kind;
};
struct Src_82DB1180 {
    int pad[0x48 / 4];
    Item_82DB1180 **items;
    int count;
};
struct Prim_82DB1180 {
    int pad[0x50 / 4];
    hkKeyMap_82DB1180 map;
};
struct Sec_82DB1180 {
    int pad0[2];
    unsigned char f8;
    unsigned char pad9[0x4c - 9];
    unsigned char f4c;
    unsigned char f4d;
};

extern "C" void fn_82DB1180(Sec_82DB1180 *self, Src_82DB1180 *src)
{
    int i;
    unsigned char tmp[16];

    if (self->f8 != 0) {
        self->f4c = 0;
        self->f4d = 1;
        for (i = 0; i < src->count; i++) {
            Item_82DB1180 *it = src->items[i];
            hkUlong key = (hkUlong)((char *)it + 0x10);
            if (it->kind == 1) {
                Prim_82DB1180 *pr = (Prim_82DB1180 *)((char *)self - 0x1c);
                if (pr->map.contains(key, tmp) != 0)
                    pr->map.insert(key, (hkUlong)-1);
            }
        }
    }
}
