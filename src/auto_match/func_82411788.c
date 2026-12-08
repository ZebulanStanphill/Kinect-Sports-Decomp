typedef struct Visual_82411788 {
    char pad0[0x10];
    unsigned int flags; /* 0x10 */
} Visual_82411788;

typedef struct Model_82411788 {
    char pad0[0x1d0];
    Visual_82411788 visual; /* 0x1d0 */
} Model_82411788;

typedef struct Settings_82411788 {
    char pad0[0x2b4];
    float fadeTimeA; /* 0x2b4 */
    float fadeTimeB; /* 0x2b8 */
    char pad2BC[0xcb8 - 0x2bc];
    int useFadeA; /* 0xcb8 */
} Settings_82411788;

typedef struct Lane_82411788 {
    Settings_82411788 *settings; /* 0x0 */
    char pad4[0xa0 - 0x4];
    char poolA[0x110 - 0xa0]; /* 0xa0 */
    char poolB[4];            /* 0x110 */
} Lane_82411788;

typedef struct Ball_82411788 {
    char pad0[0x24];
    Lane_82411788 *lane;   /* 0x24 */
    Model_82411788 *model; /* 0x28 */
    char pad2C[0x30 - 0x2c];
    int altPool; /* 0x30 */
    char pad34[0x94 - 0x34];
    float fadeTimer; /* 0x94 */
    char pad98[0x1f0 - 0x98];
    char trail[0x258 - 0x1f0]; /* 0x1f0 */
    int hasTrail;              /* 0x258 */
} Ball_82411788;

extern void fn_8252AF80(Model_82411788 *model, int index, float value);
extern void fn_8240E9B8(Ball_82411788 *ball);
extern void fn_82416D20(void *pool, Ball_82411788 *ball);
extern void fn_82573988(Model_82411788 *model, void *trail);

static __forceinline void SetHidden(Visual_82411788 *visual, unsigned char hidden)
{
    if (hidden)
        visual->flags |= 0x20;
    else
        visual->flags &= ~0x20;
}

void fn_82411788(Ball_82411788 *self, float dt)
{
    float remaining;
    float duration;
    float alpha;
    void *pool;

    self->fadeTimer -= dt;
    remaining = self->fadeTimer;
    if (remaining < 0.0f) {
        fn_8252AF80(self->model, 0, 1.0f);
        SetHidden(&self->model->visual, 0);
        fn_8240E9B8(self);
        pool = self->lane->poolA;
        if (self->altPool != 0)
            pool = self->lane->poolB;
        fn_82416D20(pool, self);
        return;
    }
    if (self->lane->settings->useFadeA != 0)
        duration = self->lane->settings->fadeTimeA;
    else
        duration = self->lane->settings->fadeTimeB;
    alpha = remaining / duration;
    fn_8252AF80(self->model, 0, alpha);
    SetHidden(&self->model->visual, alpha < 1.0f);
    if (self->hasTrail != 0)
        fn_82573988(self->model, self->trail);
}
