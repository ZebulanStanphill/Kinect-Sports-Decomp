#include <vector>

typedef struct Entity_82419810 {
    char pad0[0x40];
    int type; /* 0x40 */
    char pad44[0x48 - 0x44];
    int active; /* 0x48 */
    char pad4C[0x4c - 0x4c];
} Entity_82419810;

typedef struct Actor_82419810 {
    void **anims;     /* 0x00 */
    char pad4[0x10 - 0x4];
    int current;      /* 0x10 */
} Actor_82419810;

typedef struct Actors_82419810 {
    Actor_82419810 **byId; /* 0x0 */
} Actors_82419810;

typedef struct Game_82419810 {
    char pad0[0x8];
    Actors_82419810 *actors; /* 0x8 */
    char padC[0x1ba4 - 0xc];
    Entity_82419810 *entities;  /* 0x1ba4 */
    unsigned int entityCount;   /* 0x1ba8 */
} Game_82419810;

typedef struct Player_82419810 {
    int id; /* 0x0 */
    char pad4[0x1ac - 0x4];
} Player_82419810;

typedef struct Intro_82419810 {
    Game_82419810 *game; /* 0x0 */
    char pad4[0x8 - 0x4];
    std::vector<Player_82419810> players; /* 0x8 */
} Intro_82419810;

typedef union FloatBits_82419810 {
    unsigned int u;
    float f;
} FloatBits_82419810;

extern "C" {
extern unsigned int lbl_83265A28;
extern void fn_823608F8(Game_82419810 *game, int id, int flags);
extern void fn_822ABAF8(void *anim, const char *name);
extern int fn_8235D350(Game_82419810 *game, int type, int a, int b, unsigned int index);
extern void fn_823609C0(Game_82419810 *game, int id, int spot);

}

extern "C" void fn_82419810(Intro_82419810 *self)
{
    Entity_82419810 *entity;
    unsigned int n;
    unsigned int i;
    unsigned int start;
    int count;
    FloatBits_82419810 random;

    count = 0;
    n = self->game->entityCount;
    entity = self->game->entities;
    for (; n != 0; n--, entity++) {
        if (entity->type == 5 && entity->active != 0)
            count++;
    }
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    start = (int)((random.f - 1.0f) * (float)count);
    for (i = 1; i < self->players.size(); i++) {
        Actor_82419810 *actor;
        int spot;
        fn_823608F8(self->game, self->players[i].id, 0);
        actor = self->game->actors->byId[self->players[i].id];
        fn_822ABAF8(actor->anims[actor->current], "intro");
        spot = fn_8235D350(self->game, 5, 0, 1, start);
        fn_823609C0(self->game, self->players[i].id, spot);
        start = (start + 1) % count;
    }
}
