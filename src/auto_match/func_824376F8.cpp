#include <vector>

struct Element_82357010 {
    int data[23];
};

template <> void std::vector<Element_82357010>::push_back(const Element_82357010 &item);

struct Result_824376F8 {
    char pad00[0x48];
    int score; /* 0x48 */
};

struct Group_824376F8 {
    int pad00;
    std::vector<Element_82357010> items; /* 0x04 */
    int value;                           /* 0x14 */
};

struct Round_824376F8 {
    char pad00[0x10];
};

struct Player_824376F8 {
    void **rounds; /* 0x00 */
    char pad04[0x10 - 0x4];
    int round; /* 0x10 */
};

struct Players_824376F8 {
    Player_824376F8 **first; /* 0x00 */
    Player_824376F8 **last;  /* 0x04 */
};

struct Lineup_824376F8 {
    char pad000[0x1c4];
    void **first; /* 0x1c4 */
    void **last;  /* 0x1c8 */
};

struct Team_824376F8 {
    char pad00[0x5c];
    Lineup_824376F8 *lineup; /* 0x5c */
    char pad60[0xbc - 0x60];
    int playerCount; /* 0xbc */
};

struct Mode_824376F8 {
    char pad00[0x40];
    unsigned int kind; /* 0x40 */
};

struct Game_824376F8 {
    char pad000[0x8];
    std::vector<Player_824376F8 *> *players; /* 0x008 */
    char pad00c[0xa0 - 0xc];
    int mode; /* 0x0a0 */
    char pad0a4[0x174 - 0xa4];
    Team_824376F8 *team; /* 0x174 */
};

struct Hud_824376F8 {
    char pad000[0x1ec];
    int handle; /* 0x1ec */
};

struct View_824376F8 {
    char pad00[0x40];
    Hud_824376F8 *hud; /* 0x40 */
};

struct Manager_824376F8 {
    Game_824376F8 *game; /* 0x000 */
    View_824376F8 *view; /* 0x004 */
    char pad008[0xf8 - 0x8];
    int value; /* 0x0f8 */
    char pad0fc[0x120 - 0xfc];
    Group_824376F8 all;     /* 0x120 */
    Group_824376F8 *groups; /* 0x138 */
    char pad13c[0x148 - 0x13c];
    unsigned int current; /* 0x148 */
    char pad14c[0x198 - 0x14c];
    int done; /* 0x198 */
};

struct Self_824376F8 {
    char pad00[0x40];
    Manager_824376F8 *manager; /* 0x40 */
};

struct Temp_824376F8 {
    int data[2];
};

extern "C" {
unsigned char fn_824369C0(Self_824376F8 *self, Group_824376F8 *group);
void fn_8243E3C8(Group_824376F8 *group, int mode);
Result_824376F8 *fn_8243E578(Group_824376F8 *group, int index);
void *fn_822ABA88(void *round, int flags);
void fn_8242C6A0(Game_824376F8 *game, void *object, float score, int flags);
void fn_82436130(Temp_824376F8 *out, Self_824376F8 *self, void *object);
void fn_82261BE0(int handle, int two, int three, int four, float a, float b, float c, float d);
}

extern "C" void fn_824376F8(Self_824376F8 *self)
{
    if (self->manager->done == 0 && fn_824369C0(self, &self->manager->groups[self->manager->current])) {
        Manager_824376F8 *manager;
        Game_824376F8 *game;
        Team_824376F8 *team;
        float scores[8];
        unsigned int i;
        int k;

        manager = self->manager;
        manager->groups[manager->current].value = manager->value;
        fn_8243E3C8(&self->manager->groups[self->manager->current], 0);
        for (i = 0; i <= self->manager->current; i++) {
            std::vector<Element_82357010> &all = self->manager->all.items;
            Group_824376F8 *group = &self->manager->groups[i];

            for (unsigned int j = 0; j < group->items.size(); j++) {
                all.push_back(group->items[j]);
            }
        }
        fn_8243E3C8(&self->manager->all, 0);
        fn_8243E3C8(&self->manager->all, 2);
        manager = self->manager;
        game = manager->game;
        team = game->team;
        if (team->lineup->last - team->lineup->first == 1 &&
            (game->mode == 0 || ((Mode_824376F8 *)game->mode)->kind != 1)) {
            for (k = 0; k < team->playerCount; k++) {
                Result_824376F8 *result = fn_8243E578(&manager->all, k);

                if (result != 0) {
                    Player_824376F8 *player = (*game->players)[k];
                    void *object = fn_822ABA88(player->rounds[player->round], 0);
                    Temp_824376F8 temp;
                    int n;

                    fn_8242C6A0(game, object, (float)result->score * 0.01f, 0);
                    fn_82436130(&temp, self, object);
                    manager = self->manager;
                    for (n = 0; n < (int)manager->game->players->size(); n++) {
                    }
                }
                game = manager->game;
                team = game->team;
            }
        }
        manager->done = 1;
        for (k = 0; k <= 7; k++) {
            Result_824376F8 *result = fn_8243E578(&self->manager->groups[self->manager->current], k);

            if (result != 0) {
                scores[k] = (float)result->score * 0.01f;
            } else {
                scores[k] = -1.0f;
            }
        }
        k = self->manager->game->team->playerCount;
        fn_82261BE0(self->manager->view->hud->handle, k > 1, k > 2, k > 3, scores[0], scores[1], scores[2],
                    scores[3]);
    }
}
