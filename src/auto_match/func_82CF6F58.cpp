#include "havok/hkBase.h"
#include "havok/hkThreadMemory.h"

extern "C" void *fn_82CF6F58(hkThreadMemory *self, int row)
{
    int numElems = self->m_maxNumElemsOnFreeList;
    if (numElems == 0) {
        return self->m_memory->blockAlloc(self->m_row_to_size_lut[row]);
    }
    if (numElems >= 4) {
        numElems = 4;
    }
    void *blocks[4];
    self->m_memory->blockAllocBatch(blocks, numElems, self->m_row_to_size_lut[row]);
    hkThreadMemory::FreeList &list = self->m_free_list[row];
    for (int i = 1; i < numElems; i++) {
        void *p = blocks[i];
        list.m_numElem++;
        *(void **)p = list.m_head;
        list.m_head = p;
    }
    return blocks[0];
}
