/* Walks every declared member of a Havok class over an array of objects:
 * recurses into embedded structs, arrays/simple arrays of structs and
 * homogeneous arrays (whose class it also hands to fn_82E09F28). Members
 * flagged SERIALIZE_IGNORED are skipped. */
#include "havok/hkClass.h"

typedef struct MemberAccessor {
    void *address;               /* 0x0 */
    const hkClassMember *member; /* 0x4 */
} MemberAccessor;

typedef struct SimpleArray {
    void *data; /* 0x0 */
    int size;   /* 0x4 */
} SimpleArray;

typedef struct HomogeneousArray {
    const hkClass *klass; /* 0x0 */
    void *data;           /* 0x4 */
    int size;             /* 0x8 */
} HomogeneousArray;

extern "C" {
void fn_82CFFC68(MemberAccessor *acc, void *object, const hkClassMember *member);
void *fn_82CFFD68(MemberAccessor *acc);                        /* asRaw */
SimpleArray *fn_82CFFEB8(MemberAccessor *acc, int index);      /* asSimpleArray */
HomogeneousArray *fn_82CFFEC8(MemberAccessor *acc, int index); /* asHomogeneousArray */
void fn_82E09F28(void *context, const hkClass *klass);
}

extern "C" void fn_82E0AAF0(void *context, void *objects, const hkClass *klass, int count)
{
    int i;
    int n;
    char *object;
    const hkClassMember *member;
    SimpleArray *array;
    HomogeneousArray *homogeneous;
    int elements;

    for (i = 0; i < klass->getNumDeclaredMembers(); i++) {
        member = &klass->getDeclaredMember(i);
        if ((unsigned char)((member->m_flags >> 10) & 1) != 0) {
            continue;
        }
        switch (member->m_type) {
        case 25: {
            MemberAccessor acc;

            if (member->getCstyleArraySize() != 0) {
                elements = member->getCstyleArraySize();
            } else {
                elements = 1;
            }
            object = (char *)objects;
            for (n = count - 1; n >= 0; n--) {
                fn_82CFFC68(&acc, object, member);
                fn_82E0AAF0(context, fn_82CFFD68(&acc), &member->getStructClass(), elements);
                object += klass->getObjectSize();
            }
            break;
        }
        case 22:
        case 26:
            if (member->m_subtype == 25) {
                MemberAccessor acc;

                object = (char *)objects;
                for (n = count - 1; n >= 0; n--) {
                    fn_82CFFC68(&acc, object, member);
                    array = fn_82CFFEB8(&acc, 0);
                    if (array->data != 0 && array->size != 0) {
                        fn_82E0AAF0(context, array->data, &member->getStructClass(), array->size);
                    }
                    object += klass->getObjectSize();
                }
            }
            break;
        case 27: {
            MemberAccessor acc;

            object = (char *)objects;
            for (n = count - 1; n >= 0; n--) {
                fn_82CFFC68(&acc, object, member);
                homogeneous = fn_82CFFEC8(&acc, 0);
                fn_82E09F28(context, homogeneous->klass);
                if (homogeneous->klass != 0 && homogeneous->data != 0 && homogeneous->size != 0) {
                    fn_82E0AAF0(context, homogeneous->data, homogeneous->klass, homogeneous->size);
                }
                object += klass->getObjectSize();
            }
            break;
        }
        }
    }
}
