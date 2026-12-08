// hkpProjectileGun::destroyFlaggedProjectiles (Physics/Utilities/Weapons/hkpProjectileGun.cpp): releases every
// projectile flagged for destruction (bit 0 of m_flags) and removes it from m_projectiles (the last one moves into
// its place). A Matching C unit (82DF46D0, the gun's update) calls it, so it keeps its fn_ name.
#include "havok/hkBase.h"
#include "havok/hkpGunProjectile.h"
#include "havok/hkpProjectileGun.h"

// The shared header keeps m_flags protected and has no accessor for the destruction flag (bit 0).
class Projectile_82DF4648 : public hkpGunProjectile {
public:
    bool isFlaggedForDestruction() const { return (m_flags & 1) != 0; }
};

extern "C" void fn_82DF4648(hkpProjectileGun *self)
{
    int numProjectiles = self->m_projectiles.getSize();
    for (int i = 0; i < numProjectiles; i++) {
        hkpGunProjectile *projectile = self->m_projectiles[i];
        if (static_cast<Projectile_82DF4648 *>(projectile)->isFlaggedForDestruction()) {
            projectile->removeReference();
            int last = --self->m_projectiles.m_size;
            if (last != i)
                self->m_projectiles[i] = self->m_projectiles[last];
            numProjectiles--;
            i--;
        }
    }
}
