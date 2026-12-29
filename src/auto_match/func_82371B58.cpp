struct Team_82371B58 {
    char pad[8];
    unsigned count;
    char padC[0x14];
    float score;
};

struct Player_82371B58 {
    char pad0[0x24];
    int active;
    char pad28[0x4c];
    void *profile;
};

struct Side_82371B58 {
    Team_82371B58 **teams;
    char pad4[12];
    int index;

    __forceinline Team_82371B58 *current()
    {
        return teams[index];
    }
};

struct List_82371B58 {
    Side_82371B58 **begin, **end;

    __forceinline int size()
    {
        return end - begin;
    }

    __forceinline Side_82371B58 *&at(int i)
    {
        return begin[i];
    }
};

struct Options_82371B58 {
    char pad[0x40];
    unsigned type;
};

struct Session_82371B58 {
    char pad[0x14];
    int id;
};

struct Game_82371B58 {
    char pad[8];
    List_82371B58 *sides;
    char padC[0x94];
    int options;
    char padA4[0x160];
    int mode;
    char pad208[0x80c];
    char stats[1];
};

extern "C" {
extern void *lbl_83265988;
Player_82371B58 *fn_822ABA88(Team_82371B58 *, unsigned);
unsigned char fn_828EA5F8(void *);
unsigned char fn_828EA840(void *);
void fn_82387520(void *, void *, int, unsigned);
int fn_82359AC8(Game_82371B58 *);
void fn_824B7FF8(void *, int, int);
void fn_824B80F8(void *, int, int);
void *fn_824B8548();
void fn_824BAF40(void *, void *, int, int, int);
Session_82371B58 *fn_8225F160();
int fn_822AA7E0(Side_82371B58 *);
void fn_824B7EB0(void *, int, int, int, int, int);
}

extern "C" void fn_82371B58(Game_82371B58 *game)
{
    if (game->options && ((Options_82371B58 *)game->options)->type == 1)
        return;
    for (int i = 0; i < game->sides->size(); ++i) {
        for (unsigned j = 0; j < game->sides->at(i)->current()->count; ++j) {
            Player_82371B58 *player = fn_822ABA88(game->sides->at(i)->current(), j);
            if (!player->active)
                continue;
            void *profile = player->profile;
            if (!profile || !fn_828EA5F8(profile))
                continue;
            fn_82387520(game->stats, profile, i, j);
            if (!fn_828EA840(profile))
                continue;
            if (game->mode == 2) {
                fn_824B7FF8(profile, fn_82359AC8(game), (int)game->sides->at(i)->current()->score);
                fn_824BAF40(fn_824B8548(), profile, 0, 1, 0);
            } else if (game->mode == 1) {
                fn_824B80F8(profile, fn_82359AC8(game), (int)game->sides->at(i)->current()->score);
                fn_824BAF40(fn_824B8548(), profile, 0, 0, 1);
            } else {
                if (profile == lbl_83265988) {
                    Side_82371B58 **teams = game->sides->begin;
                    int other = !i;
                    int count = fn_822AA7E0(teams[i]);
                    int opponents = fn_822AA7E0(teams[other]);
                    float score = game->sides->at(i)->current()->score;
                    float against = game->sides->at(other)->current()->score;
                    Session_82371B58 *session = fn_8225F160();
                    fn_824B7EB0(profile, session->id, count, opponents, (int)score, (int)against);
                }
                fn_824BAF40(fn_824B8548(), profile, fn_8225F160()->id, 0, 0);
            }
        }
    }
}
