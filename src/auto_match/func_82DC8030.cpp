#include "havok/hkBase.h"

struct Atom_82DC8030 {
    unsigned short m_type;
    char pad02[0x12];
    Atom_82DC8030 *m_child; /* 0x14 */
};

struct Extension_82DC8030 {
    char pad00[0x10];
    Atom_82DC8030 *m_constraintModifiers; /* 0x10 */
};

struct Constraint_82DC8030 {
    char pad00[0x24];
    Extension_82DC8030 *extension; /* 0x24 */
};

extern "C" {
void fn_82D9FFD0(Atom_82DC8030 *, void *, float, void *, void *, void *, void *);
void fn_82D9FE88(Atom_82DC8030 *, void *, float, void *, void *, void *, void *);
void fn_82DA00B0(Atom_82DC8030 *, void *, float, void *, void *, void *, void *);
void fn_82DA0380(Atom_82DC8030 *, void *, float, void *, void *, void *, void *);
}

extern "C" void fn_82DC8030(Constraint_82DC8030 *self, void *context, float scale, void *a, void *b, void *c,
                            void *d)
{
    if (self->extension->m_constraintModifiers != 0) {
        hkInplaceArray<Atom_82DC8030 *, 16> atoms;
        Atom_82DC8030 *atom = self->extension->m_constraintModifiers;
        while (atom->m_type >= 0x17) {
            atoms.pushBack(atom);
            atom = atom->m_child;
        }

        for (int i = atoms.getSize() - 1; i >= 0; --i) {
            atom = atoms[i];
            switch (atom->m_type) {
            case 0x18:
                fn_82D9FE88(atom, context, scale, a, b, c, d);
                break;
            case 0x17:
                fn_82D9FFD0(atom, context, scale, a, b, c, d);
                break;
            case 0x1a:
                fn_82DA00B0(atom, context, scale, a, b, c, d);
                break;
            case 0x1c:
                fn_82DA0380(atom, context, scale, a, b, c, d);
                break;
            case 0x19:
            case 0x1b:
                break;
            }
        }
    }
}
