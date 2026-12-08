typedef struct SharedPtr_822DFCE8 {
    void *px; /* 0x0 */
    int *rep; /* 0x4 */
} SharedPtr_822DFCE8;

typedef struct Target_822DFCE8 {
    char pad000[0x24];
    int active; /* 0x24 */
} Target_822DFCE8;

typedef struct Player_822DFCE8 {
    char pad0000[0x2130];
    Target_822DFCE8 *target; /* 0x2130 */
} Player_822DFCE8;

typedef struct Team_822DFCE8 {
    char pad000[0x1fc];
    unsigned int members; /* 0x1fc */
} Team_822DFCE8;

typedef struct State_822DFCE8 {
    char pad000[0x24];
    int busy; /* 0x24 */
} State_822DFCE8;

typedef struct Unit_822DFCE8 {
    char pad000[0x268];
    int ready; /* 0x268 */
} Unit_822DFCE8;

typedef struct Self_822DFCE8 {
    char pad00[0x10];
    Team_822DFCE8 *team;   /* 0x10 */
    State_822DFCE8 *state; /* 0x14 */
} Self_822DFCE8;

extern float lbl_831CD598[51];
extern int lbl_831DCD58[24];
extern unsigned int lbl_83265A28;

extern void fn_822315A0(int *rep);
extern Unit_822DFCE8 *fn_822CEE40(State_822DFCE8 *state);

static __forceinline int RandomPositive(unsigned int *seed)
{
    *seed = *seed * 0x19660d + 0x3c6ef35f;
    return (int)*seed > 0;
}

static __forceinline int IsBusy(Self_822DFCE8 *self)
{
    return self->state->busy != 0;
}

static __forceinline int HasActiveTarget(SharedPtr_822DFCE8 *player)
{
    Target_822DFCE8 *target = ((Player_822DFCE8 *)player->px)->target;

    return target != 0 && target->active != 0;
}

int fn_822DFCE8(Self_822DFCE8 *self, SharedPtr_822DFCE8 *player, int action, float distance)
{
    int kind;
    int result;
    int idle;
    int targeted;
    Unit_822DFCE8 *unit;

    if (distance > lbl_831CD598[38]) {
        if (player->rep != 0) {
            fn_822315A0(player->rep);
        }
        return 1;
    }
    if (action >= 24) {
        kind = 6;
    } else {
        kind = lbl_831DCD58[action];
    }
    result = 1;
    switch (kind) {
    case 1:
    case 2:
        unit = fn_822CEE40(self->state);
        if (unit != 0 && unit->ready != 0) {
            result = 1;
        } else {
            result = self->team->members >= 2;
        }
        break;
    case 4:
        if (action == 16) {
            result = 1;
        } else if (action == 15) {
            idle = (IsBusy(self) & 0xff) == 0;
            targeted = HasActiveTarget(player);
            if (idle && targeted) {
                result = 0;
            } else {
                result = RandomPositive(&lbl_83265A28);
            }
        } else {
            result = 0;
        }
        break;
    }
    if (player->rep != 0) {
        fn_822315A0(player->rep);
    }
    return result;
}
