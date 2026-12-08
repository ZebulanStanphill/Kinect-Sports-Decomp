// hkpRigidBody::~hkpRigidBody (Physics/Dynamics/Entity/hkpRigidBody.cpp):
// nothing of its own to release; it restores hkpRigidBody's vtable and runs
// hkpEntity's destructor.
#include "havok/hkpRigidBody.h"

hkpRigidBody::~hkpRigidBody() {}
