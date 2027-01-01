#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x20];
    char *state;
} Animation_82304E58;

typedef struct {
    char pad[0x28];
    unsigned id;
    int team;
    char gap30[0x50];
    __vector4 position, direction;
    char gapA0[0x74];
    Animation_82304E58 *animation;
    char gap118[0x50];
    void *input;
    int active;
} Player_82304E58;

typedef struct {
    void **begin, **end;
} Team_82304E58;

typedef struct {
    char pad[0x20];
    Team_82304E58 **teams;
    char gap24[0x4b0 - 0x24];
    void *display;
    char gap4b4[0x9a0 - 0x4b4];
    Player_82304E58 *other;
} Game_82304E58;

typedef struct {
    char pad[12];
    Player_82304E58 *player;
    Game_82304E58 *game;
    char gap14[0x40];
    float lost, elapsed, delay;
    unsigned lastId;
} Self_82304E58;

typedef struct {
    void *obj, *ref;
} Handle_82304E58;

extern unsigned lbl_83265A28;
extern const char *lbl_831CC7A0[];
extern const float lbl_821916FC, ltcg_pool_0_0f;
extern void fn_82305E50(Self_82304E58 *);
extern unsigned char fn_8288B760(void *);
extern void fn_82305198(Self_82304E58 *, float);
extern void fn_822C4DB0(Player_82304E58 *, __vector4, __vector4);
extern int fn_8236AF28(Game_82304E58 *, unsigned, int, unsigned, int);
extern unsigned char fn_822BD338(void *, const char *);
extern int fn_82305CF8(Self_82304E58 *);
extern int fn_822C72E0(void *, const char *);
extern int fn_823695C0(Game_82304E58 *, Player_82304E58 *, int, float, float, int);
extern Handle_82304E58 *fn_82368750(Handle_82304E58 *, Game_82304E58 *, int);
extern void fn_823DBBB0(void *, Player_82304E58 *, Handle_82304E58 *, __vector4);
extern void fn_822315A0(void *);

static __forceinline int active(Player_82304E58 *p)
{
    return p->input ? fn_8288B760(p->input) : p->active;
}

static __forceinline float randomUnit(void)
{
    union {
        unsigned u;
        float f;
    } bits;

    lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
    bits.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return bits.f - 1.0f;
}

static __forceinline int playing(char *state)
{
    unsigned i;
    for (i = 0; i < 2; ++i)
        if (fn_822BD338(state, lbl_831CC7A0[i]))
            return 1;
    return 0;
}

void fn_82304E58(Self_82304E58 *self, float dt)
{
    Player_82304E58 *other = self->game->other;
    unsigned id = other ? other->id : -1;
    if (self->lastId != id)
        fn_82305E50(self);
    if (active(self->player))
        fn_82305198(self, dt);
    else
        fn_822C4DB0(self->player, self->player->position, self->player->direction);
    if (other && other != self->player && self->player->team == other->team) {
        Team_82304E58 *team = self->game->teams[self->player->team];
        if (((char *)team->end - (char *)team->begin) >> 2) {
            if (fn_8236AF28(self->game, self->player->id, self->player->team, other->id, other->team)) {
                self->elapsed += dt;
                self->lost = 0.0f;
                if (!playing(self->player->animation->state + 4)) {
                    self->delay += dt;
                    if (fn_82305CF8(self) && self->delay > 3.0f) {
                        int index = (int)(randomUnit() * -2.0f);
                        if (fn_822C72E0(self->player->animation->state, lbl_831CC7A0[-index]))
                            self->delay = 0.0f;
                    }
                }
                fn_823695C0(self->game, self->player, 2, 5.0f, 4.0f, 1);
                if (active(self->player)) {
                    Handle_82304E58 temp;
                    Handle_82304E58 *handle = fn_82368750(&temp, self->game, self->player->team);
                    if (self->game->display) {
                        __vector4 zero = __lvlx(&ltcg_pool_0_0f, 0);
                        __vector4 zw = __vrlimi(zero, zero, 4, 3);
                        __vector4 xy = __vrlimi(zero, __lvlx(&lbl_821916FC, 0), 4, 3);
                        fn_823DBBB0(self->game->display, self->player, handle, __vrlimi(xy, zw, 3, 2));
                    }
                    if (handle->ref)
                        fn_822315A0(handle->ref);
                }
            } else {
                self->lost += dt;
                self->elapsed = 0.0f;
                self->delay = 3.0f;
                if (self->lost > 2.0f)
                    fn_82305E50(self);
            }
        }
    } else {
        fn_82305E50(self);
        self->elapsed = 0.0f;
        self->lost = 0.0f;
        self->delay = 0.0f;
    }
    self->lastId = id;
}
