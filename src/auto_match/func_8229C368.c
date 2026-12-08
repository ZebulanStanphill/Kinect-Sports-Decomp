typedef struct Settings_8229C368 {
    int pad00;
    unsigned char enabled; /* 0x04 */
} Settings_8229C368;

typedef struct Registry_8229C368 {
    int count; /* 0x00 */
} Registry_8229C368;

typedef struct Player_8229C368 {
    char pad00[0x5c];
    int present; /* 0x5c */
} Player_8229C368;

typedef struct Slot_8229C368 {
    float motion;            /* 0x00 */
    Player_8229C368 *player; /* 0x04 */
} Slot_8229C368;

typedef struct Panel_8229C368 {
    void *movie; /* 0x00 */
    int pad04;
    int busy;  /* 0x08 */
    int ready; /* 0x0c */
    int mode;  /* 0x10 */
    int pad14;

    union {
        float value;
        unsigned int bits;
    } timer; /* 0x18 */

    int waving; /* 0x1c */
    char pad20[0x38 - 0x20];
    float waveTimer;        /* 0x38 */
    Slot_8229C368 slots[2]; /* 0x3c */
    char pad4c[0x58 - 0x4c];
    int active; /* 0x58 */
    char pad5c[0xa8 - 0x5c];
    unsigned int forced; /* 0xa8 */
} Panel_8229C368;

extern Settings_8229C368 *lbl_832975B0;
extern Settings_8229C368 *fn_82250A18(void);
extern Registry_8229C368 *fn_82512C30(void);
extern int fn_8229C5E8(Panel_8229C368 *self);
extern void fn_8229BB18(Panel_8229C368 *self);
extern void fn_8229BE10(Panel_8229C368 *self);
extern void fn_8229C6F0(Panel_8229C368 *self, int index, int first);
extern void fn_82672C20(void *movie, const char *path, int a, int b);

static __forceinline Settings_8229C368 *GetSettingsOrCreate(Settings_8229C368 *settings)
{
    return settings ? settings : fn_82250A18();
}

static __forceinline int CountDown(Panel_8229C368 *self, float dt)
{
    if (self->timer.bits != 0) {
        float left = self->timer.value - dt;

        self->timer.value = -left >= 0.0f ? 0.0f : left;
        if (self->timer.value == 0.0f)
            return 1;
    }
    return 0;
}

static __forceinline int IsStill(Panel_8229C368 *self)
{
    unsigned int i;

    for (i = 0; i < 2; i++) {
        if (self->slots[i].motion != 0.0f)
            return 0;
    }
    return 1;
}

static __forceinline int FindPlayer(Panel_8229C368 *self)
{
    int count = 0;
    unsigned int i;

    for (i = 0; i < 2; i++) {
        if (self->mode == 0) {
            if (self->slots[i].player->present != 0)
                return i;
        } else if (self->slots[i].player->present != 0) {
            count++;
        }
    }
    return count < 2 ? -1 : 0;
}

static __forceinline int CanShow(Panel_8229C368 *self)
{
    if (self->forced != 0)
        return 1;
    return fn_82512C30()->count == 0;
}

void fn_8229C368(Panel_8229C368 *self, float dt)
{
    int wasActive;
    Settings_8229C368 *settings;
    int index;

    if (!CanShow(self))
        return;
    if (self->ready == 0)
        return;
    if (self->busy != 0)
        return;
    if (fn_8229C5E8(self) == 0)
        return;
    wasActive = self->active;
    index = -1;
    if (wasActive == 0) {
        if (self->waving == 0) {
            self->active = CountDown(self, dt);
        } else {
            if (IsStill(self)) {
                self->waveTimer += dt;
                if (self->waveTimer >= 4.0f) {
                    self->waveTimer = 0.0f;
                    fn_82672C20(self->movie, "_root.mc_panel.PlayWaveAnimation", 0, 0);
                }
            } else {
                self->waveTimer = 0.0f;
            }
            fn_8229BB18(self);
            fn_8229BE10(self);
            index = FindPlayer(self);
            settings = lbl_832975B0;
            self->active = index >= 0;
            if (GetSettingsOrCreate(settings)->enabled)
                self->active |= CountDown(self, dt);
        }
    }
    if (self->active)
        fn_8229C6F0(self, index, wasActive == 0);
}
