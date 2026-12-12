// hkStructureLayout (Serialize/Util/hkStructureLayout.cpp): computes the member offsets and object size of a
// class in place for the given layout rules (the helper behind computeMemberOffsetsInplace, 82E1A470). The
// class is recorded as done and, when recursing, the struct classes of its members not yet done are laid out
// first. Then the class and its parents are laid out from the root down: each declared interface takes an
// aligned pointer, each member is aligned and placed, an empty base takes one byte unless the empty base
// class optimization applies, and the size is rounded up to the class alignment.
#include "havok/hkClass.h"
#include "havok/hkMap.h"
#include "havok/hkStructureLayout.h"

typedef hkPointerMap<const hkClass *, int> ClassMap_82E1A150;

extern "C" {
int fn_82CEA160(ClassMap_82E1A150 *map, hkMemoryAllocator &alloc, const hkClass *key, int value); // insert
int fn_82CEA220(ClassMap_82E1A150 *map, const hkClass *key);                                      // findKey
const hkClass *fn_82CEAC28(const hkClass *klass); // hkClass::getParent
void fn_82CEB1B0(hkClass *klass, int size);       // hkClass::setObjectSize
void fn_82DB9F80(hkArray<const hkClass *, hkContainerTempAllocator> *array, hkMemoryAllocator &alloc,
                 int index, int numToRemove, const hkClass *const *elements, int numToInsert); // _spliceInto
int fn_82E19FD8(const hkClassMember *member, int type, int bytesInPointer); // the member's alignment
int fn_82E19DD8(const hkClassMember *member, const hkStructureLayout::LayoutRules *rules,
                int type); // its size
}

// hkArray::insertAt(0, element): the element is passed by reference.
static HK_FORCE_INLINE void insertAtFront(hkArray<const hkClass *, hkContainerTempAllocator> &array,
                                          const hkClass *element)
{
    fn_82DB9F80(&array, hkMemoryRouter::getInstance().temp(), 0, 0, &element, 1);
}

static HK_FORCE_INLINE void alignUp(int &offset, int align)
{
    int remainder = offset % align;
    if (remainder) {
        offset += align - remainder;
    }
}

extern "C" void fn_82E1A150(hkClass &klass, const hkStructureLayout::LayoutRules &rules,
                            ClassMap_82E1A150 &done, int recurse)
{
    fn_82CEA160(&done, hkMemoryRouter::getInstance().heap(), &klass, 0);
    if (recurse) {
        int numMembers = klass.getNumMembers();
        for (int i = 0; i < numMembers; i++) {
            hkClassMember &member = klass.getMember(i);
            if (member.m_class && fn_82CEA220(&done, &member.getStructClass()) > done.m_map.m_hashMod) {
                fn_82E1A150(const_cast<hkClass &>(member.getStructClass()), rules, done, recurse);
            }
        }
    }

    hkArray<const hkClass *, hkContainerTempAllocator> hierarchy;
    for (hkClass *c = &klass; c; c = const_cast<hkClass *>(fn_82CEAC28(c))) {
        insertAtFront(hierarchy, c);
    }

    int offset = 0;
    int bytesInPointer = rules.m_bytesInPointer;
    int classAlign = 1;
    for (int h = 0; h < hierarchy.getSize(); h++) {
        hkClass *c = const_cast<hkClass *>(hierarchy[h]);
        for (int i = 0; i < c->getNumDeclaredInterfaces(); i++) {
            alignUp(offset, bytesInPointer);
            offset += bytesInPointer;
            if (bytesInPointer > classAlign) {
                classAlign = bytesInPointer;
            }
        }
        for (int i = 0; i < c->getNumDeclaredMembers(); i++) {
            hkClassMember &member = const_cast<hkClassMember &>(c->getDeclaredMember(i));
            if (offset == 0 && (int)(h * sizeof(hkClass *)) != 0 && !rules.m_emptyBaseClassOptimization) {
                offset = 1;
            }
            int align = fn_82E19FD8(&member, member.m_type, rules.m_bytesInPointer);
            if (align > classAlign) {
                classAlign = align;
            }
            alignUp(offset, align);
            if (member.m_offset != offset) {
                member.m_offset = (hkUint16)offset;
            }
            offset += fn_82E19DD8(&member, &rules, member.m_type);
        }
        int size = offset;
        alignUp(size, classAlign);
        int objectSize = size ? size : 1;
        if (c->getObjectSize() != objectSize) {
            fn_82CEB1B0(c, objectSize);
        }
        if (!rules.m_reusePaddingOptimization) {
            offset = size;
        }
    }
}
