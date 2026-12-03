// hkQueue<hkpRigidBody *>::setCapacity: grows the ring buffer to at least n (twice the
// old capacity when that is enough), copies the elements in order to the start of the new buffer
// and frees the old one. It keeps its fn_ name.
#include "havok/hkMemoryRouter.h"
#include "havok/hkString.h"

class hkpRigidBody;
typedef hkpRigidBody *Element_82DEF8C8;

struct Queue_82DEF8C8 {
    Element_82DEF8C8 *m_data;
    int m_capacity;
    int m_head;
    int m_tail;
    int m_elementsInUse;
};

extern "C" void fn_82DEF8C8(Queue_82DEF8C8 *queue, int n)
{
    if (queue->m_capacity < n) {
        if (queue->m_capacity * 2 >= n)
            n = queue->m_capacity * 2;

        Element_82DEF8C8 *p = static_cast<Element_82DEF8C8 *>(
            hkMemoryRouter::getInstance().heap().blockAlloc(n * int(sizeof(Element_82DEF8C8))));
        if (queue->m_data != HK_NULL) {
            if (queue->m_elementsInUse) {
                if (queue->m_tail <= queue->m_head) {
                    int numHead = queue->m_capacity - queue->m_head;
                    int numTail = queue->m_tail;
                    hkString::memCpy(p, queue->m_data + queue->m_head,
                                     numHead * int(sizeof(Element_82DEF8C8)));
                    hkString::memCpy(p + numHead, queue->m_data, numTail * int(sizeof(Element_82DEF8C8)));
                } else {
                    hkString::memCpy(p, queue->m_data + queue->m_head,
                                     queue->m_elementsInUse * int(sizeof(Element_82DEF8C8)));
                }
            }
            queue->m_head = 0;
            queue->m_tail = queue->m_elementsInUse;
        }
        if (queue->m_capacity)
            hkDeallocateChunk(queue->m_data, queue->m_capacity, HK_MEMORY_CLASS_ARRAY);
        queue->m_data = p;
        queue->m_capacity = n;
    }
}
