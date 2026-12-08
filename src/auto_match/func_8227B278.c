typedef struct Self_8227B278 Self_8227B278;

typedef struct VT_8227B278 {
    void *slot0;
    void *slot4;
    void (*Refresh)(Self_8227B278 *self); /* 0x8 */
} VT_8227B278;

struct Self_8227B278 {
    VT_8227B278 *vt;            /* 0x0 */
    char pad4[0xa44];
    unsigned int state;         /* 0xa48 */
    float timer;                /* 0xa4c */
    char pada50[0x28];
    int active;                 /* 0xa78 */
    char pada7c[0x6ec];
    void *overlay;              /* 0x1168 */
};

extern void fn_82284B08(void *overlay, float dt);
extern void fn_8227B3F0(Self_8227B278 *self, float dt);
extern void fn_82279E08(Self_8227B278 *self, float dt);

void fn_8227B278(Self_8227B278 *self, float dt)
{
    switch (self->state) {
    case 0:
    case 1:
        if (self->timer < 15.0f) {
            self->timer = self->timer + dt;
            if (self->timer >= 15.0f) {
                self->timer = 15.0f;
                self->state = 6;
            }
        }
        break;
    case 2:
        if (self->timer < 18.0f) {
            self->timer = self->timer + dt;
            if (self->timer >= 18.0f) {
                self->timer = 18.0f;
                self->state = 6;
            }
        }
        break;
    case 3:
        if (self->timer < 10.0f) {
            self->timer = self->timer + dt;
            if (self->timer >= 10.0f) {
                self->timer = 10.0f;
                self->state = 6;
            }
        }
        break;
    case 4:
        if (self->timer < 35.0f) {
            self->timer = self->timer + dt;
            if (self->timer >= 35.0f) {
                self->timer = 35.0f;
                self->state = 6;
            }
        }
        break;
    case 5:
        if (self->timer < 8.0f) {
            self->timer = self->timer + dt;
            if (self->timer >= 8.0f) {
                self->timer = 8.0f;
                self->state = 6;
            }
        }
        break;
    }
    if (self->state >= 2 && self->active != 0) {
        self->vt->Refresh(self);
    }
    if (self->overlay != 0) {
        fn_82284B08(self->overlay, dt);
    }
    fn_8227B3F0(self, dt);
    fn_82279E08(self, dt);
}
