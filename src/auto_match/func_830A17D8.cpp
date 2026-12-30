#include "havok/hkpSimpleContactConstraintAtom.h"

struct SoftContactModifierAtom_830A17D8 : public hkpModifierConstraintAtom {
    hkReal m_tau;
    hkReal m_maxAccelerationPerSecond;
};

struct __declspec(align(16)) ConstraintQueryIn_830A17D8 {
    hkReal m_subStepDeltaTime;   // +0x00
    hkReal m_microStepDeltaTime; // +0x04
    unsigned int m_pad08[6];     // +0x08..+0x1c
    hkReal m_tau;                // +0x20
    unsigned int m_pad24[7];     // +0x24..+0x3c
    hkReal m_rhsFactor;          // +0x40
    hkReal m_virtMassFactor;     // +0x44
    unsigned int m_pad48[6];     // +0x48..+0x5c
};

struct ContactPoint_830A17D8 {
    hkReal m_pos[4];
    hkReal m_normal[3];
    hkReal m_distance;
};

struct ContactProp_830A17D8 {
    unsigned int m_pad00[4];
    hkReal m_maxImpulse;
};

extern "C" {
void fn_830A4688(hkpConstraintAtom *atom, const ConstraintQueryIn_830A17D8 *in, int flag);
void fn_830A2398(hkpConstraintAtom *atom, int size, const ConstraintQueryIn_830A17D8 *in, void *out);

void fn_830A17D8(SoftContactModifierAtom_830A17D8 *atom, const ConstraintQueryIn_830A17D8 *in, char **out)
{
    *out -= 0x10;
    hkReal tau = atom->m_tau;
    ConstraintQueryIn_830A17D8 localIn = *in;
    int childSize = atom->m_childSize;
    localIn.m_tau = in->m_tau * tau;
    localIn.m_rhsFactor = in->m_rhsFactor * tau;
    localIn.m_virtMassFactor = in->m_virtMassFactor * tau;

    hkpConstraintAtom *cur = atom;
    do {
        cur = static_cast<hkpModifierConstraintAtom *>(cur)->m_child;
    } while (cur->m_type >= hkpConstraintAtom::FIRST_MODIFIER_TYPE);

    hkpSimpleContactConstraintAtom *contactAtom = static_cast<hkpSimpleContactConstraintAtom *>(cur);
    ContactPoint_830A17D8 *cps = reinterpret_cast<ContactPoint_830A17D8 *>(contactAtom + 1);
    int numContacts = contactAtom->m_numContactPoints;
    char *propPtr =
        reinterpret_cast<char *>(contactAtom + 1) + (contactAtom->m_numReservedContactPoints << 5);
    int stride = contactAtom->m_contactPointPropertiesStriding;

    int i = 0;
    if (numContacts >= 4) {
        unsigned int quads = (static_cast<unsigned int>(numContacts - 4) >> 2) + 1;
        ContactPoint_830A17D8 *cp = cps;
        i = static_cast<int>(quads << 2);
        do {
            ContactProp_830A17D8 *prop0 = reinterpret_cast<ContactProp_830A17D8 *>(propPtr);
            hkReal val0 = (in->m_subStepDeltaTime / atom->m_tau) * atom->m_maxAccelerationPerSecond *
                              in->m_microStepDeltaTime +
                          cp[0].m_distance;
            if (val0 < prop0->m_maxImpulse) {
                prop0->m_maxImpulse = val0;
            }
            propPtr += stride;

            ContactProp_830A17D8 *prop1 = reinterpret_cast<ContactProp_830A17D8 *>(propPtr);
            hkReal val1 = (in->m_subStepDeltaTime / atom->m_tau) * atom->m_maxAccelerationPerSecond *
                              in->m_microStepDeltaTime +
                          cp[1].m_distance;
            if (val1 < prop1->m_maxImpulse) {
                prop1->m_maxImpulse = val1;
            }
            propPtr += stride;

            ContactProp_830A17D8 *prop2 = reinterpret_cast<ContactProp_830A17D8 *>(propPtr);
            hkReal val2 = (in->m_subStepDeltaTime / atom->m_tau) * atom->m_maxAccelerationPerSecond *
                              in->m_microStepDeltaTime +
                          cp[2].m_distance;
            if (val2 < prop2->m_maxImpulse) {
                prop2->m_maxImpulse = val2;
            }
            propPtr += stride;

            ContactProp_830A17D8 *prop3 = reinterpret_cast<ContactProp_830A17D8 *>(propPtr);
            hkReal val3 = (in->m_subStepDeltaTime / atom->m_tau) * atom->m_maxAccelerationPerSecond *
                              in->m_microStepDeltaTime +
                          cp[3].m_distance;
            if (val3 < prop3->m_maxImpulse) {
                prop3->m_maxImpulse = val3;
            }
            propPtr += stride;

            cp += 4;
        } while (--quads != 0);
    }
    if (i < numContacts) {
        unsigned int left = numContacts - i;
        do {
            ContactProp_830A17D8 *prop = reinterpret_cast<ContactProp_830A17D8 *>(propPtr);
            hkReal val = (in->m_subStepDeltaTime / atom->m_tau) * atom->m_maxAccelerationPerSecond *
                             in->m_microStepDeltaTime +
                         cps[i].m_distance;
            if (val < prop->m_maxImpulse) {
                prop->m_maxImpulse = val;
            }
            propPtr += stride;
            i++;
        } while (--left != 0);
    }

    hkpConstraintAtom *child = atom->m_child;
    if (child->m_type == hkpConstraintAtom::TYPE_CONTACT) {
        fn_830A4688(child, &localIn, 1);
    } else {
        fn_830A2398(child, childSize, &localIn, out);
    }
}
}
