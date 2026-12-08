typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Anim_82462E98 {
    char pad0[0x48];
    int state;       /* 0x48 */
    int nextState;   /* 0x4c */
    float blend;     /* 0x50 */
    char pad54[0x2c];
    float time;      /* 0x80 */
} Anim_82462E98;

typedef struct Zone_82462E98 {
    char pad0[0x1c0];
    __vector4 min;          /* 0x1c0 */
    __vector4 max;          /* 0x1d0 */
    char pad1e0[0x68];
    Anim_82462E98 *anim;    /* 0x248 */
} Zone_82462E98;

extern void *fn_82F4EBC0(unsigned char id);
extern unsigned char fn_82F4EFF8(void *device);
extern void fn_82F4EEC0(__vector4 *out, void *device);

static __forceinline __vector4 GetPosition(void *device)
{
    __vector4 position;

    fn_82F4EEC0(&position, device);
    return position;
}

static __forceinline void SetState(Zone_82462E98 *self, Anim_82462E98 *anim, int state)
{
    anim->nextState = state;
    if (anim->state != state) {
        anim->time = 0.0f;
    }
    self->anim->blend = 0.0f;
}

void fn_82462E98(Zone_82462E98 *self)
{
    __vector4 pos;
    unsigned char inside;
    unsigned char right;
    Anim_82462E98 *anim;

    if (fn_82F4EBC0(0) == 0) {
        return;
    }
    if (fn_82F4EFF8(fn_82F4EBC0(0)) == 0) {
        anim = self->anim;
        if (anim == 0) {
            return;
        }
        SetState(self, anim, 9);
        return;
    }
    pos = GetPosition(fn_82F4EBC0(0));
    inside = 0;
    right = 0;
    if (pos.vector4_f32[0] > self->max.vector4_f32[0]) {
        anim = self->anim;
        if (anim != 0) {
            SetState(self, anim, 3);
        }
        right = 1;
    } else if (pos.vector4_f32[0] < self->min.vector4_f32[0]) {
        anim = self->anim;
        if (anim != 0) {
            SetState(self, anim, 4);
        }
    } else {
        inside = 1;
    }
    if (pos.vector4_f32[2] > self->max.vector4_f32[2]) {
        if (inside) {
            anim = self->anim;
            if (anim != 0) {
                SetState(self, anim, 2);
            }
        } else if (right) {
            anim = self->anim;
            if (anim != 0) {
                SetState(self, anim, 7);
            }
        } else {
            anim = self->anim;
            if (anim != 0) {
                SetState(self, anim, 8);
            }
        }
    } else if (pos.vector4_f32[2] < self->min.vector4_f32[2]) {
        if (inside) {
            anim = self->anim;
            if (anim != 0) {
                SetState(self, anim, 1);
            }
        } else if (right) {
            anim = self->anim;
            if (anim != 0) {
                SetState(self, anim, 5);
            }
        } else {
            anim = self->anim;
            if (anim != 0) {
                SetState(self, anim, 6);
            }
        }
    }
}
