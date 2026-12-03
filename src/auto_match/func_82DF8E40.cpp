// Walks the entries of every sector of an agent track and hands each one to fn_82DF8C10 (which calls back
// here for nested tracks), together with the item of the sorted list that belongs to the entry's sector and
// offset.
#include "havok/hkBase.h"

struct Item_82DF8E40 {
    int pad[6];
    int m_sector; // +0x18
    int m_offset; // +0x1C
};

struct Sector_82DF8E40 {
    int m_bytesAllocated; // +0x0
    int pad[3];           // entries start at +0x10
};

struct Track_82DF8E40 {
    hkArray<Sector_82DF8E40 *> m_sectors; // +0x0
    hkArray<Item_82DF8E40 *> m_items;     // +0xC
};

extern "C" void fn_82DF8C10(void *ctx, unsigned char *entry, Item_82DF8E40 *item, hkBool nested, int *size,
                            unsigned char *state);

extern "C" void fn_82DF8E40(void *ctx, Track_82DF8E40 *track)
{
    int idx;
    Item_82DF8E40 *item;
    if (track->m_items.getSize() != 0) {
        idx = 0;
        item = track->m_items[0];
    } else {
        idx = -1;
        item = 0;
    }
    unsigned char state = 0;
    for (int i = 0; i < track->m_sectors.getSize(); i++) {
        Sector_82DF8E40 *sector = track->m_sectors[i];
        unsigned char *p = (unsigned char *)(sector + 1);
        unsigned char *end = (unsigned char *)sector + sector->m_bytesAllocated + 0x10;
        while (p < end) {
            int size = 0;
            if (item != 0 &&
                (item->m_sector != i || item->m_offset < (int)(p - (unsigned char *)sector) - 0x10)) {
                state = 0;
                if (idx + 1 < track->m_items.getSize()) {
                    idx++;
                    item = track->m_items[idx];
                } else {
                    item = 0;
                }
            }
            fn_82DF8C10(ctx, p, item, hkBool(false), &size, &state);
            p += size;
        }
    }
}
