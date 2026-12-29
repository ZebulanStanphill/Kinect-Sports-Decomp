// hkObjectCopier::saveExtras writes variable-sized data and records pointer fixups.
#include "havok/hkStringPtr.h"
#include "havok/hkVariant.h"
#include "havok/hkObjectCopier.h"
#include "havok/hkClass.h"
#include "havok/hkClassEnum.h"
#include "havok/hkOArchive.h"
#include "havok/hkOstream.h"
#include "havok/hkError.h"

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
                                         hkRelocationInfo &reloc, const char *data, const hkClassMember &dst,
                                         unsigned start)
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
                                         const hkClassMember &dst, unsigned start, hkRelocationInfo &reloc)
{
    int nIn = fn_82E17EE8(src);
    int count = minCount(nIn, fn_82E17EE8(&dst));
    for (int j = 0; j < count; ++j) {
        const void *ptr = *(const void *const *)(data + j * self->m_layoutIn.m_bytesInPointer * 2);
        const hkClass *klass =
            *(const hkClass *const *)(data + (2 * j + 1) * self->m_layoutIn.m_bytesInPointer);
        if (ptr)
            fn_82E19C88(&reloc, self->m_layoutOut.m_bytesInPointer * j * 2 + memberOffset(dst) + start, ptr,
                        klass, 0);
        if (klass)
            fn_82E19C88(&reloc, self->m_layoutOut.m_bytesInPointer * (2 * j + 1) + memberOffset(dst) + start,
                        klass, &lbl_8323AE68, 0);
    }
}

extern "C" void fn_82E19000(hkObjectCopier *self, const void *dataIn, const hkClass &klassIn, hkOArchive &oa,
                            const hkClass &klassOut, int start, hkRelocationInfo &reloc, int depth)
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
                fn_82E18F88(((const hkStringPtr *)data)->cString(), memberOffset(dst) + start, &oa, &reloc);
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
                        fn_82E19C88(&reloc, offset + base, ((const hkVariant *)arrayData(arr))[j].m_object,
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
                    fn_82E19000(self, item, *from, oa, *to, to->getObjectSize() * j + base, reloc, nextDepth);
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
