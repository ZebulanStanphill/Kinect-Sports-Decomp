// hkpPositionConstraintMotor::clone (Physics/Dynamics/Constraint/Motor/...): new with the implicit copy constructor.

#include "havok/hkBase.h"
#include "havok/hkpPositionConstraintMotor.h"

// The game's float constants (the linker merged the compiler's __real@ literals into these).

hkpConstraintMotor *hkpPositionConstraintMotor::clone() const
{
    hkpPositionConstraintMotor *m = new hkpPositionConstraintMotor(*this);
    return m;
}
