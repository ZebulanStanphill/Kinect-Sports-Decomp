// Reads the default of a (possibly inherited) member into a typed union, after
// fn_82CEB1F0 has located the member record and its default storage.
#include "havok/hkClass.h"
#include "havok/hkClassMember.h"

struct TypedUnion_82CEB498 {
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

extern "C" int fn_82CEB1F0(const hkClass *klass, int index, void **outAddr, const hkClassMember **outMember);
extern "C" int fn_82CEB8F0(TypedUnion_82CEB498 *self, const void *src, hkClassMember::Type type);
extern "C" int fn_82CFD8C0(const hkClassMember *member, const void *p);

extern "C" int fn_82CEB498(const hkClass *klass, int index, TypedUnion_82CEB498 &value)
{
    void *addr;
    const hkClassMember *member;
    int result = fn_82CEB1F0(klass, index, &addr, &member);
    if (result == 0) {
        const hkClassMember &m = *member;
        if (m.m_type == hkClassMember::TYPE_POINTER) {
            value.m_storage.m_pointer.m_class = m.getClass();
            value.m_type = hkClassMember::TYPE_POINTER;
            value.m_storage.m_pointer.m_ptr = addr;
        } else if (m.m_type == hkClassMember::TYPE_ENUM) {
            const hkClassEnum &enumClass = m.getEnumClass();
            value.m_storage.m_enumVariant.m_value = fn_82CFD8C0(&m, addr);
            value.m_storage.m_enumVariant.m_enum = &enumClass;
            value.m_type = hkClassMember::TYPE_ENUM;
        } else {
            return fn_82CEB8F0(&value, addr, (hkClassMember::Type)m.m_type);
        }
    }
    return result;
}
