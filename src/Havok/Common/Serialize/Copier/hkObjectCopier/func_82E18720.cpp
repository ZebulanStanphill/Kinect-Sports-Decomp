// hkObjectCopier::saveBody writes fixed-size members and leaves pointers for relocation.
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

extern "C" int fn_82E18720(hkObjectCopier *self, const void *dataIn, const hkClass &klassIn, hkOArchive &oa,
                           const hkClass &klassOut)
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
