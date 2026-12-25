#include "havok/hkClass.h"
#include "havok/hkEnum.h"
#include "havok/hkString.h"
#include "havok/hkStringPtr.h"

struct hkClassMemberAccessor_82CEEB70 {
    void *m_address;
    const hkClassMember *m_member;
};

extern "C" {
void fn_82CFFC68(hkClassMemberAccessor_82CEEB70 *acc, void *obj, const hkClassMember *member);
const char **fn_82CFFD88(hkClassMemberAccessor_82CEEB70 *acc, int index);
hkStringPtr *fn_82CFFD98(hkClassMemberAccessor_82CEEB70 *acc, int index);

const char *fn_82CEEB70(void *obj, const hkClass *klass)
{
    int numMembers = klass->getNumDeclaredMembers();
    int i;

    for (i = 0; i < numMembers; i++) {
        const hkClassMember &member = klass->getDeclaredMember(i);
        if (hkString::strCmp(member.m_name, "name") == 0) {
            hkClassMemberAccessor_82CEEB70 acc;
            fn_82CFFC68(&acc, obj, &member);
            hkEnum<hkClassMember::Type, hkUint8> type(static_cast<hkClassMember::Type>(member.m_type));
            switch (type) {
            case hkClassMember::TYPE_CSTRING: {
                const char *s = *fn_82CFFD88(&acc, 0);
                return s ? s : "unnamed";
            }
            case hkClassMember::TYPE_STRINGPTR: {
                const char *s = fn_82CFFD98(&acc, 0)->cString();
                return s ? s : "unnamed";
            }
            default:
                break;
            }
        }
    }
    return 0;
}
}
