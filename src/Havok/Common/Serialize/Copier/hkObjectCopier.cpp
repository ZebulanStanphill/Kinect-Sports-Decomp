#include "havok/hkOstream.h"
#include "havok/hkOArchive.h"
#include "havok/hkError.h"

namespace Copier_82E17FC8
{
// hkObjectCopier: writes a plain data array of class member type `type` to the archive. Vector
// and matrix members are written as arrays of floats.

typedef struct Stream_82E17FC8 {
    unsigned int words[3];
} Stream_82E17FC8;

extern "C" {
void fn_82CEE578(Stream_82E17FC8 *s, char *buf, int size);
}

extern "C" void fn_82E17FC8(hkOArchive *oa, int type, int size, int count, const void *data)
{
    switch (type) {
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        count = (unsigned int)size / 4 * count;
        size = 4;
        break;
    case 1:
    case 2:
        break;
    case 3:
    case 4:
        break;
    case 5:
    case 6:
        break;
    case 7:
    case 8:
        break;
    case 9:
    case 10:
        break;
    case 11:
        break;
    case 32:
        break;
    default: {
        Stream_82E17FC8 s;
        char buf[0x200];

        fn_82CEE578(&s, buf, 0x200);
        *(hkOstream *)&s << "Unknown class member found during write of plain data array.";
        if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x747e1e03, buf,
                                           ".\\Copier\\hkObjectCopier.cpp", 0xfd) != 0) {
            __debugbreak();
        }
        ((hkOstream *)&s)->hkOstream::~hkOstream();
        return;
    }
    }
    oa->writeArrayGeneric(data, size, count);
}
}

#include "havok/hkClass.h"

namespace Copier_82E18118
{
extern "C" int fn_82CEB2D8(const hkClass *parent, int key, void *context);
extern "C" int fn_82E17EE8(const hkClassMember *member);

extern "C" int fn_82E18118(const hkClass *parent, const hkClassMember *member, int key, void *context)
{
    int ok = fn_82CEB2D8(parent, key, context);

    if (member->m_type == hkClassMember::TYPE_STRUCT) {
        const hkClass *klass = member->getClass();
        if (klass != 0) {
            int count = fn_82E17EE8(member);
            int k;
            for (k = 0; k < count; k++) {
                int i;
                for (i = 0; i < klass->getNumMembers(); i++) {
                    const hkClassMember *child = &klass->getMember(i);
                    if (!fn_82E18118(klass, child, i, context))
                        ok = 0;
                }
            }
        }
    }
    return ok;
}
}

namespace Copier_82E181D8
{
extern "C" {
unsigned __int64 fn_82E181D8(unsigned __int64 self, int param_2, int param_3)

{
    if ((*(unsigned char *)(param_2 + 0xc) == *(unsigned char *)(param_3 + 0xc)) &&
        ((*(unsigned char *)(param_2 + 0xd) == *(unsigned char *)(param_3 + 0xd) ||
          (*(unsigned char *)(param_2 + 0xc) == '\x18')))) {
        return 1;
    }
    return 0;
}
}
}

namespace Copier_82E18210
{
extern "C" void fn_82E18210(hkOArchive *archive, unsigned type, int count, unsigned *src)
{
    int *top;
    int base;
    unsigned __int64 *dst;
    int i;

    if (type == 4) {
        archive->writeArrayGeneric(src, 4, count);
    } else {
        top = reinterpret_cast<int *>(fn_82CE5410());
        base = *top;
        *top = ((count * 8 + 0x7f) & ~0x7f) + base;
        dst = (unsigned __int64 *)base;
        for (i = 0; i < count; i++) {
            dst[i] = src[i];
        }
        archive->writeArrayGeneric((void *)base, type, count);
        top = reinterpret_cast<int *>(fn_82CE5410());
        *top = base;
    }
}
}

#include "havok/hkBase.h"

namespace Copier_82E182B0
{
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
template <typename T> class LocalArray_82E182B0 : public hkArray<T>
{
  public:
    HK_FORCE_INLINE LocalArray_82E182B0(int capacity)
    {
        char *&current = *reinterpret_cast<char **>(hkMemoryRouter::getInstance().m_stack);
        T *memory = reinterpret_cast<T *>(current);

        current += (capacity * sizeof(T) + 127) & ~127;
        this->m_data = memory;
        this->m_capacityAndFlags = capacity | hkArrayBase<T>::DONT_DEALLOCATE_FLAG;
        m_localMemory = memory;
    }

    HK_FORCE_INLINE ~LocalArray_82E182B0()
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

class StreamWriter_82E182B0
{
  public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual int write(const void *buffer, int size); // +0x10
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual int tell(); // +0x20
};

// Writes zero bytes until the stream position is a multiple of alignment.
extern "C" void fn_82E182B0(StreamWriter_82E182B0 *self, int alignment)
{
    int position = self->tell();
    LocalArray_82E182B0<char> padding(alignment);

    padding.setSize(alignment, 0);
    int remainder = position & (alignment - 1);
    if (remainder != 0) {
        self->write(padding.begin(), alignment - remainder);
    }
}
}

#include "havok/hkObjectCopier.h"
#include "havok/hkClassMember.h"

namespace Copier_82E18418
{
// hkObjectCopier.cpp: writes the zeroed image of one member in the output layout.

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
}

#include "havok/hkClassEnum.h"

namespace Copier_82E18720
{
// hkObjectCopier::saveBody writes fixed-size members and leaves pointers for relocation.

class hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *stream, void *buffer, int size);
const hkClassMember *fn_82CEAFA8(const hkClass *klass, const char *name);
int fn_82E17EE8(const hkClassMember *member);
void fn_82E17FC8(hkOArchive *oa, int type, int size, int count, const void *data);
void fn_82E18210(hkOArchive *oa, unsigned width, int count, const void *data);
}

class hkErrStream
{
  public:
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[12];
};

static HK_FORCE_INLINE int minCount(int a, int b)
{
    return a < b ? a : b;
}

extern "C" {
int fn_82E18118(const hkClass *klass, const hkClassMember *member, int index, hkStreamWriter *writer);
void fn_82E18418(const hkObjectCopier *copier, hkOArchive *oa, const hkClassMember *member);
int fn_82CFD8C0(const hkClassMember *member, const void *data);
hkResult fn_82CFE818(const hkClassEnum *enumeration, int value, const char **name);
hkResult fn_82CFE870(const hkClassEnum *enumeration, const char *name, int *value);
void fn_82CFDF48(hkOArchive *oa, hkInt8 value);
}

static HK_FORCE_INLINE void writeEnum(hkOArchive &oa, int size, int value)
{
    switch (size) {
    case 1:
        fn_82CFDF48(&oa, (hkInt8)value);
        break;
    case 2:
        oa.write16((hkInt16)value);
        break;
    case 4:
        oa.write32(value);
        break;
    }
}

extern "C" int fn_82E18720(hkObjectCopier *self, const void *dataIn, const hkClass &klassIn,
                           hkOArchive &oa, const hkClass &klassOut)
{
    hkStreamWriter *writer = oa.getStreamWriter();
    int start = writer->tell();
    for (int i = 0; i < klassOut.getNumMembers(); ++i) {
        const hkClassMember &dst = klassOut.getMember(i);
        writer->seek(dst.m_offset + start, hkStreamWriter::STREAM_SET);
        unsigned ignored = dst.m_flags & hkClassMember::SERIALIZE_IGNORED;
        if (ignored) {
            int flags = self->m_flags.get();
            if ((hkUint8)(flags & hkObjectCopier::FLAG_RESPECT_SERIALIZE_IGNORED)) {
                fn_82E18418(self, &oa, &dst);
                continue;
            }
            if ((hkUint8)(flags & hkObjectCopier::FLAG_APPLY_DEFAULT_IF_SERIALIZE_IGNORED)) {
                fn_82E18118(&klassOut, &dst, i, writer);
                continue;
            }
        }
        const hkClassMember *src = fn_82CEAFA8(&klassIn, dst.m_name);
        if (!src || !self->areMembersCompatible(*src, dst)) {
            fn_82E18118(&klassOut, &dst, i, writer);
            continue;
        }
        const char *data = (const char *)dataIn + src->m_offset;
        switch (dst.m_type) {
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
        case hkClassMember::TYPE_HALF: {
            int nIn = fn_82E17EE8(src);
            int nOut = fn_82E17EE8(&dst);
            int count = minCount(nIn, nOut);
            int size = dst.getSizeInBytes() / nOut;
            fn_82E17FC8(&oa, dst.m_type, size, count, data);
            break;
        }
        case hkClassMember::TYPE_ULONG: {
            int nIn = fn_82E17EE8(src);
            int count = minCount(nIn, fn_82E17EE8(&dst));
            fn_82E18210(&oa, self->m_layoutOut.m_bytesInPointer, count, data);
            break;
        }
        case hkClassMember::TYPE_ENUM: {
            if (!src->m_enum || !dst.m_enum)
                break;
            int nIn = fn_82E17EE8(src);
            int count = minCount(nIn, fn_82E17EE8(&dst));
            const hkClassEnum &from = src->getEnumClass();
            const hkClassEnum &to = dst.getEnumClass();
            int size = src->getSizeInBytes() / nIn;
            const char *element = data;
            for (int j = 0; j < count; ++j) {
                int value = fn_82CFD8C0(src, element);
                int result = 0;
                const char *name;
                if (fn_82CFE818(&from, value, &name) == HK_SUCCESS)
                    fn_82CFE870(&to, name, &result);
                writeEnum(oa, size, result);
                element += size;
            }
            break;
        }
        case hkClassMember::TYPE_POINTER:
        case hkClassMember::TYPE_FUNCTIONPOINTER:
        case hkClassMember::TYPE_CSTRING:
        case hkClassMember::TYPE_STRINGPTR: {
            int count = fn_82E17EE8(&dst);
            hkUint64 zero = 0;
            for (int j = 0; j < count; ++j)
                oa.writeRaw(&zero, self->m_layoutOut.m_bytesInPointer);
            break;
        }
        case hkClassMember::TYPE_ARRAY:
        case hkClassMember::TYPE_SIMPLEARRAY:
        case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
            int count;
            if (dst.m_type == hkClassMember::TYPE_HOMOGENEOUSARRAY) {
                hkUint64 klass = 0;
                oa.writeArrayGeneric(&klass, self->m_layoutOut.m_bytesInPointer, 1);
                if (*(const hkClass **)data) {
                    count = ((const int *)data)[2];
                } else {
                    {
                        char buffer[512];
                        hkErrStream stream;
                        fn_82CEE578(&stream, buffer, sizeof(buffer));
                        *(hkOstream *)&stream << "Can't copy homogeneous array. No hkClass for "
                                              << klassIn.getName() << "::" << src->m_name << ".";
                        hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xabba5a55, buffer,
                                                       ".\\Copier\\hkObjectCopier.cpp", 0x1ba);
                    }
                    count = 0;
                }
            } else {
                count = dst.m_subtype == hkClassMember::TYPE_VOID ? 0 : ((const int *)data)[1];
            }
            hkUint64 ptr = 0;
            oa.writeArrayGeneric(&ptr, self->m_layoutOut.m_bytesInPointer, 1);
            oa.write32(count);
            if (dst.m_type == hkClassMember::TYPE_ARRAY)
                oa.write32(count | hkArrayBase<char>::DONT_DEALLOCATE_FLAG);
            break;
        }
        case hkClassMember::TYPE_STRUCT: {
            const hkClass *from = src->getClass();
            const hkClass *to = dst.getClass();
            if (from && to) {
                int count = minCount(fn_82E17EE8(src), fn_82E17EE8(&dst));
                for (int j = 0; j < count; ++j) {
                    const char *item = data + from->getObjectSize() * j;
                    fn_82E18720(self, item, *from, oa, *to);
                }
            }
            break;
        }
        case hkClassMember::TYPE_VARIANT: {
            hkUint64 zero[2] = {0, 0};
            int count = minCount(fn_82E17EE8(src), fn_82E17EE8(&dst));
            for (int j = 0; j < count; ++j)
                oa.writeArrayGeneric(zero, self->m_layoutOut.m_bytesInPointer, 2);
            break;
        }
        case hkClassMember::TYPE_FLAGS: {
            if (!src->m_enum || !dst.m_enum)
                break;
            int nIn = fn_82E17EE8(src);
            int count = minCount(nIn, fn_82E17EE8(&dst));
            const hkClassEnum &from = src->getEnumClass();
            const hkClassEnum &to = dst.getEnumClass();
            int size = src->getSizeInBytes() / nIn;
            const char *element = data;
            for (int j = 0; j < count; ++j) {
                int value = fn_82CFD8C0(src, element);
                hkArray<const char *> names;
                int leftover = 0;
                from.decomposeFlags(value, names, leftover);
                int result = 0;
                for (int k = 0; k < names.getSize(); ++k) {
                    int bits;
                    if (fn_82CFE870(&to, names[k], &bits) == HK_SUCCESS)
                        result |= bits;
                    else
                        leftover |= bits;
                }
                if (leftover) {
                    int extra = 0;
                    to.decomposeFlags(leftover, names, extra);
                    result |= extra;
                }
                writeEnum(oa, size, result);
                element += size;
            }
            break;
        }
        case hkClassMember::TYPE_ZERO:
            break;
        default: {
            char buffer[512];
            hkErrStream stream;
            fn_82CEE578(&stream, buffer, sizeof(buffer));
            *(hkOstream *)&stream << "Unknown class member found during write of data.";
            if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x641e3e03, buffer,
                                               ".\\Copier\\hkObjectCopier.cpp", 0x227))
                __debugbreak();
        }
        }
    }
    oa.getStreamWriter()->seek(klassOut.getObjectSize() + start, hkStreamWriter::STREAM_SET);
    return start;
}
}

namespace Copier_82E18F88
{
// hkObjectCopier helper (Common/Serialize/Copier/hkObjectCopier.cpp): writes a
// class name into the archive at a 2-aligned offset and records it.

extern "C" {
void fn_82E182B0(hkStreamWriter *w, int align); // writePadding
void fn_82E19C10(unsigned int a, unsigned int b, int offset);
}

extern "C" unsigned int fn_82E18F88(const char *name, unsigned int param_2, hkOArchive *archive,
                                    unsigned int param_4)
{
    fn_82E182B0(archive->getStreamWriter(), 2);
    int offset = archive->getStreamWriter()->tell();
    fn_82E19C10(param_4, param_2, offset);
    archive->writeRaw(name, hkString::strLen(name) + 1);
    return 0;
}
}

#include "havok/hkStringPtr.h"
#include "havok/hkVariant.h"

namespace Copier_82E19000
{
// hkObjectCopier::saveExtras writes variable-sized data and records pointer fixups.

class hkErrStream;
extern "C" {
void fn_82CEE578(hkErrStream *stream, void *buffer, int size);
const hkClassMember *fn_82CEAFA8(const hkClass *klass, const char *name);
int fn_82E17EE8(const hkClassMember *member);
void fn_82E17FC8(hkOArchive *oa, int type, int size, int count, const void *data);
void fn_82E18210(hkOArchive *oa, unsigned width, int count, const void *data);
}

class hkErrStream
{
  public:
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[12];
};

static HK_FORCE_INLINE int minCount(int a, int b)
{
    return a < b ? a : b;
}

extern "C" {
extern const hkClass lbl_8323AE68;
void fn_82E19D28(hkRelocationInfo *reloc, int offset, const char *name);
void fn_82E19C10(hkRelocationInfo *reloc, int from, int to);
void fn_82E19C88(hkRelocationInfo *reloc, int from, const void *to, const hkClass *klass, int related);
unsigned fn_82E18F88(const char *name, int offset, hkOArchive *archive, hkRelocationInfo *reloc);
int fn_82CFD870(const hkClassMember *member);
void fn_82E182B0(hkStreamWriter *writer, int alignment);
int fn_82E18720(hkObjectCopier *self, const void *dataIn, const hkClass &klassIn, hkOArchive &oa,
                const hkClass &klassOut);
}

struct Array_82E19000 {
    const char *data;
    int size;
};

struct HomogeneousArray_82E19000 {
    const hkClass *klass;
    const char *data;
    int size;
};

static HK_FORCE_INLINE int memberOffset(const hkClassMember &m)
{
    return (int)m.m_offset;
}

static HK_FORCE_INLINE hkClassMember::Type subType(const hkClassMember &m)
{
    return (hkClassMember::Type)m.m_subtype;
}

static HK_FORCE_INLINE const char *arrayData(const Array_82E19000 &a)
{
    return a.data;
}

static HK_FORCE_INLINE void savePointers(const hkClassMember *src, hkObjectCopier *self, hkOArchive &oa,
                                         hkRelocationInfo &reloc, const char *data,
                                         const hkClassMember &dst, unsigned start)
{
    int count = minCount(fn_82E17EE8(src), fn_82E17EE8(&dst));
    int nIn = fn_82E17EE8(src);
    int stride = src->getSizeInBytes() / nIn;
    int j = 0;
    const char *element = data;
    for (; j < count; ++j, element += stride) {
        const void *ptr = *(const void *const *)element;
        if (ptr) {
            unsigned offset = self->m_layoutOut.m_bytesInPointer * j + memberOffset(dst);
            if (subType(dst) == hkClassMember::TYPE_CHAR)
                fn_82E18F88((const char *)ptr, offset + start, &oa, &reloc);
            else
                fn_82E19C88(&reloc, offset + start, ptr, dst.getClass(), 0);
        }
    }
}

static HK_FORCE_INLINE void saveVariants(hkObjectCopier *self, const char *data, const hkClassMember *src,
                                         const hkClassMember &dst, unsigned start,
                                         hkRelocationInfo &reloc)
{
    int nIn = fn_82E17EE8(src);
    int count = minCount(nIn, fn_82E17EE8(&dst));
    for (int j = 0; j < count; ++j) {
        const void *ptr = *(const void *const *)(data + j * self->m_layoutIn.m_bytesInPointer * 2);
        const hkClass *klass =
            *(const hkClass *const *)(data + (2 * j + 1) * self->m_layoutIn.m_bytesInPointer);
        if (ptr)
            fn_82E19C88(&reloc, self->m_layoutOut.m_bytesInPointer * j * 2 + memberOffset(dst) + start,
                        ptr, klass, 0);
        if (klass)
            fn_82E19C88(&reloc,
                        self->m_layoutOut.m_bytesInPointer * (2 * j + 1) + memberOffset(dst) + start,
                        klass, &lbl_8323AE68, 0);
    }
}

extern "C" void fn_82E19000(hkObjectCopier *self, const void *dataIn, const hkClass &klassIn,
                            hkOArchive &oa, const hkClass &klassOut, int start, hkRelocationInfo &reloc,
                            int depth)
{
    if (!depth)
        fn_82E19D28(&reloc, start, klassOut.getName());

    int nextDepth = depth + 1;
    for (int i = 0; i < klassOut.getNumMembers(); ++i) {
        const hkClassMember &dst = klassOut.getMember(i);
        const hkClassMember *src = fn_82CEAFA8(&klassIn, dst.m_name);
        if (!src)
            continue;
        const char *data = (const char *)dataIn + memberOffset(*src);
        if (!self->areMembersCompatible(*src, dst))
            continue;
        if ((hkUint8)(self->m_flags.get() & hkObjectCopier::FLAG_RESPECT_SERIALIZE_IGNORED) &&
            (dst.m_flags & hkClassMember::SERIALIZE_IGNORED))
            continue;
        switch (dst.m_type) {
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
        case hkClassMember::TYPE_HALF:
        case hkClassMember::TYPE_ENUM:
        case hkClassMember::TYPE_FLAGS:
        case hkClassMember::TYPE_FUNCTIONPOINTER:
        case hkClassMember::TYPE_ULONG:
            break;

        case hkClassMember::TYPE_CSTRING:
            if (*(const char *const *)data)
                fn_82E18F88(*(const char *const *)data, memberOffset(dst) + start, &oa, &reloc);
            break;

        case hkClassMember::TYPE_STRINGPTR:
            if (((const hkStringPtr *)data)->cString())
                fn_82E18F88(((const hkStringPtr *)data)->cString(), memberOffset(dst) + start, &oa,
                            &reloc);
            break;

        case hkClassMember::TYPE_POINTER: {
            savePointers(src, self, oa, reloc, data, dst, start);
            break;
        }
        case hkClassMember::TYPE_ARRAY:
        case hkClassMember::TYPE_INPLACEARRAY:
        case hkClassMember::TYPE_SIMPLEARRAY: {
            const Array_82E19000 &arr = *(const Array_82E19000 *)data;
            if (!arr.size || subType(dst) == hkClassMember::TYPE_VOID)
                break;
            if (subType(dst) == hkClassMember::TYPE_POINTER) {
                hkStreamWriter *writer = oa.getStreamWriter();
                unsigned offset = memberOffset(dst);
                fn_82E19C10(&reloc, offset + start, writer->tell());
                hkUint64 zero = 0;
                int stride = fn_82CFD870(src);
                for (int j = 0; j < arr.size; ++j) {
                    const void *ptr = *(const void *const *)(arrayData(arr) + j * stride);
                    if (ptr)
                        fn_82E19C88(&reloc, oa.getStreamWriter()->tell(), ptr, src->getClass(), 0);
                    oa.writeRaw(&zero, self->m_layoutOut.m_bytesInPointer);
                }
            } else if (subType(dst) == hkClassMember::TYPE_CSTRING) {
                hkStreamWriter *writer = oa.getStreamWriter();
                unsigned offset = memberOffset(dst);
                fn_82E19C10(&reloc, offset + start, writer->tell());
                hkUint64 zero = 0;
                int base = oa.getStreamWriter()->tell();
                for (int j = 0; j < arr.size; ++j)
                    oa.writeRaw(&zero, self->m_layoutOut.m_bytesInPointer);
                for (int j = 0; j < arr.size; ++j) {
                    if (((const char *const *)arrayData(arr))[j])
                        fn_82E18F88(((const char *const *)arrayData(arr))[j],
                                    self->m_layoutOut.m_bytesInPointer * j + base, &oa, &reloc);
                }
            } else if (subType(dst) == hkClassMember::TYPE_STRINGPTR) {
                hkStreamWriter *writer = oa.getStreamWriter();
                unsigned offset = memberOffset(dst);
                fn_82E19C10(&reloc, offset + start, writer->tell());
                hkUint64 zero = 0;
                int base = oa.getStreamWriter()->tell();
                for (int j = 0; j < arr.size; ++j)
                    oa.writeRaw(&zero, self->m_layoutOut.m_bytesInPointer);
                for (int j = 0; j < arr.size; ++j) {
                    if (((const hkStringPtr *)arrayData(arr))[j].cString())
                        fn_82E18F88(((const hkStringPtr *)arrayData(arr))[j].cString(),
                                    self->m_layoutOut.m_bytesInPointer * j + base, &oa, &reloc);
                }
            } else if (subType(dst) == hkClassMember::TYPE_STRUCT) {
                int base = oa.getStreamWriter()->tell();
                fn_82E19C10(&reloc, memberOffset(dst) + start, base);
                const hkClass *from = src->getClass();
                const hkClass *to = dst.getClass();
                if (from && to) {
                    const char *items = arrayData(arr);
                    for (int j = 0; j < arr.size; ++j)
                        fn_82E18720(self, items + from->getObjectSize() * j, *from, oa, *to);
                    for (int j = 0; j < arr.size; ++j)
                        fn_82E19000(self, items + from->getObjectSize() * j, *from, oa, *to,
                                    to->getObjectSize() * j + base, reloc, nextDepth);
                }
            } else if (subType(dst) == hkClassMember::TYPE_VARIANT) {
                int base = oa.getStreamWriter()->tell();
                fn_82E19C10(&reloc, memberOffset(dst) + start, base);
                for (int j = 0; j < arr.size; ++j) {
                    hkUint64 zero[2] = {0, 0};
                    oa.writeArrayGeneric(zero, self->m_layoutOut.m_bytesInPointer, 2);
                }
                for (int j = 0; j < arr.size; ++j) {
                    unsigned offset = self->m_layoutOut.m_bytesInPointer * j * 2;
                    if (((const hkVariant *)arrayData(arr))[j].m_object)
                        fn_82E19C88(&reloc, offset + base,
                                    ((const hkVariant *)arrayData(arr))[j].m_object,
                                    ((const hkVariant *)arrayData(arr))[j].m_class, 0);
                    if (((const hkVariant *)arrayData(arr))[j].m_class)
                        fn_82E19C88(&reloc, self->m_layoutOut.m_bytesInPointer + offset + base,
                                    ((const hkVariant *)arrayData(arr))[j].m_class, &lbl_8323AE68, 0);
                }
            } else {
                hkStreamWriter *writer = oa.getStreamWriter();
                unsigned offset = memberOffset(dst);
                fn_82E19C10(&reloc, offset + start, writer->tell());
                unsigned subtype = subType(dst);
                if (subtype == hkClassMember::TYPE_ULONG)
                    fn_82E18210(&oa, self->m_layoutOut.m_bytesInPointer, arr.size, arrayData(arr));
                else
                    fn_82E17FC8(&oa, subtype, fn_82CFD870(&dst), arr.size, arrayData(arr));
            }
            break;
        }

        case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
            const HomogeneousArray_82E19000 &arr = *(const HomogeneousArray_82E19000 *)data;
            const hkClass *klass = arr.klass;
            if (klass) {
                fn_82E19C88(&reloc, memberOffset(dst) + start, klass, &lbl_8323AE68, 1);
                int base = oa.getStreamWriter()->tell();
                fn_82E19C10(&reloc, self->m_layoutOut.m_bytesInPointer + memberOffset(dst) + start, base);
                const char *items = arr.data;
                for (int j = 0; j < arr.size; ++j)
                    fn_82E18720(self, items + klass->getObjectSize() * j, *klass, oa, *klass);
                for (int j = 0; j < arr.size; ++j)
                    fn_82E19000(self, items + klass->getObjectSize() * j, *klass, oa, *klass,
                                klass->getObjectSize() * j + base, reloc, nextDepth);
            }
            break;
        }

        case hkClassMember::TYPE_STRUCT: {
            const hkClass *from = src->getClass();
            const hkClass *to = dst.getClass();
            if (from && to) {
                int base = memberOffset(dst) + start;
                int nIn = fn_82E17EE8(src);
                int count = minCount(nIn, fn_82E17EE8(&dst));
                for (int j = 0; j < count; ++j) {
                    const char *item = data + from->getObjectSize() * j;
                    fn_82E19000(self, item, *from, oa, *to, to->getObjectSize() * j + base, reloc,
                                nextDepth);
                }
            }
            break;
        }
        case hkClassMember::TYPE_VARIANT: {
            saveVariants(self, data, src, dst, start, reloc);
            break;
        }
        case hkClassMember::TYPE_ZERO: {
            char buffer[512];
            hkErrStream stream;
            fn_82CEE578(&stream, buffer, sizeof(buffer));
            *(hkOstream *)&stream << "TYPE_ZERO should not occur.";
            if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x641e3e05, buffer,
                                               ".\\Copier\\hkObjectCopier.cpp", 0x3a0))
                __debugbreak();
            break;
        }
        default: {
            char buffer[512];
            hkErrStream stream;
            fn_82CEE578(&stream, buffer, sizeof(buffer));
            *(hkOstream *)&stream << "Unknown class member found during write of data.";
            if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x641e3e05, buffer,
                                               ".\\Copier\\hkObjectCopier.cpp", 0x3a5))
                __debugbreak();
        }
        }
        fn_82E182B0(oa.getStreamWriter(), 16);
    }
}
}
