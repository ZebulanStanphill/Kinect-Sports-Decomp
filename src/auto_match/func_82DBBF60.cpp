// hkpWorldConstraintUtil::addModifier (Physics/Dynamics/World/Util/hkpWorldConstraintUtil.cpp; keeps its
// fn_ name): links a modifier atom into a constraint's modifier chain and, when the constraint is in the
// world, adds the modifier's solver sizes to the constraint and its owner.
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpConstraintOwner.h"
#include "havok/hkpConstraintAtom.h"
#include "havok/hkpConstraintData.h"
#include "havok/hkpEntity.h"

// The members of hkConstraintInternal this function uses.
struct ConstraintInternal_82DBBF60 {
    hkUint32 m_pad0[3];
    hkpConstraintAtom *m_atoms; // +0xC
    hkUint16 m_atomsSize;       // +0x10
    hkUint8 m_callbackRequest;  // +0x12
    hkUint8 m_pad13;
    hkUint16 m_sizeOfSchemas; // +0x14
};

// hkpResponseModifier::tableOfAdditionalSchemaSizes
extern "C" const hkUint16 lbl_82142544[];

// hkpModifierConstraintAtom::addModifierDataToConstraintInfo
extern "C" int fn_82DA0180(hkpModifierConstraintAtom *self, hkpConstraintInfo &infoInOut, hkUint8 &usedFlags);
// hkpConstraintOwner::addConstraintInfo
extern "C" void fn_82D92F30(hkpConstraintOwner *self, hkpConstraintInstance *constraint,
                            hkpConstraintInfo &delta);

static HK_FORCE_INLINE hkpModifierConstraintAtom *findLastModifier(hkpConstraintInstance *instance)
{
    hkpModifierConstraintAtom **head = &instance->m_constraintModifiers;
    hkpModifierConstraintAtom *modifier = *head;
    if (!modifier) {
        return HK_NULL;
    }
    hkpConstraintAtom *atom = modifier->m_child;
    while (atom->m_type >= hkpConstraintAtom::FIRST_MODIFIER_TYPE) {
        modifier = static_cast<hkpModifierConstraintAtom *>(atom);
        atom = modifier->m_child;
    }
    return modifier;
}

extern "C" void fn_82DBBF60(hkpConstraintInstance *instance, hkpConstraintOwner &constraintOwner,
                            hkpModifierConstraintAtom *s)
{
    constraintOwner.checkAccessRw();

    hkpModifierConstraintAtom *lastModifier = findLastModifier(instance);

    ConstraintInternal_82DBBF60 *cInfo =
        reinterpret_cast<ConstraintInternal_82DBBF60 *>(instance->m_internal);

    if (s->m_type == hkpConstraintAtom::TYPE_MODIFIER_MOVING_SURFACE && lastModifier) {
        // moving surface modifiers go last, next to the constraint's own atoms
        s->m_child = lastModifier->m_child;
        s->m_childSize = lastModifier->m_childSize;
        lastModifier->m_child = s;
        lastModifier->m_childSize = s->m_modifierAtomSize;
    } else if (instance->m_constraintModifiers && instance->m_constraintModifiers->m_type ==
                                                      hkpConstraintAtom::TYPE_MODIFIER_IGNORE_CONSTRAINT) {
        // the ignore modifier stays first
        s->m_child = instance->m_constraintModifiers->m_child;
        s->m_childSize = instance->m_constraintModifiers->m_childSize;
        instance->m_constraintModifiers->m_child = s;
        instance->m_constraintModifiers->m_childSize = s->m_modifierAtomSize;
    } else {
        instance->m_constraintModifiers = s;
        if (cInfo) {
            s->m_child = cInfo->m_atoms;
            s->m_childSize = cInfo->m_atomsSize;
            cInfo->m_atoms = s;
            cInfo->m_atomsSize = s->m_modifierAtomSize;
        } else {
            hkpConstraintData::ConstraintInfo info;
            instance->m_data->getConstraintInfo(info);
            s->m_childSize = hkUint16(info.m_sizeOfAllAtoms);
            s->m_child = info.m_atoms;
        }
    }

    if (cInfo) {
        hkpConstraintInfo info;
        info.clear();
        hkUint8 usedFlags = 0;
        int callbackRequest = fn_82DA0180(s, info, usedFlags);
        fn_82D92F30(&constraintOwner, instance, info);

        usedFlags &= instance->m_entities[0]->m_responseModifierFlags |
                     instance->m_entities[1]->m_responseModifierFlags;
        hkUint16 additionalSchemaSize = lbl_82142544[usedFlags & 7];
        constraintOwner.m_constraintInfo.m_sizeOfSchemas -= additionalSchemaSize;
        reinterpret_cast<ConstraintInternal_82DBBF60 *>(instance->m_internal)->m_sizeOfSchemas -=
            additionalSchemaSize;
        if (instance->m_internal) {
            reinterpret_cast<ConstraintInternal_82DBBF60 *>(instance->m_internal)->m_callbackRequest |=
                callbackRequest;
        }
    }
}
