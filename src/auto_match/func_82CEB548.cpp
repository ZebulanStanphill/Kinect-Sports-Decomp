// hkClass's "read the default of a declared member into a typed union" method.
// include/havok/hkClass.h does not declare it yet, so it is defined on a member-less view of
// hkClass; with the declaration added there it becomes an hkClass member.
#include "havok/hkClass.h"
#include "havok/hkClassMember.h"

struct TypedUnion_82CEB548 {
    hkClassMember::Type m_type;
    int m_pad[3];

    union {
        struct {
            void *m_ptr;
            const hkClass *m_class;
        } m_pointer;

        struct {
            int m_value;
            const hkClassEnum *m_enum;
        } m_enumVariant;
    } m_storage;
};

extern "C" int fn_82CEB8F0(TypedUnion_82CEB548 *self, const void *src, hkClassMember::Type type);
extern "C" int fn_82CFD8C0(const hkClassMember *member, const void *p);

class hkClassDefaults_82CEB548 : public hkClass
{
  public:
    hkResult getDefault(int memberIndex, TypedUnion_82CEB548 &value) const;
};

hkResult hkClassDefaults_82CEB548::getDefault(int memberIndex, TypedUnion_82CEB548 &value) const
{
    if (m_defaults != 0) {
        int offset = static_cast<const int *>(m_defaults)[memberIndex];
        if (offset >= 0) {
            const char *addr = static_cast<const char *>(m_defaults) + offset;
            const hkClassMember &member = m_declaredMembers[memberIndex];
            hkResult result = HK_SUCCESS;
            if (member.m_type == hkClassMember::TYPE_POINTER) {
                const hkClass *klass = member.getClass();
                void *ptr = *(void *const *)addr;
                value.m_storage.m_pointer.m_class = klass;
                value.m_type = hkClassMember::TYPE_POINTER;
                value.m_storage.m_pointer.m_ptr = ptr;
            } else if (member.m_type == hkClassMember::TYPE_ENUM) {
                const hkClassEnum &enumClass = member.getEnumClass();
                value.m_storage.m_enumVariant.m_value = fn_82CFD8C0(&member, addr);
                value.m_storage.m_enumVariant.m_enum = &enumClass;
                value.m_type = hkClassMember::TYPE_ENUM;
            } else {
                result = (hkResult)fn_82CEB8F0(&value, addr, (hkClassMember::Type)member.m_type);
            }
            return result;
        }
    }
    return HK_FAILURE;
}
