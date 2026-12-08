typedef struct Tuning_823C0720 {
    char pad0[0x128];
    float minimumCooldown; /* 0x128 */
    char pad12C[0x8];
    float warningTime; /* 0x134 */
} Tuning_823C0720;

typedef struct Rules_823C0720 {
    char pad0[0xd4];
    int locked; /* 0xd4 */
} Rules_823C0720;

typedef struct Player_823C0720 {
    char pad0[0x54];
    unsigned int state; /* 0x54 */
    char pad58[0x41c];
    float target;   /* 0x474 */
    float duration; /* 0x478 */
    float progress; /* 0x47c */
    float elapsed;  /* 0x480 */
    char pad484[0x4];
    int warned; /* 0x488 */
    char pad48C[0x24];
    Rules_823C0720 *rules; /* 0x4b0 */
    char pad4B4[0xc];
    unsigned int paused; /* 0x4c0 */
    char pad4C4[0x97c];
    float cooldown; /* 0xe40 */
} Player_823C0720;

extern Tuning_823C0720 lbl_831D18A8;
extern void *fn_8236C288(Player_823C0720 *self, unsigned int id);

int fn_823C0720(Player_823C0720 *self, float dt)
{
    unsigned int state;
    float target;
    float duration;

    if (self->paused == 0) {
        state = self->state;
        if (state != 0 && self->state != 1) {
            duration = self->duration;
            target = self->target;
            self->elapsed += dt;
            self->progress = target / duration * dt + self->progress;
            if (self->warned == 0 && (1.0f - self->progress / target) * duration < lbl_831D18A8.warningTime) {
                self->warned = 1;
            }
            if (self->progress >= target) {
                self->progress = target;
                if (state == 2 && self->rules->locked == 0 && fn_8236C288(self, 0x14) == 0) {
                    if (self->cooldown <= dt) {
                        self->cooldown = 0.0f;
                        return 1;
                    }
                    self->cooldown = self->cooldown - dt;
                } else {
                    self->cooldown = self->cooldown - lbl_831D18A8.minimumCooldown >= 0.0f
                                         ? self->cooldown
                                         : lbl_831D18A8.minimumCooldown;
                }
            }
        }
    }
    return 0;
}
