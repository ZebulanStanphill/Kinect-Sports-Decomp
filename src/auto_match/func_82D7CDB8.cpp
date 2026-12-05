#include "havok/hkBase.h"

// Hands out 0x80-byte chunks from 0x200-byte blocks taken from the heap allocator.
struct ChunkPool_82D7CDB8 {
    unsigned int m_offset;    // 0x00: next free byte in the last block
    hkArray<char *> m_blocks; // 0x04
};

extern "C" char *fn_82D7CDB8(ChunkPool_82D7CDB8 *self)
{
    if (self->m_offset < 0x200) {
        char *chunk = self->m_blocks[self->m_blocks.getSize() - 1] + self->m_offset;
        self->m_offset += 0x80;
        return chunk;
    }
    char *block = static_cast<char *>(hkMemoryRouter::getInstance().heap().blockAlloc(0x200));
    self->m_blocks.pushBack(block);
    self->m_offset = 0x80;
    return block;
}
