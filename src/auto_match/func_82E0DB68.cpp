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
    void *klass;
    char *data;
    int size;
};

struct Obj_82E0DB00 {
    struct Vtable {
        void *slots[5];
        void (*f14)(Obj_82E0DB00 *self, void *object, void **reference);
    } *vt;
};

struct Entry_82E0DB00 {
    void *key;
    void *value;
};

extern "C" {
void fn_82CFFC68(MemberAccessor *accessor, void *object, const hkClassMember *member);
void *fn_82CFFD68(MemberAccessor *accessor);
SimpleArray *fn_82CFFEB8(MemberAccessor *accessor, int index);
HomogeneousArray *fn_82CFFEC8(MemberAccessor *accessor, int index);
void fn_82E0DB00(Obj_82E0DB00 *self, Entry_82E0DB00 *entries, int count);
}

extern "C" void fn_82E0DB68(Obj_82E0DB00 *self, char *objects, const hkClass *klass, int count)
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
                fn_82E0DB00(self, static_cast<Entry_82E0DB00 *>(fn_82CFFD68(&accessor)), elements);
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
                    fn_82E0DB00(self, static_cast<Entry_82E0DB00 *>(array->data), array->size);
                    object += klass->getObjectSize();
                }
            } else if (member->m_subtype == hkClassMember::TYPE_STRUCT) {
                MemberAccessor accessor;
                char *object = objects;
                for (int n = count - 1; n >= 0; --n) {
                    fn_82CFFC68(&accessor, object, member);
                    SimpleArray *array = fn_82CFFEB8(&accessor, 0);
                    int size = array->size;
                    fn_82E0DB68(self, static_cast<char *>(array->data), &member->getStructClass(), size);
                    object += klass->getObjectSize();
                }
            }
            break;
        case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
            MemberAccessor accessor;
            char *object = objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&accessor, object, member);
                HomogeneousArray *array = fn_82CFFEC8(&accessor, 0);
                if (array->klass != 0) {
                    self->vt->f14(self, array->klass, &array->klass);
                    fn_82E0DB68(self, array->data, static_cast<const hkClass *>(array->klass), array->size);
                }
                object += klass->getObjectSize();
            }
            break;
        }
        case hkClassMember::TYPE_STRUCT: {
            MemberAccessor accessor;
            int elements = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
            char *object = objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&accessor, object, member);
                const hkClass *elementClass = &member->getStructClass();
                fn_82E0DB68(self, static_cast<char *>(fn_82CFFD68(&accessor)), elementClass, elements);
                object += klass->getObjectSize();
            }
            break;
        }
        }
    }
}
