/* Per-frame update of a player-state object (vtable slot 11): while the player is active, reports
   to fn_822D0570 when a refresh is forced or the game has a target, then runs the retry timer. */
#include <memory>

struct Target_822E3310 {
    int unk0;
};

typedef std::tr1::shared_ptr<Target_822E3310> TargetPtr_822E3310;

struct Player_822E3310 {
    char pad0[0x168];
    void *handle; /* 0x168 */
    int enabled;  /* 0x16c */
    char pad170[0x1c8 - 0x170];
    int mode; /* 0x1c8 */
};

struct Game_822E3310 {
    char pad0[0x54];
    unsigned int state; /* 0x54 */
    char pad58[0x204 - 0x58];
    int busy; /* 0x204 */
};

struct Self_822E3310 {
    char pad0[0x10];
    Game_822E3310 *game;     /* 0x10 */
    Player_822E3310 *player; /* 0x14 */
    char pad18[0x2c - 0x18];
    int forced;  /* 0x2c */
    int armed;   /* 0x30 */
    int retry;   /* 0x34 */
    float timer; /* 0x38 */
};

extern "C" {
bool fn_8288B760(void *handle);
void fn_822315A0(std::tr1::_Ref_count_base *rep);
int fn_822CEFA0(Player_822E3310 *player);
void fn_822D0570(Self_822E3310 *self, int forced, int notIdle, int armed);
int fn_822CFA38(Player_822E3310 *player, int arg);
void fn_822CF300(Player_822E3310 *player, int mode);
}

template <> __forceinline void std::tr1::_Ptr_base<Target_822E3310>::_Decref()
{
    if (_Rep != 0) {
        fn_822315A0(_Rep);
    }
}

TargetPtr_822E3310 fn_82374520(Game_822E3310 *game);

extern "C" void fn_822E3310(Self_822E3310 *self, float dt)
{
    Player_822E3310 *player = self->player;
    Game_822E3310 *game;
    int active;
    int notIdle;
    float timer;

    if (player->handle != 0) {
        active = fn_8288B760(player->handle);
    } else {
        active = player->enabled;
    }
    if (active == 0) {
        return;
    }
    game = self->game;
    notIdle = game->state != 3;
    if (self->forced == 0) {
        bool report = fn_82374520(game).get() != 0 || game->state == 2 || game->busy != 0;
        if (!report) {
            goto tick;
        }
    }
    fn_822D0570(self, self->forced, notIdle, (self->armed != 0 && fn_822CEFA0(self->player) == 0) ? 1 : 0);
tick:
    timer = self->timer - dt;
    self->timer = timer;
    self->forced = 0;
    if (timer <= 0.0f && (!notIdle || self->retry != 0)) {
        self->timer = 0.5f;
        if (self->retry == 0 && fn_822CFA38(self->player, 0) == 0) {
            self->armed = 0;
        } else {
            self->retry = 0;
            self->armed = 1;
        }
    }
    if (self->player->mode == 3 && self->game->state == 3) {
        fn_822CF300(self->player, 0);
    }
}
