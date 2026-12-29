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
struct ClassMemberAccessor_82E14EB0;
extern "C" {
void fn_82CEE578(hkOstream *self, void *buf, int bufSize); // hkErrStream::hkErrStream
// hkClass::isSuperClass
hkBool *fn_82CEAC60(hkBool *result, const hkClass *self, const hkClass &k);
// hkClassMemberAccessor::getClassMember
const hkClassMember *fn_82CFFEF0(const ClassMemberAccessor_82E14EB0 *self);
// hkClassMemberAccessor::asPointer
void **fn_82CFFD78(ClassMemberAccessor_82E14EB0 *self, int index);
}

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
    struct Resolution {
        hkArray<Link> links;
        hkBool classResult;
        const hkClass *objectClass;
        hkUint64 streamStorage[(sizeof(hkOstream) + 7) / 8];
    } resolution;

    getExternalLinks(resolution.links);
    for (int i = resolution.links.getSize() - 1; i >= 0; i--) {
        Link &link = resolution.links[i];
        void *object = map.getObjectByName(link.m_externalId, &resolution.objectClass);
        if (object == HK_NULL) {
            continue;
        }
        const hkClassMember &member = *fn_82CFFEF0(&link.m_memberAccessor);
        const hkClass *memberClass = member.getClass();
        hkBool isSuper = *fn_82CEAC60(&resolution.classResult, memberClass, *resolution.objectClass);
        if (!isSuper && resolution.objectClass != memberClass) {
            char buffer[512];
            hkOstream &ostr = *reinterpret_cast<hkOstream *>(resolution.streamStorage);
            fn_82CEE578(&ostr, buffer, sizeof(buffer));
            ostr << "Class mismatch, cannot resolve link: " << resolution.objectClass->getName()
                 << " != " << memberClass->getName();
            hkError::getInstance().message(hkError::MESSAGE_WARNING, 0xf034ed21, buffer,
                                           ".\\ResourceDatabase\\hkResourceHandle.cpp", 0xb3);
            ostr.hkOstream::~hkOstream();
            continue;
        }
        if (object == getObject()) {
            break;
        }
        *fn_82CFFD78(&link.m_memberAccessor, 0) = object;
        removeExternalLink(member.m_name);
    }
}
