#include <string.h>

typedef struct Map_823C3BA0 {
    void *comp;
    void *head;
    unsigned int size; /* 0x08 */
} Map_823C3BA0;

typedef struct Team_823C3BA0 {
    Map_823C3BA0 **maps; /* 0x00 */
    char pad04[0x10 - 0x04];
    int current; /* 0x10 */
} Team_823C3BA0;

typedef struct Player_823C3BA0 {
    char pad000[0x1ec];
    int active; /* 0x1ec */
} Player_823C3BA0;

typedef struct Teams_823C3BA0 {
    Team_823C3BA0 **teams;
} Teams_823C3BA0;

typedef struct Court_823C3BA0 {
    char pad00[0x2c];
    void *layout; /* 0x2c */
} Court_823C3BA0;

typedef struct Slots_823C3BA0 {
    int first;
    int last;
    int end;
} Slots_823C3BA0;

typedef struct Placement_823C3BA0 {
    int index;
    int a;
    Slots_823C3BA0 slots;
    unsigned char done;
} Placement_823C3BA0;

static __forceinline void Slots_Init(Slots_823C3BA0 *slots)
{
    slots->first = 0;
    slots->last = 0;
    slots->end = 0;
}

typedef struct Match_823C3BA0 {
    char pad0000[0x8];
    Teams_823C3BA0 *teams; /* 0x0008 */
    char setup[0x42c - 0xc]; /* 0x000c */
    int phase;              /* 0x042c */
    char pad0430[0x4b8 - 0x430];
    void *camera; /* 0x04b8 */
    char pad04BC[0x9a0 - 0x4bc];
    Court_823C3BA0 *court; /* 0x09a0 */
    char pad09A4[0xd80 - 0x9a4];
    int servingTeam; /* 0x0d80 */
    char pad0D84[0xe10 - 0xd84];
    void *ball; /* 0x0e10 */
    char pad0E14[0xe24 - 0xe14];
    int defaultTeam; /* 0x0e24 */
    char pad0E28[0xef4 - 0xe28];
    float timer; /* 0x0ef4 */
    char pad0EF8[0x1090 - 0xef8];
    char state[4]; /* 0x1090 */
} Match_823C3BA0;

extern void fn_8236BA88(Team_823C3BA0 *team);
extern Player_823C3BA0 *fn_822ABA88(Map_823C3BA0 *map, unsigned int key);
extern void fn_823693A0(Match_823C3BA0 *self, Player_823C3BA0 *player);
extern void fn_823E6E98(Match_823C3BA0 *self, void *layout, Placement_823C3BA0 *placement);
extern Match_823C3BA0 *fn_823D9D60(Match_823C3BA0 *self, int side);
extern void fn_823E88F0(Placement_823C3BA0 *placement, Teams_823C3BA0 *teams, void *setup, void *state);
extern void fn_823C4850(Match_823C3BA0 *self, Team_823C3BA0 *team);
extern void fn_82369A00(Match_823C3BA0 *self, void *ball, Court_823C3BA0 *court, int mode);
extern void fn_825275B0(void *ball);
extern void fn_823C2148(Match_823C3BA0 *self, unsigned char active, unsigned char reset);
extern void fn_823CC298(void *camera, int flags);

void fn_823C3BA0(Match_823C3BA0 *self)
{
    int serving;
    Team_823C3BA0 *server;
    Team_823C3BA0 *receiver;
    Map_823C3BA0 *map;
    unsigned int count;
    unsigned int i;
    Court_823C3BA0 *court;
    Placement_823C3BA0 placement;

    fn_8236BA88(self->teams->teams[0]);
    fn_8236BA88(self->teams->teams[1]);
    serving = self->servingTeam;
    if (serving == -1) {
        serving = self->defaultTeam;
    }
    server = self->teams->teams[serving];
    receiver = self->teams->teams[serving == 0];
    map = server->maps[server->current];
    count = map->size;
    for (i = 0; i < count; i++) {
        Player_823C3BA0 *player = fn_822ABA88(map, i);

        if (player->active != 0) {
            fn_823693A0(self, player);
            break;
        }
    }
    placement.a = 0;
    court = self->court;
    placement.index = -1;
    memset(&placement.slots, 0, sizeof(placement.slots));
    placement.done = 0;
    fn_823E6E98(self, court->layout, &placement);
    fn_823D9D60(fn_823D9D60(self, 0), 1);
    fn_823E88F0(&placement, self->teams, self->setup, self->state);
    fn_823C4850(self, server);
    fn_823C4850(self, receiver);
    fn_82369A00(self, self->ball, court, 2);
    if (self->phase != 2) {
        fn_825275B0(self->ball);
    }
    self->phase = 2;
    fn_823C2148(self, 1, 1);
    self->timer = 0.0f;
    fn_823CC298(self->camera, 0x20);
}
