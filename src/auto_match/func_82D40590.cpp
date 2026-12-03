// Frees the two heap blocks of an object that keeps a 16-bit count at +0x22: 32-byte entries at +0x24 and
// 32-bit words at +0x28 (the count rounded up to a multiple of 4), then clears both pointers and the two
// counts. Havok code (callers 82D81240, 82D85E48, 82D899D8); the class is not known.
#include "havok/hkBase.h"
#include "havok/hkMemoryRouter.h"

struct Entry_82D40590 {
    hkUint8 m_data[0x20];
};

struct Table_82D40590 {
    hkUint8 m_pad0[0x20];
    hkUint16 m_numUsed;        // +0x20 (cleared only)
    hkUint16 m_capacity;       // +0x22
    Entry_82D40590 *m_entries; // +0x24
    hkUint32 *m_words;         // +0x28
};

extern "C" void fn_82D40590(Table_82D40590 *self)
{
    hkDeallocateChunk(self->m_entries, self->m_capacity, HK_MEMORY_CLASS_BASE);
    hkDeallocateChunk(self->m_words, (self->m_capacity + 3) & ~3, HK_MEMORY_CLASS_BASE);
    self->m_entries = HK_NULL;
    self->m_words = HK_NULL;
    self->m_numUsed = 0;
    self->m_capacity = 0;
}
