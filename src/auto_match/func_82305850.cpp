typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

struct Facing_82305850 {
    __vector4 v;

    __forceinline Facing_82305850()
    {
    }

    __forceinline Facing_82305850(__vector4 x) : v(x)
    {
    }
};

typedef struct Body_82305850 {
    char pad000[0x130];
    __vector4 position; /* 0x130 */
    char pad140[0x20];
    int active; /* 0x160 */
} Body_82305850;

typedef struct Role_82305850 {
    char pad00[0x1c];
    int kind; /* 0x1c */
} Role_82305850;

typedef struct Player_82305850 {
    char pad000[0x24];
    Body_82305850 *body; /* 0x024 */
    int side;            /* 0x028 */
    int team;            /* 0x02c */
    char pad030[0x50];
    __vector4 position; /* 0x080 */
    char pad090[0x80];
    Role_82305850 *role; /* 0x110 */
} Player_82305850;

typedef struct Slot_82305850 {
    char pad00[0x24];
    unsigned char blocked; /* 0x24 */
    char pad25[0xb];
} Slot_82305850;

typedef struct Game_82305850 {
    char pad0000[0x9a0];
    Player_82305850 *ballOwner; /* 0x09a0 */
    char pad09a4[0x6ec];
    Slot_82305850 slots[14]; /* 0x1090 */
} Game_82305850;

typedef struct Self_82305850 {
    int pad00[3];
    Player_82305850 *player; /* 0x0c */
    Game_82305850 *game;     /* 0x10 */
} Self_82305850;

extern "C" {
extern int fn_823691B0(Game_82305850 *game, Player_82305850 *player, __vector4 *position,
                       __vector4 *rotation);
extern int fn_823D9758(Game_82305850 *game, __vector4 position);
extern int fn_823692A0(Game_82305850 *game, int index, int side);
extern Facing_82305850 fn_822C4448(Player_82305850 *player, Game_82305850 *game, int c,
                                   unsigned char useBody);
extern int fn_82305EC8(Game_82305850 *game, int team, float time, int arg, __vector4 from, __vector4 facing,
                       __vector4 keeper, __vector4 self);
extern int fn_82306100(float time, int arg, __vector4 from, __vector4 facing, __vector4 keeper,
                       __vector4 self, __vector4 own);
}

static __forceinline Player_82305850 *AsKeeper_82305850(Player_82305850 *player)
{
    return player->role->kind == 3 ? player : 0;
}

static __forceinline __vector4 GetPosition_82305850(Player_82305850 *player)
{
    Body_82305850 *body = player->body;

    if (body != 0 && body->active != 0) {
        return body->position;
    }
    return player->position;
}

extern "C" int fn_82305850(Self_82305850 *self, float time, int fallback, int arg)
{
    Player_82305850 *owner = self->game->ballOwner;
    __vector4 selfPos;
    __vector4 ownerPos;

    if (owner != 0) {
        Slot_82305850 *slot = &self->game->slots[self->player->team * 7 + self->player->side];
        unsigned char blocked = slot->blocked;
        int selfFound;
        int ownerFound;

        slot->blocked = 0;
        selfFound = fn_823691B0(self->game, self->player, &selfPos, 0);
        slot->blocked = blocked;
        ownerFound = fn_823691B0(self->game, owner, &ownerPos, 0);
        if ((ownerFound & selfFound) != 0) {
            if (fn_823D9758(self->game, ownerPos) == 0 || fn_823D9758(self->game, selfPos) == 0) {
                Game_82305850 *game = self->game;
                Player_82305850 *other = (Player_82305850 *)fn_823692A0(game, owner->side, owner->team);

                if (other != 0) {
                    Player_82305850 *keeper = AsKeeper_82305850(other);

                    if (keeper != 0) {
                        __vector4 from = owner->position;
                        Facing_82305850 facing = fn_822C4448(owner, game, 1, 1);
                        __vector4 keeperPos = GetPosition_82305850(keeper);

                        if (fn_82305EC8(self->game, self->player->team, time, arg, from, facing.v, keeperPos,
                                        selfPos) != 0) {
                            return 1;
                        }
                        if (fallback != 0) {
                            return fn_82306100(time, arg, from, facing.v, keeperPos, selfPos,
                                               self->player->position);
                        }
                    }
                }
            }
        }
    }
    return 0;
}
