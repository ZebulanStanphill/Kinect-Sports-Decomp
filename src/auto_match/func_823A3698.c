typedef struct Target_823A3698 {
    char pad000[0x4];
    void *active; /* 0x004 */
    char pad008[0x1c4];
    int id;      /* 0x1cc */
    float value; /* 0x1d0 */
    int flag;    /* 0x1d4 */
    float scale; /* 0x1d8 */
    float x;     /* 0x1dc */
    float y;     /* 0x1e0 */
} Target_823A3698;

typedef struct Player_823A3698 {
    char pad000[0x40];
    Target_823A3698 *target; /* 0x040 */
    char pad044[0xf4];
    float value; /* 0x138 */
    int id;      /* 0x13c */
} Player_823A3698;

typedef struct Scene_823A3698 {
    char pad00[0x10];
    void *handle; /* 0x10 */
} Scene_823A3698;

typedef struct Game_823A3698 {
    char pad000[0x94];
    void *hud; /* 0x094 */
    char pad098[0x3c];
    Scene_823A3698 *scene; /* 0x0d4 */
    char pad0d8[0x204];
    Player_823A3698 *player; /* 0x2dc */
} Game_823A3698;

typedef struct Obj_823A3698 {
    char pad00[0x8];
    Game_823A3698 *game; /* 0x08 */
} Obj_823A3698;

extern void fn_8229EEA0(void *handle);
extern int fn_82399BA0(Game_823A3698 *game);
extern void fn_822A0E10(Scene_823A3698 *scene, int value);
extern void fn_8239D1D0(Game_823A3698 *game);
extern void fn_82490FC8(void *hud);

void fn_823A3698(Obj_823A3698 *self)
{
    Player_823A3698 *player;
    Target_823A3698 *target;
    float value;
    int id;

    fn_8229EEA0(self->game->scene->handle);
    if (fn_82399BA0(self->game) == 0) {
        fn_822A0E10(self->game->scene, 1);
    }
    fn_8239D1D0(self->game);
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
    fn_82490FC8(self->game->hud);
}
