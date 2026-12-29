typedef struct Player_82396620 {
    char pad[0x24];
    int active;
    char pad28[0x74 - 0x28];
    void *profile;
} Player_82396620;

typedef struct Team_82396620 {
    char pad[8];
    unsigned count;
    char padc[0x20 - 12];
    float score;
} Team_82396620;

typedef struct Side_82396620 {
    Team_82396620 **teams;
    int pad[3];
    int current;
} Side_82396620;

typedef struct Sides_82396620 {
    Side_82396620 **first, **last;
} Sides_82396620;

typedef struct Options_82396620 {
    char pad[0x40];
    unsigned type;
} Options_82396620;

typedef struct Game_82396620 {
    char pad[8];
    Sides_82396620 *sides;
    char padc[0xa0 - 12];
    Options_82396620 *options;
    char pada4[0x178 - 0xa4];
    int mode;
    char pad17c[0x8d4 - 0x17c];
    char results[1];
} Game_82396620;

typedef struct Session_82396620 {
    char pad[0x14];
    int id;
} Session_82396620;

extern Player_82396620 *fn_822ABA88(Team_82396620 *, unsigned);
extern unsigned char fn_828EA5F8(void *);
extern unsigned char fn_828EA840(void *);
extern void fn_823A0BD0(void *, void *, int, unsigned);
extern int fn_82359AC8(Game_82396620 *);
extern void fn_824B7CA0(void *, int, int);
extern void fn_824B7DA8(void *, int, int);
extern void *fn_824B8548(void);
extern void fn_824BA378(void *, void *, int, int, int);
extern int fn_822AA7E0(Side_82396620 *);
extern void *lbl_83265988;
extern Session_82396620 *fn_8225F160(void);
extern void fn_824B7B48(void *, int, int, int, int, int);

static __forceinline Team_82396620 *Current(Side_82396620 *side)
{
    return side->teams[side->current];
}

static __forceinline int Size(Sides_82396620 *sides)
{
    return sides->last - sides->first;
}

void fn_82396620(Game_82396620 *game)
{
    int i;
    if ((int)game->options && game->options->type == 1)
        return;
    for (i = 0; i < Size(game->sides); ++i) {
        unsigned j;
        for (j = 0; j < Current(game->sides->first[i])->count; ++j) {
            Player_82396620 *player = fn_822ABA88(Current(game->sides->first[i]), j);
            if (player->active) {
                void *profile = player->profile;
                if (profile && fn_828EA5F8(profile)) {
                    fn_823A0BD0(game->results, profile, i, j);
                    if (fn_828EA840(profile)) {
                        if (game->mode == 1) {
                            fn_824B7CA0(profile, fn_82359AC8(game),
                                        (int)Current(game->sides->first[i])->score);
                            fn_824BA378(fn_824B8548(), profile, 0, 1, 0);
                        } else if (game->mode == 2) {
                            fn_824B7DA8(profile, fn_82359AC8(game),
                                        (int)Current(game->sides->first[i])->score);
                            fn_824BA378(fn_824B8548(), profile, 0, 0, 1);
                        } else {
                            Side_82396620 **sides = game->sides->first;
                            int a = fn_822AA7E0(sides[i]);
                            int b = fn_822AA7E0(sides[!i]);
                            float score = Current(game->sides->first[i])->score;
                            float opponent = Current(game->sides->first[!i])->score;
                            if (profile == lbl_83265988) {
                                Session_82396620 *session = fn_8225F160();
                                fn_824B7B48(profile, session->id, a, b, (int)score, (int)opponent);
                            }
                            fn_824BA378(fn_824B8548(), profile, fn_8225F160()->id, 0, 0);
                        }
                    }
                }
            }
        }
    }
}
