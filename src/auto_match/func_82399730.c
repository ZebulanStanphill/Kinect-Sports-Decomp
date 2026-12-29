typedef struct Player_82399730 {
    char pad[0x24];
    int active;
    char pad28[0x214 - 0x28];
    int id;
} Player_82399730;

typedef struct Team_82399730 {
    char pad[8];
    unsigned count;
} Team_82399730;

typedef struct Side_82399730 {
    Team_82399730 **teams;
    int pad[3];
    int current;
} Side_82399730;

typedef struct Options_82399730 {
    char pad[0x40];
    unsigned type;
} Options_82399730;

typedef struct Game_82399730 {
    char pad[8];
    Side_82399730 ***sides;
    char padc[0xa0 - 12];
    Options_82399730 *options;
    char pada4[0x178 - 0xa4];
    int mode;
    char pad17c[0x2a4 - 0x17c];
    int started;
    char pad2a8[0x844 - 0x2a8];
    int level;
} Game_82399730;

typedef struct Network_82399730 {
    int pad;
    unsigned char live;
} Network_82399730;

extern Network_82399730 *lbl_832975B0;
extern Network_82399730 *fn_82250A18(void);
extern Player_82399730 *fn_822ABA88(Team_82399730 *, unsigned);
extern int fn_82397F30(Game_82399730 *);
extern int lbl_831C996C;
extern void fn_8225FE40(int, const char *, int, int, int, int, int, int, int, int, int, int);

static __forceinline Team_82399730 *Current(Side_82399730 *side)
{
    return side->teams[side->current];
}

void fn_82399730(Game_82399730 *game)
{
    Side_82399730 **sides = *game->sides;
    Side_82399730 *left = sides[0];
    unsigned n = Current(left)->count;
    int a = fn_822ABA88(Current(left), 0)->active != 0;
    int b = n > 1 ? fn_822ABA88(Current(left), 1)->active != 0 : 0;
    int idA = fn_822ABA88(Current(left), 0)->id;
    int idB = n > 1 ? fn_822ABA88(Current(left), 1)->id : 0;
    Side_82399730 *right = sides[1];
    unsigned m = Current(right)->count;
    int c = fn_822ABA88(Current(right), 0)->active != 0;
    int d = m > 1 ? fn_822ABA88(Current(right), 1)->active != 0 : 0;
    int idC = fn_822ABA88(Current(right), 0)->id;
    int idD = m > 1 ? fn_822ABA88(Current(right), 1)->id : 0;
    int level = game->level >= 0 ? game->level : 0;
    int cap;
    int special;
    const char *name;
    cap = level < 3 ? level : 3;
    special = (int)game->options && game->options->type == 1;
    if (!game->mode) {
        Network_82399730 *network = lbl_832975B0;
        unsigned char live;
        if (!lbl_832975B0)
            network = fn_82250A18();
        live = network->live;
        if (fn_82397F30(game))
            name = live ? "Doubles LIVE" : "Doubles Local";
        else
            name = live ? "Singles LIVE" : "Singles Local";
    } else if (game->mode == 1)
        name = "Rally";
    else
        name = "TwinBat";
    fn_8225FE40(lbl_831C996C, name, special, cap, a, idA, b, idB, c, idC, d, idD);
    game->started = 1;
}
