#include "havok/hkBase.h"
#include "havok/hkpAction.h"
#include "havok/hkpConstraintInstance.h"
#include "havok/hkpPhantom.h"
#include "havok/hkpPhysicsSystem.h"
#include "havok/hkpRigidBody.h"

extern "C" {
extern const void *lbl_821CA9D8[];
extern void fn_82CED6A8(hkStringPtr *dst, const hkStringPtr *src);
extern hkpConstraintData *fn_8260A120(const hkpPhysicsSystem *self, hkpConstraintData *data);
extern hkpConstraintInstance *fn_82D962A8(void *mem, hkpEntity *entityA, hkpEntity *entityB,
                                          hkpConstraintData *data, unsigned char priority);
}

struct ConstraintInst_82609AA8 : public hkReferencedObject {
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_CONSTRAINT);
    char pad[0x38 - 8];
    ConstraintInst_82609AA8(hkpEntity *a, hkpEntity *b, hkpConstraintData *d, unsigned char p);
};

struct DerivedSystem_82609AA8 : public hkpPhysicsSystem {
    HK_DECLARE_CLASS_ALLOCATOR(HK_MEMORY_CLASS_DYNAMICS);

    DerivedSystem_82609AA8() : hkpPhysicsSystem()
    {
    }

    virtual hkpPhysicsSystem *clone() const;
};

template <typename T> static HK_FORCE_INLINE int IndexOf(const hkArray<T> &arr, T value)
{
    int size = arr.getSize();
    for (int i = 0; i < size; i++) {
        if (arr.m_data[i] == value) {
            return i;
        }
    }
    return -1;
}

hkpPhysicsSystem *DerivedSystem_82609AA8::clone() const
{
    DerivedSystem_82609AA8 *copy = new DerivedSystem_82609AA8();
    fn_82CED6A8(&copy->m_name, &this->m_name);
    copy->m_userData = this->m_userData;
    copy->m_active = this->m_active;

    copy->m_rigidBodies.setSize(this->m_rigidBodies.getSize());
    copy->m_phantoms.setSize(this->m_phantoms.getSize());
    copy->m_constraints.setSize(this->m_constraints.getSize());
    copy->m_actions.setSize(this->m_actions.getSize());

    for (int i = 0; i < this->m_rigidBodies.getSize(); i++) {
        copy->m_rigidBodies[i] = this->m_rigidBodies[i]->clone();
    }
    for (int i = 0; i < this->m_phantoms.getSize(); i++) {
        copy->m_phantoms[i] = this->m_phantoms[i]->clone();
    }
    for (int i = 0; i < this->m_constraints.getSize(); i++) {
        hkpConstraintInstance *c = this->m_constraints[i];
        hkpRigidBody *eA = (hkpRigidBody *)c->m_entities[0];
        int idxA = IndexOf(this->m_rigidBodies, eA);
        hkpRigidBody *eB = (hkpRigidBody *)c->m_entities[1];
        int idxB = IndexOf(this->m_rigidBodies, eB);
        hkpRigidBody *bodyA = HK_NULL;
        hkpRigidBody *bodyB = HK_NULL;
        bool hasA = idxA >= 0;
        if (hasA) {
            bodyA = copy->m_rigidBodies[idxA];
        }
        bool hasB = idxB >= 0;
        if (hasB) {
            bodyB = copy->m_rigidBodies[idxB];
        }
        hkpConstraintData *data = fn_8260A120(this, c->m_data);
        if (data == HK_NULL) {
            data = c->m_data;
            data->addReference();
        }
        hkpConstraintInstance *newC =
            (hkpConstraintInstance *)new ConstraintInst_82609AA8(bodyA, bodyB, data, c->m_priority);
        data->removeReference();
        copy->m_constraints[i] = newC;
    }
    for (int i = 0; i < this->m_actions.getSize(); i++) {
        hkpAction *action = this->m_actions[i];
        if (action == HK_NULL) {
            copy->m_actions[i] = HK_NULL;
        } else {
            hkArray<hkpEntity *> oldEntities;
            action->getEntities(oldEntities);
            hkArray<hkpEntity *> newEntities;
            int numEntities = oldEntities.getSize();
            newEntities.setSize(numEntities);
            for (int j = 0; j < numEntities; j++) {
                hkpRigidBody *b = (hkpRigidBody *)oldEntities[j];
                int idx = IndexOf(this->m_rigidBodies, b);
                newEntities[j] = copy->m_rigidBodies[idx];
            }

            hkArray<hkpPhantom *> oldPhantoms;
            action->getPhantoms(oldPhantoms);
            hkArray<hkpPhantom *> newPhantoms;
            int numPhantoms = oldPhantoms.getSize();
            newPhantoms.setSize(numPhantoms);
            for (int j = 0; j < numPhantoms; j++) {
                hkpPhantom *p = oldPhantoms[j];
                int idx = IndexOf(this->m_phantoms, p);
                newPhantoms[j] = copy->m_phantoms[idx];
            }

            copy->m_actions[i] = action->clone(newEntities, newPhantoms);
        }
    }
    return copy;
}
