// hkpCallbackConstraintMotor::clone (Physics/Dynamics/Constraint/Motor/...): new with the implicit copy constructor.

#include "havok/hkBase.h"
#include "havok/hkpCallbackConstraintMotor.h"

// The game's float constants (the linker merged the compiler's __real@ literals into these).

hkpConstraintMotor *hkpCallbackConstraintMotor::clone() const
{
    hkpCallbackConstraintMotor *m = new hkpCallbackConstraintMotor(*this);
    return m;
}
