typedef struct Target_8238E190 {
    char pad000[0x4];
    void *active; /* 0x004 */
    char pad008[0x1c4];
    int id;      /* 0x1cc */
    float value; /* 0x1d0 */
    int flag;    /* 0x1d4 */
    float scale; /* 0x1d8 */
    float x;     /* 0x1dc */
    float y;     /* 0x1e0 */
} Target_8238E190;

typedef struct Player_8238E190 {
    char pad000[0x1ec];
    Target_8238E190 *target; /* 0x1ec */
    char pad1f0[0x10];
    float value; /* 0x200 */
    char pad204[0xc];
    int id; /* 0x210 */
} Player_8238E190;

typedef struct Scene_8238E190 {
    char pad00[0x10];
    void *handle; /* 0x10 */
} Scene_8238E190;

typedef struct Game_8238E190 {
    char pad000[0xd4];
    Scene_8238E190 *scene; /* 0x0d4 */
    char pad0d8[0x58c];
    Player_8238E190 *player; /* 0x664 */
} Game_8238E190;

typedef struct Obj_8238E190 {
    char pad00[0x8];
    Game_8238E190 *game; /* 0x08 */
} Obj_8238E190;

extern void fn_8229EEA0(void *handle);

void fn_8238E190(Obj_8238E190 *self)
{
    Player_8238E190 *player;
    Target_8238E190 *target;
    float value;
    int id;

    fn_8229EEA0(self->game->scene->handle);
    player = self->game->player;
    value = player->value;
    if (value > 0.0f) {
        target = player->target;
        id = player->id;
        if (target->active != 0) {
            target->flag = 1;
            target->id = id;
            target->value = value;
            target->scale = 1.5f;
            target->x = 1.0f;
            target->y = 1.0f;
        }
    }
}
