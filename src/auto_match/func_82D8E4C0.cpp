// hkpWorldCinfo::setupSolverInfo(SolverType) (Physics/Dynamics/World/hkpWorldCinfo.cpp).
// Kept under its fn_ name because Matching func_825A3100.c calls fn_82D8E4C0 directly.
#include "havok/hkpWorldCinfo.h"

extern "C" void fn_82D8E4C0(hkpWorldCinfo *self, unsigned int solverType)
{
    switch (solverType) {
    case 1:
        self->m_solverIterations = 2;
        self->m_solverTau = 0.3f;
        self->m_solverDamp = 0.9f;
        break;
    case 2:
        self->m_solverIterations = 2;
        self->m_solverTau = 0.6f;
        self->m_solverDamp = 1.0f;
        break;
    case 3:
        self->m_solverIterations = 2;
        self->m_solverTau = 0.9f;
        self->m_solverDamp = 1.1f;
        break;
    case 4:
        self->m_solverIterations = 4;
        self->m_solverTau = 0.3f;
        self->m_solverDamp = 0.9f;
        break;
    case 5:
        self->m_solverIterations = 4;
        self->m_solverTau = 0.6f;
        self->m_solverDamp = 1.0f;
        break;
    case 6:
        self->m_solverIterations = 4;
        self->m_solverTau = 0.9f;
        self->m_solverDamp = 1.1f;
        break;
    case 7:
        self->m_solverIterations = 8;
        self->m_solverTau = 0.3f;
        self->m_solverDamp = 0.9f;
        break;
    case 8:
        self->m_solverIterations = 8;
        self->m_solverTau = 0.6f;
        self->m_solverDamp = 1.0f;
        break;
    case 9:
        self->m_solverIterations = 8;
        self->m_solverTau = 0.9f;
        self->m_solverDamp = 1.1f;
        break;
    default:
        break;
    }
}
