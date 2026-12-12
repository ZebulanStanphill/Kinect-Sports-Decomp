// hkMemoryResourceHandle::getExternalLinks(hkArray<Link> &linksOut) (vtable +0x2C):
// one link for each external reference, with the member reached by its dotted path from
// the handle's object; a reference whose member is not found is dropped with a warning.
// Keeps its fn_ name.
#include "havok/hkArray.h"
#include "havok/hkBase.h"
#include "havok/hkClassMember.h"
#include "havok/hkError.h"
#include "havok/hkMemoryResourceContainer.h"
#include "havok/hkOstream.h"
#include "havok/hkString.h"
#include "havok/hkStringPtr.h"

class hkClass;

// The address of a member in an object and the member (82CFFC68 is its constructor).
struct hkClassMemberAccessor_82E14960 {
    void *m_address;
    const hkClassMember *m_member;
};

struct hkResourceHandle::Link {
    const char *m_memberName;                        // +0x0
    const char *m_externalId;                        // +0x4
    hkClassMemberAccessor_82E14960 m_memberAccessor; // +0x8
};

class hkErrStream;

extern "C" {
// hkRefVariant::getClass
const hkClass *fn_83082610(const hkRefVariant *variant);
// hkClass::getMemberByName
const hkClassMember *fn_82CEAFA8(const hkClass *self, const char *key);
// hkClassMemberAccessor::hkClassMemberAccessor(void *object, const hkClassMember *member)
hkClassMemberAccessor_82E14960 *fn_82CFFC68(hkClassMemberAccessor_82E14960 *self, void *object,
                                            const hkClassMember *member);
// hkErrStream::hkErrStream(void *, int)
hkErrStream *fn_82CEE578(hkErrStream *self, void *buf, int bufSize);
}

// hkErrStream keeps its fn_ constructor; its destructor is hkOstream's.
class hkErrStream
{
  public:
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    HK_FORCE_INLINE hkOstream &operator<<(const char *s)
    {
        return *(hkOstream *)this << s;
    }

    char m_data[0xc];
};

// Havok's HK_WARN, with the source line passed explicitly.
#define HK_WARN(id, TEXT, LINE)                                                                              \
    {                                                                                                        \
        char assertBuf[512];                                                                                 \
        hkErrStream ostr;                                                                                    \
        fn_82CEE578(&ostr, assertBuf, sizeof(assertBuf));                                                    \
        ostr << TEXT;                                                                                        \
        hkError::getInstance().message(hkError::MESSAGE_WARNING, id, assertBuf,                              \
                                       ".\\ResourceDatabase\\hkResourceHandle.cpp", LINE);                   \
    }

extern "C" void fn_82E14960(hkMemoryResourceHandle *handle, hkArray<hkResourceHandle::Link> &linksOut)
{
    hkMemoryResourceHandle *self = handle;
    linksOut.m_size = 0;
    linksOut.reserve(self->m_references.getSize());
    for (int i = 0; i < self->m_references.getSize(); i++) {
        hkResourceHandle::Link &link = *linksOut.expandByUnchecked(1);
        const char *memberName = self->m_references[i].m_memberName.cString();
        void *object = self->m_variant.val();
        const hkClass *klass = fn_83082610(&self->m_variant);
        const hkClassMember *member;
        const char *dot;
        while ((dot = hkString::strChr(memberName, '.')) != HK_NULL) {
            char buffer[512];
            int length = int(dot - memberName);
            hkString::memCpy(buffer, memberName, length);
            buffer[length] = 0;
            memberName += length + 1;
            member = fn_82CEAFA8(klass, buffer);
            if (member == HK_NULL) {
                goto notFound;
            }
            if (member->m_type != hkClassMember::TYPE_STRUCT) {
                HK_WARN(0xf032edfe, "Member is not of type struct : " << buffer, 129);
                goto notFound;
            }
            klass = member->getClass();
            object = static_cast<char *>(object) + member->m_offset;
        }
        member = fn_82CEAFA8(klass, memberName);
        if (member != HK_NULL) {
            hkClassMemberAccessor_82E14960 accessor;
            link.m_memberName = memberName;
            link.m_memberAccessor = *fn_82CFFC68(&accessor, object, member);
            link.m_externalId = self->m_references[i].m_externalId.cString();
            continue;
        }
    notFound:
        linksOut.m_size--;
        HK_WARN(0xf032edf1, "Cannot find member : " << memberName, 147);
    }
}
