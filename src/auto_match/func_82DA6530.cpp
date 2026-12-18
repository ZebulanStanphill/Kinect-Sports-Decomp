// hkpWorldOperationQueue::queueOperation(const hkWorldOperation::BaseOperation &operation)
// (Physics/Dynamics/World/Util/hkpWorldOperationQueue.cpp): under the global reference lock the
// operation is copied to the end of the pending queue and the world's pending count goes up; then the
// queue takes a reference on every object the operation names (a batch's object list and an AABB are
// copied first, as the caller's copies do not outlive the call). An island merge moves to the
// island-merge queue instead, and the immediate add/remove-reference operations leave the queue again.
#include "havok/hkArray.h"
#include "havok/hkAabb.h"
#include "havok/hkString.h"

extern "C" void fn_82CE3F80(void); // hkReferencedObject::lockAll()
extern "C" void fn_82CE3FE8(void); // hkReferencedObject::unlockAll()

struct WorldOperation_82DA6530 {
    HK_DECLARE_PLACEMENT_ALLOCATOR();

    HK_FORCE_INLINE WorldOperation_82DA6530() : m_type(0)
    {
    }

    hkUint8 m_type;
};

// The queue's element: room for the largest operation.
struct BiggestOperation_82DA6530 : public WorldOperation_82DA6530 {
    hkUint32 m_data[4];
};

struct ObjectOperation_82DA6530 : public WorldOperation_82DA6530 {
    hkReferencedObject *m_object;
};

struct PairOperation_82DA6530 : public WorldOperation_82DA6530 {
    hkReferencedObject *m_objectA;
    hkReferencedObject *m_objectB;
};

struct BatchOperation_82DA6530 : public WorldOperation_82DA6530 {
    hkReferencedObject **m_objects;
    hkUint16 m_numObjects;
};

struct AabbOperation_82DA6530 : public WorldOperation_82DA6530 {
    hkReferencedObject *m_object;
    hkAabb *m_aabb;
};

// hkAabb with Havok's class allocator and its (min, max) constructor.
class hkAabb_82DA6530 : public hkAabb
{
  public:
    HK_DECLARE_NONVIRTUAL_CLASS_ALLOCATOR(HK_MEMORY_CLASS_DYNAMICS, hkAabb_82DA6530);

    HK_FORCE_INLINE hkAabb_82DA6530(const hkVector4 &min, const hkVector4 &max)
    {
        m_min = min;
        m_max = max;
    }
};

struct World_82DA6530 {
    char pad00[0x8C];
    int m_pendingOperationsCount; // +0x8C
};

template <typename T> class OperationArray_82DA6530 : public hkArrayBase<T>
{
  public:
    HK_FORCE_INLINE T &expandOne()
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        if (this->m_size == this->getCapacity()) {
            hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
        }
        new (this->m_data + this->m_size) T();
        return this->m_data[this->m_size++];
    }

    HK_FORCE_INLINE void pushBack(const T &e)
    {
        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
        if (this->m_size == this->getCapacity()) {
            hkArrayUtil::_reserveMore(alloc, this, sizeof(T));
        }
        new (this->m_data + this->m_size) T(e);
        this->m_size++;
    }

    HK_FORCE_INLINE void popBack()
    {
        this->m_size--;
    }
};

struct hkpWorldOperationQueue_82DA6530 {
    OperationArray_82DA6530<BiggestOperation_82DA6530> m_pending;      // +0x0
    World_82DA6530 *m_world;                                           // +0xC
    OperationArray_82DA6530<BiggestOperation_82DA6530> m_islandMerges; // +0x10
};

// hkString::memCpy4: a word-by-word copy.
static HK_FORCE_INLINE void memCpy4(void *dst, const void *src, int numWords)
{
    const hkUint32 *src32 = reinterpret_cast<const hkUint32 *>(src);
    hkUint32 *dst32 = reinterpret_cast<hkUint32 *>(dst);
    for (int i = 0; i < numWords; i++) {
        *(dst32++) = *(src32++);
    }
}

// hkAllocateChunk: numberOfObjects elements from the heap allocator.
template <typename T> static HK_FORCE_INLINE T *allocateChunk(int numberOfObjects)
{
    return static_cast<T *>(
        hkMemoryRouter::getInstance().heap().blockAlloc(numberOfObjects * int(sizeof(T))));
}

static HK_FORCE_INLINE void addReferences(hkReferencedObject *const *objects, int numObjects)
{
    hkReferencedObject *const *end = objects + numObjects;
    for (; objects < end; objects++) {
        (*objects)->addReference();
    }
}

static HK_FORCE_INLINE void copyBatch(BatchOperation_82DA6530 &op, const BatchOperation_82DA6530 &operation)
{
    op.m_objects = allocateChunk<hkReferencedObject *>(op.m_numObjects);
    hkString::memCpy(op.m_objects, operation.m_objects,
                     operation.m_numObjects * int(sizeof(hkReferencedObject *)));
    addReferences(op.m_objects, op.m_numObjects);
}

extern "C" void fn_82DA6530(hkpWorldOperationQueue_82DA6530 *self, const WorldOperation_82DA6530 &operation)
{
    fn_82CE3F80();
    BiggestOperation_82DA6530 &op = self->m_pending.expandOne();
    self->m_world->m_pendingOperationsCount++;
    memCpy4(&op, &operation, sizeof(BiggestOperation_82DA6530) / 4);

    switch (op.m_type) {
    case 5:
    case 19:
    case 35: {
        PairOperation_82DA6530 &pair = reinterpret_cast<PairOperation_82DA6530 &>(op);
        pair.m_objectA->addReference();
        pair.m_objectB->addReference();
        break;
    }
    case 6:
        copyBatch(reinterpret_cast<BatchOperation_82DA6530 &>(op),
                  static_cast<const BatchOperation_82DA6530 &>(operation));
        break;
    case 7:
        copyBatch(reinterpret_cast<BatchOperation_82DA6530 &>(op),
                  static_cast<const BatchOperation_82DA6530 &>(operation));
        break;
    case 12: {
        // Island merges wait in their own queue.
        PairOperation_82DA6530 &pair = reinterpret_cast<PairOperation_82DA6530 &>(op);
        pair.m_objectA->addReference();
        pair.m_objectB->addReference();
        self->m_islandMerges.pushBack(op);
        self->m_pending.popBack();
        break;
    }
    case 15:
        copyBatch(reinterpret_cast<BatchOperation_82DA6530 &>(op),
                  static_cast<const BatchOperation_82DA6530 &>(operation));
        break;
    case 16:
        copyBatch(reinterpret_cast<BatchOperation_82DA6530 &>(op),
                  static_cast<const BatchOperation_82DA6530 &>(operation));
        break;
    case 17: {
        AabbOperation_82DA6530 &aabbOp = reinterpret_cast<AabbOperation_82DA6530 &>(op);
        aabbOp.m_object->addReference();
        const AabbOperation_82DA6530 &original = static_cast<const AabbOperation_82DA6530 &>(operation);
        aabbOp.m_aabb = new hkAabb_82DA6530(original.m_aabb->m_min, original.m_aabb->m_max);
        break;
    }
    case 23:
        copyBatch(reinterpret_cast<BatchOperation_82DA6530 &>(op),
                  static_cast<const BatchOperation_82DA6530 &>(operation));
        break;
    case 30:
        reinterpret_cast<ObjectOperation_82DA6530 &>(op).m_object->addReference();
        self->m_pending.popBack();
        self->m_world->m_pendingOperationsCount--;
        break;
    case 31:
        reinterpret_cast<ObjectOperation_82DA6530 &>(op).m_object->removeReference();
        self->m_pending.popBack();
        self->m_world->m_pendingOperationsCount--;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 14:
    case 18:
    case 20:
    case 22:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 33:
    case 34:
    case 36:
        reinterpret_cast<ObjectOperation_82DA6530 &>(op).m_object->addReference();
        break;
    default:
        break;
    }
    fn_82CE3FE8();
}
