// hkpSimpleContactConstraintData::allocateContactPoint (Physics/Dynamics/Collide/hkpSimpleContactConstraintData):
// grows the contact atom by one point, initialises the point's properties, tells the constraint owner how much
// the constraint's schema grew, follows a reallocated atom and returns a new contact point id for the point.
#include "havok/hkContactPoint.h"
#include "havok/hkpConstraintOwner.h"
#include "havok/hkpSimpleContactConstraintAtom.h"
#include "havok/hkpSimpleContactConstraintData.h"

// The start of a contact point's properties.
struct hkpContactPointProperties {
    hkReal m_impulseApplied;        // +0x0
    hkReal m_internalSolverData;    // +0x4
    hkUint32 m_unknown8;            // +0x8
    hkUint16 m_unknownC;            // +0xC
    hkUint8 m_maxImpulse;           // +0xE
    hkUint8 m_flags;                // +0xF
};

extern "C" {
// hkpSimpleContactConstraintAtomUtil::expandOne
hkpSimpleContactConstraintAtom *fn_82DC7648(hkpSimpleContactConstraintAtom *atom, hkBool &atomReallocated);
// hkpConstraintOwner::addConstraintInfo
void fn_82D92F30(hkpConstraintOwner &owner, hkpConstraintInstance *constraint, hkpConstraintInfo &delta);
// hkpWorldConstraintUtil::updateFatherOfMovedAtom
void fn_82DBBA90(hkpConstraintInstance *constraint, hkpSimpleContactConstraintAtom *oldAtom,
                 hkpSimpleContactConstraintAtom *newAtom, int newSizeOfAtom);
// hkpDynamicsCpIdMgr::newId
int fn_82DC8200(hkpDynamicsCpIdMgr *mgr, int value);
}

static HK_FORCE_INLINE hkContactPoint *getContactPoints(hkpSimpleContactConstraintAtom *atom)
{
    return reinterpret_cast<hkContactPoint *>(atom + 1);
}

static HK_FORCE_INLINE hkpContactPointProperties *getContactPointProperties(hkpSimpleContactConstraintAtom *atom,
                                                                            int i)
{
    return reinterpret_cast<hkpContactPointProperties *>(
        reinterpret_cast<char *>(getContactPoints(atom)) +
        (atom->m_numReservedContactPoints * int(sizeof(hkContactPoint)) + i * atom->m_contactPointPropertiesStriding));
}

extern "C" hkUint16 fn_82DC7DD0(hkpSimpleContactConstraintData *self, hkpConstraintOwner &constraintOwner,
                                hkContactPoint **cpOut, hkpContactPointProperties **cpPropsOut)
{
    hkpSimpleContactConstraintAtom *const currentAtom = self->m_atom;
    const int contactIndex = currentAtom->m_numContactPoints;
    currentAtom->m_info.m_flags |= 4;
    hkBool atomReallocated = false;
    hkpSimpleContactConstraintAtom *oldAtom = self->m_atom;
    hkpSimpleContactConstraintAtom *atom = fn_82DC7648(oldAtom, atomReallocated);
    self->m_atom = atom;

    hkContactPoint *cp = &getContactPoints(atom)[contactIndex];
    hkpContactPointProperties *cpi = getContactPointProperties(atom, contactIndex);
    const int striding = atom->m_contactPointPropertiesStriding;
    const hkpContactPointProperties *prev =
        reinterpret_cast<const hkpContactPointProperties *>(reinterpret_cast<const char *>(cpi) - striding);
    cpi->m_impulseApplied = 0.0f;
    cpi->m_internalSolverData = 0.0f;
    cpi->m_flags = 1;
    if (contactIndex > 0) {
        if ((prev->m_flags & 2) == 0 && prev->m_maxImpulse == 0) {
            cpi->m_flags = 3;
        }
    }
    *cpOut = cp;
    *cpPropsOut = cpi;

    {
        const int numPoints = contactIndex + 1;
        hkpConstraintInfo delta;
        int extraSchemas = 0;
        int extraResults = 0;
        int extraTemps = 0;
        delta.m_maxSizeOfSchema = (numPoints >> 1) * 0x70 + (numPoints & 1) * 0x30 + 0xa0;
        if (contactIndex == 1) {
            extraSchemas = 0x20;
            extraResults = 1;
            extraTemps = 1;
        }
        delta.m_numSolverResults = extraResults + 1;
        int sizeOfSchemas = extraSchemas + 0x30;
        if ((numPoints & 1) == 0) {
            sizeOfSchemas = extraSchemas + 0x40;
        }
        delta.m_sizeOfSchemas = sizeOfSchemas;
        delta.m_numSolverElemTemps = extraTemps + 1;
        fn_82D92F30(constraintOwner, self->m_constraint, delta);
    }
    if (atomReallocated) {
        fn_82DBBA90(self->m_constraint, oldAtom, self->m_atom, atom->m_sizeOfAllAtoms);
        self->m_atomSize = atom->m_sizeOfAllAtoms;
    }
    return hkUint16(fn_82DC8200(&self->m_idMgrA, contactIndex));
}
