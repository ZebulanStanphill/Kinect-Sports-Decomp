// hkpVelocityConstraintMotor::clone (Physics/Dynamics/Constraint/Motor/...): new with the implicit copy constructor.

#include "havok/hkBase.h"
#include "havok/hkpVelocityConstraintMotor.h"

// The game's float constants (the linker merged the compiler's __real@ literals into these).

hkpConstraintMotor *hkpVelocityConstraintMotor::clone() const
{
    hkpVelocityConstraintMotor *m = new hkpVelocityConstraintMotor(*this);
    return m;
}
