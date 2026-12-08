typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Aimer_8261F628 {
    char pad00[0x68];
    int enabled; /* 0x68 */
    char pad6c[0x24];
    void *target; /* 0x90 */
} Aimer_8261F628;

typedef struct Limits_8261F628 {
    int fixed;  /* 0x00 */
    int pad04;  /* 0x04 */
    int pad08;  /* 0x08 */
    int locked; /* 0x0c */
} Limits_8261F628;

extern int fn_8261F420(Aimer_8261F628 *self, __vector4 target, float speed, float gravity, float angle,
                       int mask, float *score);

int fn_8261F628(Aimer_8261F628 *self, Limits_8261F628 *limits, __vector4 target, float angle, float gravity,
                float speed, int mask, float *upper, float *lower, int *upperClamped, int *lowerClamped,
                int *found, float *bestScore, float *bestAngle)
{
    float score;
    float best;
    float offset;
    float candidate;
    float upperHint;
    float lowerHint;
    int hitLow;
    int hitHigh;
    int clamped;
    unsigned int tries;
    float rise;
    float fall;

    if (self->target == 0 || self->enabled == 0) {
        return 0;
    }
    *bestAngle = angle;
    lowerHint = *lower;
    *found = 0;
    *lowerClamped = 0;
    *upperClamped = 0;
    *bestScore = 0.0f;
    best = angle;
    upperHint = *upper;
    offset = 0.0f;
    tries = 18;
    score = 0.0f;
    if (fn_8261F420(self, target, speed, gravity, angle, mask, &score) == 0) {
        *found = 1;
        *bestScore = score;
        *bestAngle = best;
    } else {
        if (limits->fixed != 0 && limits->locked != 0) {
            *found = 0;
            *bestScore = score;
            *bestAngle = angle;
            return 0;
        }
        hitLow = 0;
        hitHigh = 0;
        do {
            tries--;
            candidate = offset + angle;
            if (hitLow == 0) {
                int blocked;

                if (candidate < -1.55f) {
                    candidate = -1.55f;
                    hitLow = 1;
                }
                blocked = fn_8261F420(self, target, speed, gravity, candidate, mask, &score);
                if (score > *bestScore) {
                    *bestScore = score;
                    *bestAngle = candidate;
                }
                if (blocked == 0) {
                    best = candidate;
                    *found = 1;
                    break;
                }
            }
            candidate = angle - offset;
            if (hitHigh == 0) {
                int blocked;

                if (candidate > 1.25f) {
                    candidate = 1.25f;
                    hitHigh = 1;
                }
                blocked = fn_8261F420(self, target, speed, gravity, candidate, mask, &score);
                if (score > *bestScore) {
                    *bestScore = score;
                    *bestAngle = candidate;
                }
                if (blocked == 0) {
                    best = candidate;
                    *found = 1;
                    break;
                }
            }
            offset -= 0.08726646f;
        } while (tries != 0);
    }
    if (*found == 0) {
        return 0;
    }
    *upper = best;
    clamped = 0;
    rise = 0.08726646f;
    tries = 18;
    do {
        tries--;
        candidate = rise + best;
        if (clamped == 0) {
            int blocked;

            if (candidate > 1.25f || (candidate > best + 0.7853982f && candidate > angle + 0.7853982f)) {
                if (candidate > 1.25f) {
                    candidate = 1.25f;
                }
                clamped = 1;
                *upperClamped = 1;
            }
            blocked = fn_8261F420(self, target, speed, gravity, candidate, mask, &score);
            if (score > *bestScore) {
                *bestScore = score;
                *bestAngle = candidate;
            }
            if (blocked != 0) {
                if (upperHint > *upper && upperHint < candidate) {
                    blocked = fn_8261F420(self, target, speed, gravity, upperHint, mask, &score);
                    if (score > *bestScore) {
                        *bestScore = score;
                        *bestAngle = candidate;
                    }
                    if (blocked == 0) {
                        *upper = upperHint;
                    }
                }
                break;
            }
            *upper = candidate;
        }
        rise -= -0.08726646f;
    } while (tries != 0);
    *lower = best;
    clamped = 0;
    fall = -0.08726646f;
    tries = 18;
    do {
        tries--;
        candidate = fall + best;
        if (clamped == 0) {
            int blocked;

            if (candidate < -1.55f || (candidate < best - 0.7853982f && candidate < angle - 0.7853982f)) {
                if (candidate < -1.55f) {
                    candidate = -1.55f;
                }
                clamped = 1;
                *lowerClamped = 1;
            }
            blocked = fn_8261F420(self, target, speed, gravity, candidate, mask, &score);
            if (score > *bestScore) {
                *bestScore = score;
                *bestAngle = candidate;
            }
            if (blocked != 0) {
                if (lowerHint < *lower && lowerHint > candidate) {
                    blocked = fn_8261F420(self, target, speed, gravity, lowerHint, mask, &score);
                    if (score > *bestScore) {
                        *bestScore = score;
                        *bestAngle = candidate;
                    }
                    if (blocked == 0) {
                        *lower = lowerHint;
                    }
                }
                break;
            }
            *lower = candidate;
        }
        fall -= 0.08726646f;
    } while (tries != 0);
    if (*lower > *upper) {
        *lower = *upper;
    }
    return 1;
}
