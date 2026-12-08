typedef struct hkpWorld {
    char reserved[0x305];
    unsigned char first;  /* 0x305 */
    unsigned char second; /* 0x306 */
    unsigned char third;  /* 0x307 */
} hkpWorld;

typedef struct hkpMotion {
    char reserved[0x120];
} hkpMotion;

typedef struct hkpRigidBody {
    char reserved[8];
    hkpWorld *m_world; /* 0x8 */
    char reservedC[0xd4 - 0xc];
    unsigned int m_uid; /* 0xd4 */
    char reservedD8[8];
    hkpMotion m_motion; /* 0xe0 */
} hkpRigidBody;

extern void fn_82D8B2F8(hkpMotion *, unsigned char, unsigned int, unsigned int, unsigned int, unsigned int);

static __forceinline void Configure_82D8B980(hkpMotion *motion, hkpRigidBody *self, unsigned char enabled)
{
    if (enabled) {
        hkpWorld *parent = self->m_world;
        unsigned int flags = self->m_uid;
        if (parent) {
            fn_82D8B2F8(motion, 1, flags, parent->first, parent->second, parent->third);
        } else {
            fn_82D8B2F8(motion, 1, flags, 0, 0, 0);
        }
    } else {
        fn_82D8B2F8(motion, 0, 0, 0, 0, 0);
    }
}

void fn_82D8B980(hkpRigidBody *self, unsigned char enabled)
{
    Configure_82D8B980(&self->m_motion, self, enabled);
}
