extern "C" {
void fn_822315A0(void *rep);
unsigned char *fn_8225F670(void);
int fn_8225FDE0(int category, int level);
unsigned char fn_82E1CAD0(int category);
void fn_82E1CB88(const char *name, int value);
void fn_82E1CCA8(void);
extern int lbl_83276584;
}

struct Stats_82458E80 {
    char pad00[0x34];
    int blocks; // 0x34
    char pad38[0x10];
    int hitsA; // 0x48
    int hitsB; // 0x4c
    char pad50[0x10];
    int knockdowns; // 0x60
    int pad64;
    int stuns; // 0x68
};

// A strong reference: the stats object and its reference count.
struct StatsPtr_82458E80 {
    Stats_82458E80 *ptr;
    void *rep;

    __forceinline ~StatsPtr_82458E80()
    {
        if (rep != 0) {
            fn_822315A0(rep);
        }
    }
};

struct Player_82458E80 {
    char pad00[0x2c];
    int id; // 0x2c
};

extern "C" StatsPtr_82458E80 fn_82458910(int owner, int playerId);

struct Game_82458E80 {
    int owner;
    char pad04[0x54];
    int round; // 0x58
};

static __forceinline void LogRoundEnd(int matchCounter, int round, int hitsB0, int hitsA0, int blocks0,
                                      int knockdowns0, int stuns0, int hitsB1, int hitsA1, int blocks1,
                                      int knockdowns1, int stuns1)
{
    if (*fn_8225F670() != 0) {
        if (fn_8225FDE0(0x16, 1) == 0 && fn_82E1CAD0(0x16) != 0) {
            fn_82E1CB88("MatchCounter", matchCounter);
            fn_82E1CB88("Round", round);
            fn_82E1CB88("Player0TotalHits", hitsA0 + hitsB0);
            fn_82E1CB88("Player0TotalBlocks", blocks0);
            fn_82E1CB88("Player0TotalKnockedDown", knockdowns0);
            fn_82E1CB88("Player0TotalStunned", stuns0);
            fn_82E1CB88("Player1TotalHits", hitsA1 + hitsB1);
            fn_82E1CB88("Player1TotalBlocks", blocks1);
            fn_82E1CB88("Player1TotalKnockedDown", knockdowns1);
            fn_82E1CB88("Player1TotalStunned", stuns1);
            fn_82E1CCA8();
        }
    }
}

extern "C" void fn_82458E80(Game_82458E80 *game, Player_82458E80 *player0, Player_82458E80 *player1)
{
    StatsPtr_82458E80 stats0 = fn_82458910(game->owner, player0->id);
    StatsPtr_82458E80 stats1 = fn_82458910(game->owner, player1->id);
    Stats_82458E80 *s0 = stats0.ptr;
    Stats_82458E80 *s1 = stats1.ptr;

    LogRoundEnd(lbl_83276584, game->round, s0->hitsB, s0->hitsA, s0->blocks, s0->knockdowns, s0->stuns,
                s1->hitsB, s1->hitsA, s1->blocks, s1->knockdowns, s1->stuns);
    game->round++;
}
