#include <vector>

struct Slot_82874940 {
    char used;
    char pad[3];
    unsigned int obj;
    char rest[0x68];
};

struct Mgr_82874940 {
    int f0;
    std::vector<Slot_82874940> slots;
    int f14;
    char pad1[0x10];
    unsigned int f28;
};

struct Cnt_82874940 {
    char pad[0x1c];
    int cnt;
};

extern "C" void fn_82865170(void);
extern "C" Cnt_82874940 *fn_82866400(void);

extern "C" int fn_82874940(Mgr_82874940 *mgr, unsigned int **slot)
{
    if (*slot == 0) {
        return 0x20260000;
    }

    unsigned int i = 0;
    for (std::vector<Slot_82874940>::iterator it = mgr->slots.begin(); it != mgr->slots.end(); ++it, ++i) {
        if (&it->obj == *slot) {
            mgr->slots[i].used = 0;
            mgr->f28 &= ~(1u << i);
            *slot = 0;
            fn_82865170();
            fn_82866400()->cnt--;
            mgr->f14--;
            return 0x20260000;
        }
    }
    return (int)0xa0260000;
}
