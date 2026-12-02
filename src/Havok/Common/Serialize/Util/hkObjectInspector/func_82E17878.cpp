#include "havok/hkClass.h"
#include "havok/hkError.h"
#include "havok/hkObjectInspector.h"
#include "havok/hkOstream.h"

struct Pair_82E17730 {
    int *key;
    int value;
};

struct Array_82E17730 {
    Pair_82E17730 *data;
    int size;
    unsigned int cap;
};

struct Item_82E177D0 {
    int key;
    int value;
};

struct Pair_82E177D0 {
    Item_82E177D0 *item;
    int value;
};

struct Array_82E177D0 {
    Pair_82E177D0 *data;
    int size;
    unsigned int cap;
};

extern "C" {
unsigned int fn_82E17660(const hkClassMember *member);
int fn_82E176B8(char *p, int count, const hkClass *klass, int arg);
void fn_82E17730(int *keys, int count, int klass, Array_82E17730 *out);
void fn_82E177D0(Item_82E177D0 *items, int count, Array_82E177D0 *out);
int fn_82CFD868(const hkClassMember *member);
void fn_82CEE578(void *stream, void *buffer, int size);
}

extern "C" int fn_82E17878(char *object, const hkClass *klass, int out)
{
    struct ArrayMember {
        char *data;
        int size;
    };

    struct HomogeneousArray {
        const hkClass *klass;
        char *data;
        int size;
    };

    for (int i = 0; i < klass->getNumMembers(); ++i) {
        const hkClassMember *member = &klass->getMember(i);
        char *address = object + member->m_offset;
        switch (member->m_type) {
        case hkClassMember::TYPE_POINTER:
            if (member->m_subtype == hkClassMember::TYPE_STRUCT) {
                const hkClass *memberClass = &member->getStructClass();
                fn_82E17730(reinterpret_cast<int *>(address), fn_82E17660(member),
                            reinterpret_cast<int>(memberClass), reinterpret_cast<Array_82E17730 *>(out));
            }
            break;
        case hkClassMember::TYPE_ARRAY:
        case hkClassMember::TYPE_INPLACEARRAY:
        case hkClassMember::TYPE_SIMPLEARRAY: {
            int subtype = fn_82CFD868(member);
            ArrayMember *array = reinterpret_cast<ArrayMember *>(address);
            if (array->data == 0) {
                break;
            }
            if (subtype == hkClassMember::TYPE_POINTER) {
                const hkClass *memberClass = &member->getStructClass();
                fn_82E17730(reinterpret_cast<int *>(array->data), array->size,
                            reinterpret_cast<int>(memberClass), reinterpret_cast<Array_82E17730 *>(out));
            } else if (subtype == hkClassMember::TYPE_STRUCT) {
                const hkClass *memberClass = &member->getStructClass();
                if (fn_82E176B8(array->data, array->size, memberClass, out) == 1) {
                    return 1;
                }
            } else if (subtype == hkClassMember::TYPE_VARIANT) {
                fn_82E177D0(reinterpret_cast<Item_82E177D0 *>(array->data), array->size,
                            reinterpret_cast<Array_82E177D0 *>(out));
            }
            break;
        }
        case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
            HomogeneousArray *array = reinterpret_cast<HomogeneousArray *>(address);
            if (array->data != 0 && array->klass != 0) {
                if (fn_82E176B8(array->data, array->size, array->klass, out) == 1) {
                    return 1;
                }
            }
            break;
        }
        case hkClassMember::TYPE_STRUCT: {
            const hkClass *memberClass = &member->getStructClass();
            if (fn_82E176B8(address, fn_82E17660(member), memberClass, out) == 1) {
                return 1;
            }
            break;
        }
        case hkClassMember::TYPE_VARIANT:
            fn_82E177D0(reinterpret_cast<Item_82E177D0 *>(address), fn_82E17660(member),
                        reinterpret_cast<Array_82E177D0 *>(out));
            break;
        case hkClassMember::TYPE_BOOL:
        case hkClassMember::TYPE_CHAR:
        case hkClassMember::TYPE_INT8:
        case hkClassMember::TYPE_UINT8:
        case hkClassMember::TYPE_INT16:
        case hkClassMember::TYPE_UINT16:
        case hkClassMember::TYPE_INT32:
        case hkClassMember::TYPE_UINT32:
        case hkClassMember::TYPE_INT64:
        case hkClassMember::TYPE_UINT64:
        case hkClassMember::TYPE_REAL:
        case hkClassMember::TYPE_VECTOR4:
        case hkClassMember::TYPE_QUATERNION:
        case hkClassMember::TYPE_MATRIX3:
        case hkClassMember::TYPE_ROTATION:
        case hkClassMember::TYPE_QSTRANSFORM:
        case hkClassMember::TYPE_MATRIX4:
        case hkClassMember::TYPE_TRANSFORM:
        case hkClassMember::TYPE_ZERO:
        case hkClassMember::TYPE_FUNCTIONPOINTER:
        case hkClassMember::TYPE_ENUM:
        case hkClassMember::TYPE_CSTRING:
        case hkClassMember::TYPE_ULONG:
        case hkClassMember::TYPE_FLAGS:
        case hkClassMember::TYPE_HALF:
        case hkClassMember::TYPE_STRINGPTR:
            break;
        default: {
            __declspec(align(4)) char streamStorage[16];
            char buffer[512];
            fn_82CEE578(streamStorage, buffer, sizeof(buffer));
            hkOstream *stream = reinterpret_cast<hkOstream *>(streamStorage);
            *stream << "Unknown class member found during write of data.";
            if (hkError::getInstance().message(hkError::MESSAGE_ERROR, 0x641e3e03, buffer,
                                               ".\\Util\\hkObjectInspector.cpp", 0x100)) {
                __debugbreak();
            }
            stream->hkOstream::~hkOstream();
            return 1;
        }
        }
    }
    return 0;
}
