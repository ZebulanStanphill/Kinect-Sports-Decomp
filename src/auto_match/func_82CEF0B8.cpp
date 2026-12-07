// Walks the declared members of an object of class `klass` and hands what each owned member points to
// to a writer: C strings, string pointers, arrays (with their storage), simple and homogeneous arrays,
// pointed-to and embedded structs and variants. Arrays that do not own their storage are skipped unless the
// writer asks for them. The sibling walkers (fn_82CEE7F8 .. fn_82CEEF50) keep their fn_ names.
#include "havok/hkClass.h"

// The writer the walk reports to (vtable slots +0x18 and +0x1C open and close an array's block).
class Writer_82CEF0B8
{
  public:
    virtual void slot0();
    virtual void slot4();
    virtual void slot8();
    virtual void slotC();
    virtual void slot10();
    virtual void slot14();
    virtual void beginArray(const char *name); // +0x18
    virtual void endArray();                   // +0x1C

    char m_pad4[0xc];
    hkBool m_includeNotOwnedArrays; // +0x10
};

// hkClassMemberAccessor: the member's address in the object and the member.
struct MemberAccessor_82CEF0B8 {
    void *m_address;
    const hkClassMember *m_member;
};

struct SimpleArray_82CEF0B8 {
    void *m_data;
    int m_size;
};

struct HomogeneousArray_82CEF0B8 {
    const hkClass *m_class;
    void *m_data;
    int m_size;
};

struct Variant_82CEF0B8 {
    void *m_object;
    const hkClass *m_class;
};

struct Array_82CEF0B8 {
    void *m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" {
void fn_82CFFC68(MemberAccessor_82CEF0B8 *self, void *object, const hkClassMember *member);
char **fn_82CFFD88(MemberAccessor_82CEF0B8 *self, int index); // asCstring
void **fn_82CFFD98(MemberAccessor_82CEF0B8 *self, int index); // asStringPtr
SimpleArray_82CEF0B8 *fn_82CFFEB8(MemberAccessor_82CEF0B8 *self, int index);
HomogeneousArray_82CEF0B8 *fn_82CFFEC8(MemberAccessor_82CEF0B8 *self, int index);
void fn_82CEEA70(const hkClassMember *member, const char *text, Writer_82CEF0B8 *writer);
void fn_82CFFA08(Writer_82CEF0B8 *writer, const char *name, void **stringPtr);
int fn_82CEEAF0(const hkClassMember *member); // the size of an array element, or -1
void fn_82CEE880(const char *name, void *data, int size, int capacity, int elemSize, Writer_82CEF0B8 *writer);
void fn_82CEEF50(const hkClassMember *member, void *items, int count, Writer_82CEF0B8 *writer);
void fn_82CEEE70(const char *name, const hkClass *klass, void *data, int count, Writer_82CEF0B8 *writer);
void fn_82CEE7F8(const char *name, void *object, const hkClass *klass, Writer_82CEF0B8 *writer);
void fn_82CEE8F8(const char *name, void *object, const hkClass *klass, Writer_82CEF0B8 *writer);
}

extern "C" void fn_82CEF0B8(void *object, const hkClass *klass, Writer_82CEF0B8 *writer)
{
    if (!object)
        return;
    int numMembers = klass->getNumDeclaredMembers();
    for (int memberIndex = 0; memberIndex < numMembers; memberIndex++) {
        const hkClassMember &member = klass->getDeclaredMember(memberIndex);
        bool notOwned = (member.m_flags & hkClassMember::NOT_OWNED) != 0;
        if (notOwned)
            continue;
        switch (member.m_type) {
        case hkClassMember::TYPE_CSTRING: {
            MemberAccessor_82CEF0B8 acc;
            fn_82CFFC68(&acc, object, &member);
            int n = member.getCstyleArraySize();
            if (n <= 1) {
                fn_82CEEA70(&member, *fn_82CFFD88(&acc, 0), writer);
            } else {
                for (int i = 0; i < n; i++)
                    fn_82CEEA70(&member, *fn_82CFFD88(&acc, i), writer);
            }
            break;
        }
        case hkClassMember::TYPE_STRINGPTR: {
            MemberAccessor_82CEF0B8 acc;
            fn_82CFFC68(&acc, object, &member);
            int n = member.getCstyleArraySize();
            if (n <= 1) {
                const char *name = member.m_name;
                fn_82CFFA08(writer, name, fn_82CFFD98(&acc, 0));
            } else {
                for (int i = 0; i < n; i++) {
                    const char *name = member.m_name;
                    fn_82CFFA08(writer, name, fn_82CFFD98(&acc, i));
                }
            }
            break;
        }
        case hkClassMember::TYPE_ARRAY: {
            Array_82CEF0B8 *array = (Array_82CEF0B8 *)((char *)object + member.m_offset);
            if ((array->m_capacityAndFlags & (int)0x80000000) != 0 && !writer->m_includeNotOwnedArrays)
                break;
            int size = array->m_size;
            int capacity = array->m_capacityAndFlags & 0x3fffffff;
            int elemSize = fn_82CEEAF0(&member);
            if (elemSize < 0)
                break;
            bool pointers = member.m_subtype == hkClassMember::TYPE_POINTER;
            const char *name;
            if (pointers) {
                writer->beginArray(member.m_name);
                name = "array";
            } else {
                name = member.m_name;
            }
            fn_82CEE880(name, array->m_data, size, capacity, elemSize, writer);
            fn_82CEEF50(&member, array->m_data, size, writer);
            if (pointers)
                writer->endArray();
            break;
        }
        case hkClassMember::TYPE_SIMPLEARRAY: {
            MemberAccessor_82CEF0B8 acc;
            fn_82CFFC68(&acc, object, &member);
            SimpleArray_82CEF0B8 array = *fn_82CFFEB8(&acc, 0);
            int elemSize = fn_82CEEAF0(&member);
            if (elemSize < 0)
                break;
            writer->beginArray(member.m_name);
            fn_82CEE880(member.m_name, array.m_data, array.m_size, array.m_size, elemSize, writer);
            fn_82CEEF50(&member, array.m_data, array.m_size, writer);
            writer->endArray();
            break;
        }
        case hkClassMember::TYPE_HOMOGENEOUSARRAY: {
            MemberAccessor_82CEF0B8 acc;
            fn_82CFFC68(&acc, object, &member);
            HomogeneousArray_82CEF0B8 &array = *fn_82CFFEC8(&acc, 0);
            int size = array.m_size;
            const hkClass *arrayClass = array.m_class;
            void *data = array.m_data;
            if (size > 0 && arrayClass && data) {
                writer->beginArray(member.m_name);
                const char *name = member.m_name;
                fn_82CEE880(name, data, size, size, arrayClass->getObjectSize(), writer);
                fn_82CEEE70(member.m_name, arrayClass, data, size, writer);
                writer->endArray();
            }
            break;
        }
        case hkClassMember::TYPE_POINTER:
            if (member.m_subtype == hkClassMember::TYPE_STRUCT) {
                const char *name = member.m_name;
                void *target = *(void **)((char *)object + member.m_offset);
                fn_82CEE7F8(name, target, &member.getStructClass(), writer);
            }
            break;
        case hkClassMember::TYPE_VARIANT: {
            Variant_82CEF0B8 *variant = (Variant_82CEF0B8 *)((char *)object + member.m_offset);
            if (variant->m_object && variant->m_class)
                fn_82CEE7F8(member.m_name, variant->m_object, variant->m_class, writer);
            break;
        }
        case hkClassMember::TYPE_STRUCT: {
            const char *name = member.m_name;
            void *target = (char *)object + member.m_offset;
            fn_82CEE8F8(name, target, &member.getStructClass(), writer);
            break;
        }
        }
    }
}
