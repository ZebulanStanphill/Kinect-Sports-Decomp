#include "havok/hkClass.h"

struct MemberAccessor {
    void *address;
    const hkClassMember *member;
};

struct SimpleArray {
    void *data;
    int size;
};

struct HomogeneousArray {
    const hkClass *klass;
    char *data;
    int size;
};

struct Variant_82E0A208 {
    void *object;
    void *klass;
};

extern "C" {
void fn_82CFFC68(MemberAccessor *accessor, void *object, const hkClassMember *member);
void *fn_82CFFD68(MemberAccessor *accessor);
SimpleArray *fn_82CFFEB8(MemberAccessor *accessor, int index);
HomogeneousArray *fn_82CFFEC8(MemberAccessor *accessor, int index);
void fn_82E0A208(Variant_82E0A208 *variants, int count, void *registry);
}

extern "C" void fn_82E0A578(char *objects, const hkClass *klass, void *registry, int count)
{
    for (int i = 0; i < klass->getNumMembers(); ++i) {
        const hkClassMember *member = &klass->getMember(i);
        if ((unsigned char)((member->m_flags >> 10) & 1) != 0) {
            continue;
        }
        switch (member->m_type) {
        case hkClassMember::TYPE_VARIANT: {
            MemberAccessor accessor;
            int elements = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
            char *object = objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&accessor, object, member);
                fn_82E0A208(static_cast<Variant_82E0A208 *>(fn_82CFFD68(&accessor)), elements, registry);
                object += klass->getObjectSize();
            }
            break;
        }
        case hkClassMember::TYPE_ARRAY:
        case hkClassMember::TYPE_SIMPLEARRAY:
            if (member->m_subtype == hkClassMember::TYPE_VARIANT) {
                MemberAccessor accessor;
                char *object = objects;
                for (int n = count - 1; n >= 0; --n) {
                    fn_82CFFC68(&accessor, object, member);
                    SimpleArray *array = fn_82CFFEB8(&accessor, 0);
                    fn_82E0A208(static_cast<Variant_82E0A208 *>(array->data), array->size, registry);
                    object += klass->getObjectSize();
                }
            } else if (member->m_subtype == hkClassMember::TYPE_STRUCT) {
                MemberAccessor accessor;
                char *object = objects;
                for (int n = count - 1; n >= 0; --n) {
                    fn_82CFFC68(&accessor, object, member);
                    SimpleArray *array = fn_82CFFEB8(&accessor, 0);
                    int size = array->size;
                    fn_82E0A578(static_cast<char *>(array->data), &member->getStructClass(), registry, size);
                    object += klass->getObjectSize();
                }
            }
            break;
        case hkClassMember::TYPE_STRUCT: {
            MemberAccessor accessor;
            int elements = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
            char *object = objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&accessor, object, member);
                const hkClass *elementClass = &member->getStructClass();
                fn_82E0A578(static_cast<char *>(fn_82CFFD68(&accessor)), elementClass, registry, elements);
                object += klass->getObjectSize();
            }
            break;
        }
        case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
            MemberAccessor accessor;
            char *object = objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&accessor, object, member);
                HomogeneousArray *array = fn_82CFFEC8(&accessor, 0);
                if (array->data != 0 && array->klass != 0) {
                    fn_82E0A578(array->data, array->klass, registry, array->size);
                }
                object += klass->getObjectSize();
            }
            break;
        }
        }
    }
}
