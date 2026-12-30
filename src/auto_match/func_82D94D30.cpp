#include "havok/hkBase.h"
#include "havok/hkpAction.h"
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpPhantom.h"
#include "havok/hkpPhysicsSystem.h"
#include "havok/hkpRigidBody.h"

extern "C" {
void fn_82CED6A8(hkStringPtr *dst, const hkStringPtr *src);
hkBool *fn_82D95968(hkBool *out, const hkpConstraintInstance *constraint);
hkpConstraintInstance *fn_82D963E0(const hkpConstraintInstance *constraint, hkpEntity *bodyA,
                                   hkpEntity *bodyB, int mode);
}

template <typename T> static HK_FORCE_INLINE int indexOf(const hkArray<T> &a, const T &t)
{
    int i = 0;
    const int size = a.getSize();
    if (size > 0) {
        const T *p = a.m_data;
        do {
            if (*p == t) {
                return i;
            }
            ++p;
            ++i;
        } while (i < size);
        return -1;
    } else {
        return -1;
    }
}

static HK_FORCE_INLINE int findRigidBody(const hkpPhysicsSystem *sys, hkpRigidBody *const &t)
{
    int i = 0;
    const int size = sys->m_rigidBodies.getSize();
    if (size > 0) {
        hkpRigidBody *const *p = sys->m_rigidBodies.m_data;
        do {
            if (*p == t) {
                return i;
            }
            ++p;
            ++i;
        } while (i < size);
    }
    return -1;
}

hkpPhysicsSystem *hkpPhysicsSystem::clone() const
{
    hkpPhysicsSystem *sys = new hkpPhysicsSystem();
    fn_82CED6A8(&sys->m_name, &m_name);
    sys->m_userData = m_userData;
    sys->m_active = m_active;

    hkArray<hkpRigidBody *> &rbSet = sys->m_rigidBodies;
    rbSet.setSize(m_rigidBodies.getSize());
    hkArray<hkpPhantom *> &phSet = sys->m_phantoms;
    phSet.setSize(m_phantoms.getSize());
    hkArray<hkpConstraintInstance *> &coSet = sys->m_constraints;
    coSet.setSize(m_constraints.getSize());
    sys->m_actions.setSize(m_actions.getSize());

    for (int i = 0; i < m_rigidBodies.getSize(); i++) {
        hkArray<hkpRigidBody *> &dstRb = sys->m_rigidBodies;
        dstRb[i] = m_rigidBodies[i]->clone();
    }

    for (int i = 0; i < m_phantoms.getSize(); i++) {
        sys->m_phantoms[i] = m_phantoms[i]->clone();
    }

    for (int i = 0; i < m_constraints.getSize(); i++) {
        hkpConstraintInstance *c = m_constraints[i];
        int idxA = findRigidBody(this, static_cast<hkpRigidBody *>(c->m_entities[0]));
        hkpRigidBody *bodyA = sys->m_rigidBodies[idxA];
        hkBool fixed;
        hkpRigidBody *bodyB;
        if (*fn_82D95968(&fixed, c)) {
            bodyB = HK_NULL;
        } else {
            int idxB = findRigidBody(this, static_cast<hkpRigidBody *>(c->m_entities[1]));
            bodyB = sys->m_rigidBodies[idxB];
        }
        coSet[i] = fn_82D963E0(c, bodyA, bodyB, 0);
    }

    for (int i = 0; i < m_actions.getSize(); i++) {
        hkpAction *a = m_actions[i];
        if (a == HK_NULL) {
            sys->m_actions[i] = HK_NULL;
        } else {
            hkArray<hkpEntity *> entities;
            a->getEntities(entities);
            hkArray<hkpEntity *> newEntities;
            int numEntities = entities.getSize();
            newEntities.setSize(numEntities);
            for (int j = 0; j < numEntities; j++) {
                int idx = indexOf(m_rigidBodies, static_cast<hkpRigidBody *>(entities[j]));
                newEntities[j] = sys->m_rigidBodies[idx];
            }

            hkArray<hkpPhantom *> phantoms;
            a->getPhantoms(phantoms);
            hkArray<hkpPhantom *> newPhantoms;
            int numPhantoms = phantoms.getSize();
            newPhantoms.setSize(numPhantoms);
            for (int j = 0; j < numPhantoms; j++) {
                hkpPhantom *ph = phantoms[j];
                int idx = indexOf(m_phantoms, ph);
                newPhantoms[j] = sys->m_phantoms[idx];
            }

            sys->m_actions[i] = a->clone(newEntities, newPhantoms);
        }
    }

    return sys;
}
