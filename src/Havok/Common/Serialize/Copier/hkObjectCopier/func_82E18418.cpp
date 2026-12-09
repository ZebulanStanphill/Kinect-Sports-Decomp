// hkObjectCopier.cpp: writes the zeroed image of one member in the output layout.
#include "havok/hkObjectCopier.h"
#include "havok/hkOArchive.h"
#include "havok/hkClassMember.h"
#include "havok/hkClass.h"
#include "havok/hkOstream.h"
#include "havok/hkError.h"

class hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *stream, void *buf, int bufSize); // hkErrStream::hkErrStream
void fn_82CFE448(hkOArchive *archive, hkUint32 value);         // hkOArchive::write32u
int fn_82E17EE8(const hkClassMember *member);                  // C-style array size, at least 1
}

class hkErrStream
{
  public:
    HK_FORCE_INLINE hkErrStream(void *buf, int bufSize)
    {
        fn_82CEE578(this, buf, bufSize);
    }

    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[12]; // hkOstream: vtable, hkReferencedObject size/refcount, m_writer
};

// hkArrayUtil::constructWithCopy (POD version): a loop over n copies.
template <typename T> static HK_FORCE_INLINE void constructWithCopy(T *p, int n, const T &tcopy)
{
    for (int i = 0; i < n; ++i) {
        p[i] = tcopy;
    }
}

// hkDeallocateStack: the pointer is evaluated before the router is fetched.
template <typename T> static HK_FORCE_INLINE void deallocateStack(T *memory)
{
    *reinterpret_cast<T **>(hkMemoryRouter::getInstance().m_stack) = memory;
}

// hkLocalArray: an hkArray whose first buffer comes from the thread's stack allocator.
template <typename T> class LocalArray_82E18418 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82E18418(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82E18418()
    {
        if (m_localMemory == this->m_data) {
            this->clear();
        }
        deallocateStack(m_localMemory);
    }

    HK_FORCE_INLINE void _setSize(hkMemoryAllocator &alloc, int n, const T &fill)
    {
        int capacity = this->getCapacity();

        if (capacity < n) {
            int doubled = 2 * capacity;

            hkArrayUtil::_reserve(alloc, this, n < doubled ? doubled : n, sizeof(T));
        }
        constructWithCopy(this->m_data + this->m_size, n - this->m_size, fill);
        this->m_size = n;
    }

    HK_FORCE_INLINE void setSize(int n, const T &fill)
    {
        _setSize(hkContainerHeapAllocator::get(this), n, fill);
    }

    T *m_localMemory;
};

extern "C" void fn_82E18418(const hkObjectCopier *copier, hkOArchive *oa, const hkClassMember *member)
{
    unsigned int type = member->m_type;
    int size = 0;

    switch (type) {
    case hkClassMember::TYPE_BOOL:
    case hkClassMember::TYPE_CHAR:
    case hkClassMember::TYPE_INT8:
    case hkClassMember::TYPE_UINT8:
    case hkClassMember::TYPE_INT16:
    case hkClassMember::TYPE_UINT16:
    case hkClassMember::TYPE_INT32:
    case hkClassMember::TYPE_UINT32:
    case hkClassMember::TYPE_INT64:
    case hkClassMember::TYPE_UINT64:
    case hkClassMember::TYPE_REAL:
    case hkClassMember::TYPE_VECTOR4:
    case hkClassMember::TYPE_QUATERNION:
    case hkClassMember::TYPE_MATRIX3:
    case hkClassMember::TYPE_ROTATION:
    case hkClassMember::TYPE_QSTRANSFORM:
    case hkClassMember::TYPE_MATRIX4:
    case hkClassMember::TYPE_TRANSFORM:
    case hkClassMember::TYPE_ENUM:
    case hkClassMember::TYPE_FLAGS:
    case hkClassMember::TYPE_HALF:
        size = member->getSizeInBytes();
        break;
    case hkClassMember::TYPE_POINTER:
    case hkClassMember::TYPE_FUNCTIONPOINTER:
    case hkClassMember::TYPE_ULONG:
        size = fn_82E17EE8(member) * copier->m_layoutOut.m_bytesInPointer;
        break;
    case hkClassMember::TYPE_ARRAY:
    case hkClassMember::TYPE_INPLACEARRAY:
    case hkClassMember::TYPE_SIMPLEARRAY:
    case hkClassMember::TYPE_HOMOGENEOUSARRAY:
        if (type == hkClassMember::TYPE_HOMOGENEOUSARRAY) {
            size = copier->m_layoutOut.m_bytesInPointer;
        }
        size = copier->m_layoutOut.m_bytesInPointer + size + 4;
        if (type == hkClassMember::TYPE_ARRAY) {
            char zero[12] = {0};

            oa->writeRaw(zero, size);
            fn_82CFE448(oa, 0x80000000);
            return;
        }
        break;
    case hkClassMember::TYPE_STRUCT:
        size = member->getStructClass().getObjectSize() * fn_82E17EE8(member);
        break;
    case hkClassMember::TYPE_VARIANT:
        size = fn_82E17EE8(member) * copier->m_layoutOut.m_bytesInPointer * 2;
        break;
    default: {
        char buffer[512];
        hkErrStream ostr(buffer, 512);

        *(hkOstream *)&ostr << "Unknown class member type found!";
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x5ef4e5a4, buffer,
                                           ".\\Copier\\hkObjectCopier.cpp", 0xaa)) {
            __debugbreak();
        }
    }
    }

    LocalArray_82E18418<char> zeros(size);

    zeros.setSize(size, 0);
    oa->writeRaw(zeros.begin(), size);
}
