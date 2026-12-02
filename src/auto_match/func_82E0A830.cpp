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

struct Obj_82E09C88;

extern "C" {
void fn_82CFFC68(MemberAccessor *accessor, void *object, const hkClassMember *member);
void *fn_82CFFD68(MemberAccessor *accessor);
SimpleArray *fn_82CFFEB8(MemberAccessor *accessor, int index);
HomogeneousArray *fn_82CFFEC8(MemberAccessor *accessor, int index);
void fn_82E09C88(Obj_82E09C88 *self, unsigned int *strings, int count);
}

extern "C" void fn_82E0A830(Obj_82E09C88 *self, char *objects, const hkClass *klass, int count)
{
    for (int i = 0; i < klass->getNumMembers(); ++i) {
        const hkClassMember *member = &klass->getMember(i);
        if ((unsigned char)((member->m_flags >> 10) & 1) != 0) {
            continue;
        }
        switch (member->m_type) {
        case hkClassMember::TYPE_CSTRING: {
            MemberAccessor accessor;
            int elements = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
            char *object = objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&accessor, object, member);
                fn_82E09C88(self, static_cast<unsigned int *>(fn_82CFFD68(&accessor)), elements);
                object += klass->getObjectSize();
            }
            break;
        }
        case hkClassMember::TYPE_ARRAY:
        case hkClassMember::TYPE_SIMPLEARRAY:
            if (member->m_subtype == hkClassMember::TYPE_STRUCT) {
                MemberAccessor accessor;
                char *object = objects;
                for (int n = count - 1; n >= 0; --n) {
                    fn_82CFFC68(&accessor, object, member);
                    SimpleArray *array = fn_82CFFEB8(&accessor, 0);
                    int size = array->size;
                    fn_82E0A830(self, static_cast<char *>(array->data), &member->getStructClass(), size);
                    object += klass->getObjectSize();
                }
            } else if (member->m_subtype == hkClassMember::TYPE_CSTRING) {
                MemberAccessor accessor;
                char *object = objects;
                for (int n = count - 1; n >= 0; --n) {
                    fn_82CFFC68(&accessor, object, member);
                    SimpleArray *array = fn_82CFFEB8(&accessor, 0);
                    fn_82E09C88(self, static_cast<unsigned int *>(array->data), array->size);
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
                fn_82E0A830(self, static_cast<char *>(fn_82CFFD68(&accessor)), elementClass, elements);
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
                    fn_82E0A830(self, array->data, array->klass, array->size);
                }
                object += klass->getObjectSize();
            }
            break;
        }
        }
    }
}
