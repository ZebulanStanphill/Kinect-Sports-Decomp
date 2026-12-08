typedef struct Cone_82862A60 {
    float origin[3];    /* 0x00 */
    float direction[3]; /* 0x0c */
    float radius;       /* 0x18 */
    float angle;        /* 0x1c */
} Cone_82862A60;

extern void fn_82810328(const float *a, const float *b, float *out);
extern float fn_82810280(const float *a, const float *b);
extern const float lbl_82015468;

static __forceinline unsigned char isInterior(float angle)
{
    return angle > 0.0f && angle < lbl_82015468;
}

unsigned char fn_82862A60(Cone_82862A60 *self, const float *ray, const float *point, float *out)
{
    float delta[3];
    float distance;

    fn_82810328(self->origin, point, delta);
    distance = fn_82810280(ray, delta);
    *out = distance;
    if (distance < 0.0f || distance > self->radius) {
        return 0;
    }
    return !isInterior(self->angle) || fn_82810280(ray, self->direction) < 0.0f;
}
