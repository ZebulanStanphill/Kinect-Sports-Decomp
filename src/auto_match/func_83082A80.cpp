// Havok versioning: marks the class as visited (flag 1), clears the old "hasVtable" member along
// the parent chain and, when the root class had it set, counts it as an implemented interface;
// then recurses into the struct classes of the declared members and into the parent class.
#include "havok/hkClass.h"

extern "C" int fn_82CEA280(void *ctx, const hkClass *klass, int a);
extern "C" void fn_82CEA160(void *ctx, hkMemoryAllocator *heap, const hkClass *klass, int flags);
extern "C" const hkClass *fn_82CEAC30(const hkClass *klass);
extern "C" const hkClassMember *fn_82CEAFA8(const hkClass *klass, const char *name); // getMemberByName

extern "C" hkClass lbl_832654F0;

extern "C" void fn_83082A80(const hkClass *klass, void *ctx)
{
    const hkClass *classClass = &lbl_832654F0;
    int flags;
    int i;

    flags = fn_82CEA280(ctx, klass, 0);
    if ((flags & 1) != 0) {
        return;
    }
    fn_82CEA160(ctx, &hkMemoryRouter::getInstance().heap(), klass, flags | 1);
    const hkClassMember *hasVtable = fn_82CEAFA8(classClass, "hasVtable");
    int hasVtableOffset = hasVtable->m_offset;
    const hkClass *root = klass;
    while (fn_82CEAC30(root) != 0) {
        *(int *)((char *)root + hasVtableOffset) = 0;
        root = fn_82CEAC30(root);
    }
    if (*((char *)root + hasVtableOffset) != 0) {
        int offset = fn_82CEAFA8(classClass, "numImplementedInterfaces")->m_offset;
        *(int *)((char *)root + offset) += 1;
    }
    *(int *)((char *)root + hasVtableOffset) = 0;
    for (i = 0; i < klass->getNumDeclaredMembers(); i++) {
        const hkClassMember &member = klass->getDeclaredMember(i);
        if (member.m_class != 0) {
            fn_83082A80(&member.getStructClass(), ctx);
        }
    }
    if (fn_82CEAC30(klass) != 0) {
        fn_83082A80(fn_82CEAC30(klass), ctx);
    }
}
