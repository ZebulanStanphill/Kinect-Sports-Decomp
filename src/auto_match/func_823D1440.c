#include "xdk/vectorintrinsics.h"

typedef struct Team_823D1440 {
    void **members; /* 0x00 */
    char pad4[0xC];
    int current; /* 0x10 */
} Team_823D1440;

typedef struct Player_823D1440 {
    char pad0[0x10];
    int id; /* 0x10 */
} Player_823D1440;

typedef struct TeamList_823D1440 {
    Team_823D1440 **teams; /* 0x00 */
} TeamList_823D1440;

typedef struct TeamStats_823D1440 {
    char pad0[0x4C];
    int timeouts; /* 0x4C */
    char pad50[0x34];
} TeamStats_823D1440;

typedef struct Rules_823D1440 {
    char padD4[0xD4];
    int paused; /* 0xD4 */
} Rules_823D1440;

typedef struct Game_823D1440 {
    char pad0[8];
    TeamList_823D1440 *teamList; /* 0x008 */
    char padC[0x98];
    void *audio; /* 0x0A4 */
    char padA8[0x408];
    Rules_823D1440 *rules; /* 0x4B0 */
    char pad4B4[4];
    void *clock;               /* 0x4B8 */
    TeamStats_823D1440 *stats; /* 0x4BC */
    unsigned int silent;       /* 0x4C0 */
    char pad4C4[0xA1C];
    int focusPlayer; /* 0xEE0 */
    int focusTarget; /* 0xEE4 */
    char padEE8[0xC];
    float elapsed; /* 0xEF4 */
    char padEF8[0x12C];
    float delay;    /* 0x1024 */
    int delayState; /* 0x1028 */
} Game_823D1440;

extern Player_823D1440 *fn_822ABA88(void *member, int index);
extern void fn_823693A0(Game_823D1440 *self, Player_823D1440 *player);
extern void fn_82508078(void *audio, const char *name, int flags);
extern void fn_823CC298(void *clock, int running);
extern void fn_8236B008(Game_823D1440 *self, int player, __vector4 position);
extern void fn_82359698(Game_823D1440 *self, int state);
extern void fn_8236B8B0(Game_823D1440 *self, int team, int reason);
extern void fn_8236B4F0(Game_823D1440 *self, float value);

static __forceinline Player_823D1440 *GetCurrent(Game_823D1440 *self, int team)
{
    Team_823D1440 *t = self->teamList->teams[team];
    return t->members[t->current];
}

static __forceinline void SetFocus(Game_823D1440 *self, int player, int target)
{
    self->focusTarget = target;
    self->focusPlayer = player;
}

void fn_823D1440(Game_823D1440 *self, unsigned char direct, int team, int index, __vector4 position)
{
    Team_823D1440 *current = self->teamList->teams[team];

    fn_823693A0(self, fn_822ABA88(current->members[current->current], index));
    {
        TeamStats_823D1440 *stats = self->stats;
        stats[team].timeouts++;
    }
    self->delay = 0.5f;
    self->delayState = 0;
    if (self->silent == 0) {
        fn_82508078(self->audio, "timewasting", 0);
    }
    fn_823CC298(self->clock, 1);
    if (direct) {
        SetFocus(self, GetCurrent(self, team == 0)->id, -1);
        fn_82359698(self, 10);
    } else {
        fn_8236B008(self, GetCurrent(self, team == 0)->id, position);
        fn_82359698(self, 9);
    }
    fn_8236B8B0(self, team, 8);
    self->elapsed = 0.0f;
    if (self->rules->paused == 0) {
        fn_8236B4F0(self, 1.0f);
    }
}
