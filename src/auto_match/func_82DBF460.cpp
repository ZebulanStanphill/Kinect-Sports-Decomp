// hkpConstraintDataCloningUtil::deepClone (probably): a copy of a constraint's data by its type, wrapped data
// cloned recursively; 0 for the types it cannot clone. Keeps its fn_ name.
#include "havok/hkBase.h"
#include "havok/hkpBreakableConstraintData.h"
#include "havok/hkpConstraintData.h"
#include "havok/hkpMalleableConstraintData.h"
#include "havok/hkpParametricCurve.h"
#include "havok/hkpPointToPathConstraintData.h"

// The clones of the plain types, out of line.
extern "C" hkpConstraintData *fn_82DBEF20(const hkpConstraintData *data); // ball and socket
extern "C" hkpConstraintData *fn_82DBEF90(const hkpConstraintData *data); // hinge
extern "C" hkpConstraintData *fn_82DBF000(const hkpConstraintData *data); // limited hinge
extern "C" hkpPointToPathConstraintData *fn_82DBF070(const hkpPointToPathConstraintData *data);
extern "C" hkpConstraintData *fn_82DBF0E0(const hkpConstraintData *data); // prismatic
extern "C" hkpConstraintData *fn_82DBF150(const hkpConstraintData *data); // ragdoll
extern "C" hkpConstraintData *fn_82DBF1C0(const hkpConstraintData *data); // stiff spring
extern "C" hkpConstraintData *fn_82DBF230(const hkpConstraintData *data); // wheel
extern "C" hkpConstraintData *fn_82DBF2A0(const hkpConstraintData *data); // point to plane
extern "C" hkpConstraintData *fn_82DBF310(const hkpConstraintData *data); // pulley
extern "C" hkpConstraintData *fn_82DBF380(const hkpConstraintData *data); // hinge limits
extern "C" hkpConstraintData *fn_82DBF3F0(const hkpConstraintData *data); // ragdoll limits
// hkpPointToPathConstraintData::setPath (adds a reference to the new path, releases the old one).
extern "C" void fn_82DA0490(hkpPointToPathConstraintData *data, hkpParametricCurve *path);
// hkpMalleableConstraintData::getWrappedConstraintData.
extern "C" hkpConstraintData *fn_82D98A88(const hkpMalleableConstraintData *data);

extern "C" hkpConstraintData *fn_82DBF460(const hkpConstraintData *data)
{
    switch (data->getType()) {
    case hkpConstraintData::CONSTRAINT_TYPE_BALLANDSOCKET:
        return fn_82DBEF20(data);
    case hkpConstraintData::CONSTRAINT_TYPE_HINGE:
        return fn_82DBEF90(data);
    case hkpConstraintData::CONSTRAINT_TYPE_LIMITEDHINGE:
        return fn_82DBF000(data);
    case hkpConstraintData::CONSTRAINT_TYPE_POINTTOPATH: {
        const hkpPointToPathConstraintData *pathData =
            static_cast<const hkpPointToPathConstraintData *>(data);
        hkpPointToPathConstraintData *clone = fn_82DBF070(pathData);
        hkpParametricCurve *path = pathData->m_path;
        // The cloned path is released at once: the clone is given the original's path.
        hkpParametricCurve *pathClone = path->clone();
        fn_82DA0490(clone, path);
        pathClone->removeReference();
        return clone;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_PRISMATIC:
        return fn_82DBF0E0(data);
    case hkpConstraintData::CONSTRAINT_TYPE_RAGDOLL:
        return fn_82DBF150(data);
    case hkpConstraintData::CONSTRAINT_TYPE_STIFFSPRING:
        return fn_82DBF1C0(data);
    case hkpConstraintData::CONSTRAINT_TYPE_WHEEL:
        return fn_82DBF230(data);
    case hkpConstraintData::CONSTRAINT_TYPE_POINTTOPLANE:
        return fn_82DBF2A0(data);
    case hkpConstraintData::CONSTRAINT_TYPE_PULLEY:
        return fn_82DBF310(data);
    case hkpConstraintData::CONSTRAINT_TYPE_HINGE_LIMITS:
        return fn_82DBF380(data);
    case hkpConstraintData::CONSTRAINT_TYPE_RAGDOLL_LIMITS:
        return fn_82DBF3F0(data);
    case hkpConstraintData::CONSTRAINT_TYPE_BREAKABLE: {
        const hkpBreakableConstraintData *breakable = static_cast<const hkpBreakableConstraintData *>(data);
        hkpConstraintData *child = fn_82DBF460(breakable->m_constraintData);
        if (child == HK_NULL) {
            break;
        }
        hkpBreakableConstraintData *clone = new hkpBreakableConstraintData(child);
        child->removeReference();
        clone->m_solverResultLimit = breakable->m_solverResultLimit;
        clone->m_removeWhenBroken = breakable->m_removeWhenBroken;
        clone->m_revertBackVelocityOnBreak = breakable->m_revertBackVelocityOnBreak;
        clone->m_userData = breakable->m_userData;
        return clone;
    }
    case hkpConstraintData::CONSTRAINT_TYPE_MALLEABLE: {
        const hkpMalleableConstraintData *malleable = static_cast<const hkpMalleableConstraintData *>(data);
        hkpConstraintData *child = fn_82DBF460(fn_82D98A88(malleable));
        if (child == HK_NULL) {
            break;
        }
        hkpMalleableConstraintData *clone = new hkpMalleableConstraintData(child);
        child->removeReference();
        clone->m_strength = malleable->m_strength;
        clone->m_userData = malleable->m_userData;
        return clone;
    }
    }
    return HK_NULL;
}
