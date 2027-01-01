#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0xa9c];
    float duration;
    char gap[0xc4c - 0xaa0];
    int mode, allowSingle;
} Config_822BBD98;

typedef struct {
    char pad[0x20];
    char *state;
} Animation_822BBD98;

typedef struct {
    int active;
    char pad[60];
} Hand_822BBD98;

typedef struct {
    char pad[0x24];
    void *input;
    char gap28[0x114 - 0x28];
    Animation_822BBD98 *anim;
    char gap118[0x1a0 - 0x118];
    Hand_822BBD98 hand[2];
    char gap220[24];
    Config_822BBD98 **config;
    char gap23c[0x288 - 0x23c];
    int triggered, side;
    char gap290[0x3e0 - 0x290];
    float timer, elapsed;
    int pendingSide;
    __vector4 position;
    int filter;
    float delay;
} Player_822BBD98;

typedef struct {
    union {
        char local[16];
        char *ptr;
    } data;

    unsigned length, capacity;
} Name_822BBD98;

extern Name_822BBD98 lbl_83285AB8, lbl_83285A9C;
extern float lbl_831DB304;
extern __vector4 *fn_822B6A58(__vector4 *, Player_822BBD98 *, int);
extern unsigned char fn_822BD338(void *, const char *);
extern int fn_822C72E0(void *, const char *);
extern void fn_824CFEA0(void *, int *, int *, float *, float *);

static __forceinline int getMode(Player_822BBD98 *self)
{
    return (*self->config)->mode ? 3 : 0;
}

int fn_822BBD98(Player_822BBD98 *self, int *side, __vector4 *hitPos, int *filter, float *outA, float *outB,
                float dt)
{
    void *input = self->input;
    __vector4 tmp;
    if (!self->config)
        return 0;
    if (input) {
        int left, right, rightInput, mode;
        if ((self->hand[1].active != 0) + (self->hand[0].active != 0) == 1 && !(*self->config)->allowSingle)
            return 0;
        mode = getMode(self);
        left = 0;
        right = 0;
        {
            int leftInput = 0;
            rightInput = 0;
            if (mode < 4 || fn_822BD338(self->anim->state + 4, "idle")) {
                fn_824CFEA0(input, &leftInput, &rightInput, outA, outB);
                left = leftInput;
                right = rightInput;
            }
            if (getMode(self) < 4) {
                if (!self->hand[0].active && left) {
                    __vector4 pos = *fn_822B6A58(&tmp, self, 13);
                    *side = 0;
                    *filter = 0;
                    *hitPos = pos;
                    return 1;
                }
                if (!self->hand[1].active && right) {
                    __vector4 pos = *fn_822B6A58(&tmp, self, 12);
                    *side = 1;
                    *filter = 1;
                    *hitPos = pos;
                    return 1;
                }
            } else {
                if (self->timer == 0.0f) {
                    if (!self->hand[0].active && left) {
                        self->position = *fn_822B6A58(&tmp, self, 13);
                        self->pendingSide = 0;
                        self->filter = 0;
                        self->delay = lbl_831DB304;
                    }
                    if (!self->hand[1].active && right) {
                        self->position = *fn_822B6A58(&tmp, self, 12);
                        self->pendingSide = 1;
                        self->filter = 1;
                        self->delay = 0.1f;
                    }
                }
                if (self->delay != 0.0f) {
                    Name_822BBD98 *name = self->pendingSide == 1 ? &lbl_83285AB8 : &lbl_83285A9C;
                    char *state = self->anim->state;
                    const char *key = name->capacity < 16 ? name->data.local : name->data.ptr;
                    fn_822C72E0(state, key);
                    self->timer = (*self->config)->duration * 0.6666667f;
                    self->delay = 0.0f;
                }
                if (self->timer > 0.0f) {
                    self->timer -= dt;
                    if (self->timer <= 0.0f) {
                        int resultSide = self->pendingSide, resultFilter = self->filter;
                        __vector4 pos = self->position;
                        self->timer = 0.0f;
                        self->elapsed = 0.0f;
                        *hitPos = pos;
                        *side = resultSide;
                        *filter = resultFilter;
                        return 1;
                    }
                }
            }
        }
    } else if (self->triggered) {
        *side = self->side;
        if (!self->hand[*side != 0].active) {
            __vector4 pos = *fn_822B6A58(&tmp, self, *side ? 12 : 13);
            *filter = *side != 0;
            *hitPos = pos;
            return 1;
        }
    }
    return 0;
}
