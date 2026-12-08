#include <math.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct String_822CE290 {
    char buf[16];
    unsigned int size;
    unsigned int res;
} String_822CE290;

typedef struct Match_822CE290 {
    char pad0000[0x2148];
    int court; /* 0x2148 */
} Match_822CE290;

typedef struct MatchPtr_822CE290 {
    Match_822CE290 *match; /* 0x0 */
    void *count;           /* 0x4 */
} MatchPtr_822CE290;

typedef struct Ball_822CE290 {
    char pad000[0x220];
    __vector4 position; /* 0x220 */
    char pad230[0x238 - 0x230];
    float height; /* 0x238 */
} Ball_822CE290;

extern int lbl_831DCD58[];
extern unsigned int lbl_83265A28;

extern unsigned char fn_822BD338(String_822CE290 *left, const char *right);
extern int fn_822CFA98(Ball_822CE290 *self, int flags);
extern __vector4 *fn_82379660(__vector4 *out, Match_822CE290 *match, float height);
extern void fn_822315A0(void *count);

void fn_822CE290(Ball_822CE290 *self, MatchPtr_822CE290 *match, String_822CE290 *shot)
{
    float target;
    union {
        unsigned int bits;
        float value;
    } random;

    if (fn_822BD338(shot, "bump") || fn_822BD338(shot, "counter")) {
        target = 0.75f;
    } else if (fn_822BD338(shot, "reach")) {
        if (fn_822CFA98(self, 0)) {
            int court = match->match->court;

            if (court < 0x18 && lbl_831DCD58[court] == 3)
                target = 0.5f;
            else
                target = 1.3f;
        } else {
            lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
            random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
            target = random.value - 1.0f + 0.5f;
        }
    } else if (fn_822BD338(shot, "set")) {
        target = 1.5f;
    } else if (fn_822BD338(shot, "spike")) {
        target = 1.6f;
    } else if (fn_822BD338(shot, "spike_jump")) {
        target = 1.9f;
    } else if (fn_822BD338(shot, "dink_jump")) {
        target = 2.56f;
    } else if (fn_822BD338(shot, "spike_super")) {
        target = 1.92f;
    } else if (fn_822BD338(shot, "baseline_dive")) {
        target = 0.63f;
    } else if (fn_822BD338(shot, "directed_dive")) {
        target = 0.38f;
    } else {
        target = 0.0f;
    }
    if (target > 0.0f) {
        float bestError = 1.0f;
        float bestOffset = 0.0f;
        float offset = self->height;
        __vector4 best = self->position;
        __vector4 current;
        __vector4 result;
        float error;

        if (offset >= 0.21000001f)
            offset = 0.21000001f;
        offset = -offset;
        do {
            offset += 0.01f;
            current = *fn_82379660(&result, match->match, self->height + offset);
            error = fabsf(current.vector4_f32[1] - target);
            if (error < bestError) {
                bestError = error;
                best = current;
                bestOffset = offset;
            }
            if (error <= 0.04f)
                break;
        } while (offset < 0.2f && current.vector4_f32[1] > 0.0f);
        if (offset < 0.2f && current.vector4_f32[1] > 0.0f) {
            self->position = current;
            self->height += offset;
        } else {
            self->position = best;
            self->height += bestOffset;
        }
    }
    if (match->count != 0)
        fn_822315A0(match->count);
}
