#include <string.h>

typedef struct Game_823352D8 Game_823352D8;

typedef struct {
    char pad[0x20];
    void *lookup;
} Player_823352D8;

typedef struct {
    char pad[0x114];
    Player_823352D8 *player;
    char pad118[0x238 - 0x118];
    Game_823352D8 **game;
    char pad23c[0x29c - 0x23c];
    int currentGroup;
} Context_823352D8;

typedef struct {
    char pad[0xc];
    int side;
    char pad10[0x230 - 0x10];
    Context_823352D8 *context;
} Owner_823352D8;

extern int fn_822C72E0(void *, const char *);
extern void fn_822C8C08(Player_823352D8 *, const char *);
extern const char *fn_8235D350(Game_823352D8 *game, int type, int side, int useIndex, int index);

void fn_823352D8(Owner_823352D8 *self, unsigned int type, int direct)
{
    const char *name;
    int group;
    Context_823352D8 *context;
    switch (type) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 11:
    case 12:
        group = 1;
        break;
    case 0:
    case 8:
    case 13:
        group = 2;
        break;
    case 10:
        group = 3;
        break;
    case 9:
        group = 4;
        break;
    default:
        return;
    }
    name = fn_8235D350(*self->context->game, group, self->side, 0, 0);
    context = self->context;
    if (strlen(name) != 0) {
        if (direct)
            fn_822C8C08(context->player, name);
        else
            fn_822C72E0(context->player->lookup, name);
    }
    self->context->currentGroup = group;
}
