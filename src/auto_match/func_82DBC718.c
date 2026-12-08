typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __vmsum3fp(__vector4, __vector4);
void __stvewx(__vector4, void *, int);

typedef struct Motion_82DBC718 {
    char pad00[0xa];
    unsigned short levelA; /* 0x0a */
    unsigned short levelB; /* 0x0c */
    char pad0e[0xb0 - 0x0e];
    float radius; /* 0xb0 */
    char padb4[0xd0 - 0xb4];
    __vector4 m_linearVelocity;  /* 0xd0 */
    __vector4 m_angularVelocity; /* 0xe0 */
    char padf0[0xfc - 0xf0];
    float thresholdA; /* 0xfc */
    char pad100[0x10c - 0x100];
    float thresholdB; /* 0x10c */
} Motion_82DBC718;


/* fn_82DBC6D8, inlined. */
static __forceinline float GetEnergy(Motion_82DBC718 *self, float radius)
{
    float linear;
    float angular;
    const __vector4 *linearVelocity = &self->m_linearVelocity;
    const __vector4 *angularVelocity = &self->m_angularVelocity;
    __stvewx(__vmsum3fp(*linearVelocity, *linearVelocity), &linear, 0);
    __stvewx(__vmsum3fp(*angularVelocity, *angularVelocity), &angular, 0);
    return linear + angular * radius * radius;
}

/* Returns 1 when every entity's motion is below its deactivation threshold. */
int fn_82DBC718(void *self, char **entities, int count, int offset)
{
    int i;

    for (i = count - 1; i >= 0; i--) {
        Motion_82DBC718 *motion = (Motion_82DBC718 *)(*entities + offset);
        float radius = 1.0f - motion->radius >= 0.0f ? motion->radius : 1.0f;
        float energy = GetEnergy(motion, radius);
        float excess = energy * 0.25f - 0.1f * 0.1f;
        float threshold;

        if ((motion->levelA & 0x7f) > (motion->levelB & 0x7f)) {
            threshold = motion->thresholdA;
        } else {
            threshold = motion->thresholdB;
        }
        if (excess > threshold) {
            return 0;
        }
        entities++;
    }
    return 1;
}
