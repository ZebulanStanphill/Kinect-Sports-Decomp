// hkpSpringDamperConstraintMotor::clone (hkpSpringDamperConstraintMotor.cpp): new with the implicit copy constructor.

#include "havok/hkBase.h"
#include "havok/hkpSpringDamperConstraintMotor.h"

// The game's float constants (the linker merged the compiler's __real@ literals into these).

hkpConstraintMotor *hkpSpringDamperConstraintMotor::clone() const
{
    hkpSpringDamperConstraintMotor *m = new hkpSpringDamperConstraintMotor(*this);
    return m;
}
