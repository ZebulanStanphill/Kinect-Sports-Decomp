#include "havok/hkBase.h"
#include "havok/hkpEntity.h"

// hkConstraintInternal, with the members this function reads (the shared header has none yet).
struct Internal_82DB4970 {
    void *m_constraint;       // +0x00
    hkpEntity *m_entities[2]; // +0x04
    hkUint8 m_pad0c[0x1a - 0xc];
    hkUint8 m_whoIsMaster; // +0x1A

    HK_FORCE_INLINE hkpEntity *getMasterEntity() const
    {
        return m_entities[m_whoIsMaster];
    }
};

struct Constraint_82DB4970 {
    hkUint8 m_pad0[0x30];
    Internal_82DB4970 *m_internal; // +0x30 (hkpConstraintInstance)
};

// Sort predicate: by the uid of the master entity, then by the internal record's address.
static HK_FORCE_INLINE hkUint32 masterUid(const Constraint_82DB4970 *c)
{
    return c->m_internal->getMasterEntity()->m_uid;
}

extern "C" hkBool fn_82DB4970(const Constraint_82DB4970 *a, const Constraint_82DB4970 *b)
{
    if (masterUid(a) < masterUid(b)) {
        return true;
    }
    if (masterUid(a) == masterUid(b)) {
        return a->m_internal < b->m_internal;
    }
    return false;
}
