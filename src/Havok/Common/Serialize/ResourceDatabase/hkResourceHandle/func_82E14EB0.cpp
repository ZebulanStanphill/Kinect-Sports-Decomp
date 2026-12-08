// hkResourceHandle::tryToResolveLinks (Common/Serialize/ResourceDatabase/hkResourceHandle.cpp): looks up the
// object of each external link in the map, from the last link to the first, and when its class fits the
// member's, stores it in the member and drops the link. A link to the handle's own object ends the search.
#include "havok/hkArray.h"
#include "havok/hkClass.h"
#include "havok/hkClassMember.h"
#include "havok/hkError.h"
#include "havok/hkOstream.h"
#include "havok/hkResourceHandle.h"
#include "havok/hkResourceMap.h"

// hkErrStream derives from hkOstream: its constructor is out of line and keeps its fn_ name.
struct hkErrStream;
struct ClassMemberAccessor_82E14EB0;
extern "C" {
void fn_82CEE578(hkErrStream *self, void *buf, int bufSize); // hkErrStream::hkErrStream
// hkClass::isSuperClass
hkBool fn_82CEAC60(const hkClass *self, const hkClass &k);
// hkClassMemberAccessor::getClassMember
const hkClassMember *fn_82CFFEF0(const ClassMemberAccessor_82E14EB0 *self);
// hkClassMemberAccessor::asPointer
void **fn_82CFFD78(ClassMemberAccessor_82E14EB0 *self, int index);
}

struct hkErrStream {
    HK_FORCE_INLINE ~hkErrStream()
    {
        ((hkOstream *)this)->hkOstream::~hkOstream();
    }

    char m_data[0xc];
};

// hkClassMemberAccessor: the object's address and the member's description.
struct ClassMemberAccessor_82E14EB0 {
    void *m_address;               // +0x0
    const hkClassMember *m_member; // +0x4
};

struct hkResourceHandle::Link {
    const char *m_memberName;                      // +0x0
    const char *m_externalId;                      // +0x4
    ClassMemberAccessor_82E14EB0 m_memberAccessor; // +0x8
};

void hkResourceHandle::tryToResolveLinks(hkResourceMap &map)
{
    hkArray<Link> links;
    const hkClass *objectClass;
    hkBool isSuper;
    getExternalLinks(links);
    for (int i = links.getSize() - 1; i >= 0; i--) {
        Link &link = links[i];
        void *object = map.getObjectByName(link.m_externalId, &objectClass);
        if (object == HK_NULL) {
            continue;
        }
        const hkClassMember &member = *fn_82CFFEF0(&link.m_memberAccessor);
        const hkClass *memberClass = member.getClass();
        isSuper = fn_82CEAC60(memberClass, *objectClass);
        if (!isSuper && objectClass != memberClass) {
            char buffer[512];
            hkErrStream ostr;
            fn_82CEE578(&ostr, buffer, sizeof(buffer));
            *(hkOstream *)&ostr << "Class mismatch, cannot resolve link: " << objectClass->getName() << " != "
                                << memberClass->getName();
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xf034ed21, buffer,
                                           ".\\ResourceDatabase\\hkResourceHandle.cpp", 0xb3);
            continue;
        }
        if (object == getObject()) {
            break;
        }
        *fn_82CFFD78(&link.m_memberAccessor, 0) = object;
        removeExternalLink(member.m_name);
    }
}
