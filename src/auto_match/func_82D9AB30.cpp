// hkpConstraintData::getConstraintInfoUtil (Havok's name; it keeps its fn_ name): sums the solver schema
// sizes, solver results and temporaries of an atom list into infoOut. A contact atom block is sized from its
// contact points alone; any other list is walked atom by atom up to the end of the atoms. Padding between
// atoms (type 0) moves to the next 16-byte boundary and dispatches that atom at once, without the end test.
#include "havok/hkpConstraintData.h"
#include "havok/hkpConstraintAtom.h"
#include "havok/hkp2dAngConstraintAtom.h"
#include "havok/hkpAngConstraintAtom.h"
#include "havok/hkpAngFrictionConstraintAtom.h"
#include "havok/hkpAngLimitConstraintAtom.h"
#include "havok/hkpAngMotorConstraintAtom.h"
#include "havok/hkpBallSocketConstraintAtom.h"
#include "havok/hkpConeLimitConstraintAtom.h"
#include "havok/hkpLinConstraintAtom.h"
#include "havok/hkpLinFrictionConstraintAtom.h"
#include "havok/hkpLinLimitConstraintAtom.h"
#include "havok/hkpLinMotorConstraintAtom.h"
#include "havok/hkpLinSoftConstraintAtom.h"
#include "havok/hkpPulleyConstraintAtom.h"
#include "havok/hkpRagdollMotorConstraintAtom.h"
#include "havok/hkpSetLocalRotationsConstraintAtom.h"
#include "havok/hkpSetLocalTransformsConstraintAtom.h"
#include "havok/hkpSetLocalTranslationsConstraintAtom.h"
#include "havok/hkpSimpleContactConstraintAtom.h"
#include "havok/hkpStiffSpringConstraintAtom.h"
#include "havok/hkpTwistLimitConstraintAtom.h"

static inline void addInfo(hkpConstraintInfo &info, int schemaSize, int numResults, int numTemps)
{
    info.m_sizeOfSchemas += schemaSize;
    info.m_numSolverResults += numResults;
    info.m_numSolverElemTemps += numTemps;
}

#define NEXT_ATOM(TYPE) (atom += sizeof(TYPE))

extern "C" void fn_82D9AB30(const hkpConstraintAtom *atoms, int sizeOfAllAtoms,
                            hkpConstraintData::ConstraintInfo &infoOut)
{
    infoOut.m_atoms = const_cast<hkpConstraintAtom *>(atoms);
    infoOut.m_sizeOfAllAtoms = sizeOfAllAtoms;
    infoOut.clear();

    if (atoms->m_type == hkpConstraintAtom::TYPE_CONTACT) {
        const hkpSimpleContactConstraintAtom *contact =
            static_cast<const hkpSimpleContactConstraintAtom *>(atoms);
        int numPoints = contact->m_numContactPoints;
        int size = (numPoints >> 1) * 0x70 + (numPoints & 1) * 0x30 + 0x80;
        infoOut.m_numSolverResults = numPoints + 2;
        infoOut.m_numSolverElemTemps = numPoints + 3;
        infoOut.m_sizeOfSchemas = size;
        infoOut.m_maxSizeOfSchema = size + 0x20;
        if (numPoints >= 2) {
            infoOut.m_sizeOfSchemas = size + 0x20;
            infoOut.m_numSolverResults += 1;
            infoOut.m_numSolverElemTemps += 1;
        }
        return;
    }

    infoOut.m_sizeOfSchemas = 0x10;
    const char *end = reinterpret_cast<const char *>(atoms) + sizeOfAllAtoms;
    const char *atom = reinterpret_cast<const char *>(atoms);
    while (atom < end) {
    dispatch:
        switch (reinterpret_cast<const hkpConstraintAtom *>(atom)->m_type) {
        case hkpConstraintAtom::TYPE_INVALID:
            atom = reinterpret_cast<const char *>((hkUlong(atom) + 15) & ~15);
            goto dispatch;
        case hkpConstraintAtom::TYPE_BRIDGE:
            return;
        case hkpConstraintAtom::TYPE_BALL_SOCKET:
            addInfo(infoOut, 0x90, 3, 3);
            NEXT_ATOM(hkpBallSocketConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_STIFF_SPRING:
            addInfo(infoOut, 0x30, 1, 1);
            NEXT_ATOM(hkpStiffSpringConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_LIN:
            addInfo(infoOut, 0x30, 1, 1);
            NEXT_ATOM(hkpLinConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_LIN_SOFT:
        case hkpConstraintAtom::TYPE_LIN_LIMIT:
            addInfo(infoOut, 0x40, 1, 1);
            NEXT_ATOM(hkpLinLimitConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_LIN_FRICTION:
            addInfo(infoOut, 0x40, 1, 2);
            NEXT_ATOM(hkpLinFrictionConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_LIN_MOTOR:
            addInfo(infoOut, 0x50, 1, 3);
            NEXT_ATOM(hkpLinMotorConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_2D_ANG:
            addInfo(infoOut, 0x60, 2, 2);
            NEXT_ATOM(hkp2dAngConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_ANG: {
            const hkpAngConstraintAtom *ang = reinterpret_cast<const hkpAngConstraintAtom *>(atom);
            int numAxes = ang->m_numConstrainedAxes;
            addInfo(infoOut, numAxes * 0x30, numAxes, numAxes);
            NEXT_ATOM(hkpAngConstraintAtom);
            break;
        }
        case hkpConstraintAtom::TYPE_ANG_LIMIT:
            addInfo(infoOut, 0x30, 1, 1);
            NEXT_ATOM(hkpAngLimitConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_TWIST_LIMIT:
        case hkpConstraintAtom::TYPE_CONE_LIMIT:
            addInfo(infoOut, 0x30, 1, 1);
            NEXT_ATOM(hkpConeLimitConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_ANG_FRICTION: {
            const hkpAngFrictionConstraintAtom *friction =
                reinterpret_cast<const hkpAngFrictionConstraintAtom *>(atom);
            addInfo(infoOut, friction->m_numFrictionAxes * 0x30, friction->m_numFrictionAxes,
                    friction->m_numFrictionAxes * 2);
            NEXT_ATOM(hkpAngFrictionConstraintAtom);
            break;
        }
        case hkpConstraintAtom::TYPE_ANG_MOTOR:
            addInfo(infoOut, 0x40, 1, 3);
            NEXT_ATOM(hkpAngMotorConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_RAGDOLL_MOTOR:
            addInfo(infoOut, 0xc0, 3, 9);
            NEXT_ATOM(hkpRagdollMotorConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_PULLEY:
            addInfo(infoOut, 0x40, 1, 1);
            NEXT_ATOM(hkpPulleyConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_SET_LOCAL_TRANSFORMS:
            NEXT_ATOM(hkpSetLocalTransformsConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_SET_LOCAL_ROTATIONS:
            NEXT_ATOM(hkpSetLocalRotationsConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_SET_LOCAL_TRANSLATIONS:
            NEXT_ATOM(hkpSetLocalTranslationsConstraintAtom);
            break;
        case hkpConstraintAtom::TYPE_MODIFIER_SOFT_CONTACT:
        case hkpConstraintAtom::TYPE_MODIFIER_MASS_CHANGER:
        case hkpConstraintAtom::TYPE_MODIFIER_VISCOUS_SURFACE:
        case hkpConstraintAtom::TYPE_MODIFIER_MOVING_SURFACE:
        case hkpConstraintAtom::TYPE_MODIFIER_IGNORE_CONSTRAINT:
            return;
        }
    }
}
