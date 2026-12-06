typedef struct Owner_82624348 {
    char pad0[0x5c];
    int busy; /* 0x5c */
    char pad60[0xc];
    float hold; /* 0x6c */
} Owner_82624348;

typedef struct Mover_82624348 {
    Owner_82624348 *owner; /* 0x00 */
    float speed;           /* 0x04 */
    char pad08[0x14];
    float delay; /* 0x1c */
} Mover_82624348;

typedef struct Obj_82624348 {
    char pad0[0x81c];
    Mover_82624348 mover; /* 0x81c */
} Obj_82624348;

extern float lbl_8327F880[8];
extern int fn_8255AEF0(Mover_82624348 *mover, float *timer);

static __forceinline int CountDown(float *timer, float dt)
{
    float left = *timer - dt;

    *timer = -left >= 0.0f ? 0.0f : left;
    return *timer == 0.0f;
}

void fn_82624348(Obj_82624348 *self, float *timer, int direct)
{
    Owner_82624348 *owner;
    float step;

    if (direct != 0) {
        fn_8255AEF0(&self->mover, timer);
        return;
    }
    owner = self->mover.owner;
    if (owner->busy != 0 || owner->hold > 0.0f)
        return;
    step = self->mover.delay > 0.0f ? 0.0f : self->mover.speed * lbl_8327F880[5];
    if (*(unsigned int *)timer != 0)
        CountDown(timer, step);
}
