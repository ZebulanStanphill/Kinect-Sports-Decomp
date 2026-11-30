#include "havok/hkClass.h"

typedef struct MemberAccessor {
    void *address;               /* 0x0 */
    const hkClassMember *member; /* 0x4 */
} MemberAccessor;

typedef struct SimpleArray {
    void *data; /* 0x0 */
    int size;   /* 0x4 */
} SimpleArray;

extern "C" {
void fn_82CFFC68(MemberAccessor *acc, void *object, const hkClassMember *member);
void *fn_82CFFD68(MemberAccessor *acc);                   /* asRaw */
SimpleArray *fn_82CFFEB8(MemberAccessor *acc, int index); /* asSimpleArray */
void fn_82E0F198(void *context, void *data, int count, int arg, int arg2);
}

extern "C" void fn_82E0F3A0(void *context, void *objects, const hkClass *klass, int arg, int count, int arg2)
{
    for (int i = 0; i < klass->getNumMembers(); ++i) {
        const hkClassMember *member = &klass->getMember(i);
        if ((unsigned char)((member->m_flags >> 10) & 1) != 0) {
            continue;
        }
        switch (member->m_type) {
        case 28: {
            MemberAccessor acc;
            int elements = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
            char *object = (char *)objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&acc, object, member);
                fn_82E0F198(context, fn_82CFFD68(&acc), elements, arg, arg2);
                object += klass->getObjectSize();
            }
            break;
        }
        case 22:
        case 26:
            if (member->m_subtype == 28) {
                MemberAccessor acc;
                char *object = (char *)objects;
                for (int n = count - 1; n >= 0; --n) {
                    fn_82CFFC68(&acc, object, member);
                    SimpleArray *array = fn_82CFFEB8(&acc, 0);
                    fn_82E0F198(context, array->data, array->size, arg, arg2);
                    object += klass->getObjectSize();
                }
            } else if (member->m_subtype == 25) {
                MemberAccessor acc;
                char *object = (char *)objects;
                for (int n = count - 1; n >= 0; --n) {
                    fn_82CFFC68(&acc, object, member);
                    SimpleArray *array = fn_82CFFEB8(&acc, 0);
                    int size = array->size;
                    fn_82E0F3A0(context, array->data, &member->getStructClass(), arg, size, arg2);
                    object += klass->getObjectSize();
                }
            }
            break;
        case 25: {
            MemberAccessor acc;
            int elements = member->getCstyleArraySize() ? member->getCstyleArraySize() : 1;
            char *object = (char *)objects;
            for (int n = count - 1; n >= 0; --n) {
                fn_82CFFC68(&acc, object, member);
                const hkClass *elementClass = &member->getStructClass();
                fn_82E0F3A0(context, fn_82CFFD68(&acc), elementClass, arg, elements, arg2);
                object += klass->getObjectSize();
            }
            break;
        }
        }
    }
}
