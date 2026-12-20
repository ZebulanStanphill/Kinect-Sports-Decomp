struct Player_82459000 {
    char pad0[0x84];
    int f84;
    char pad88[0x98 - 0x88];
    unsigned int f98;
    unsigned int f9c;
    char pada0[0xb0 - 0xa0];
    int fb0;
    char padb4[4];
    int fb8;
};

struct Handle_82459000;
extern "C" void fn_822315A0(Handle_82459000 *handle);

struct PlayerRef_82459000 {
    Player_82459000 *player;
    Handle_82459000 *handle;

    __forceinline ~PlayerRef_82459000()
    {
        if (handle != 0) {
            fn_822315A0(handle);
        }
    }
};

struct Side_82459000 {
    char pad0[0x2c];
    int playerId;
};

struct Scorer_82459000 {
    virtual void Slot0();
    virtual int ScoreFor(Side_82459000 *side);
};

struct ScorerHolder_82459000 {
    char pad0[0x10];
    Scorer_82459000 *scorer;
};

struct Round_82459000 {
    void *players;
    char pad4[0x24];
    ScorerHolder_82459000 holder;
    char pad3c[0x58 - 0x3c];
    void *log;
    int pending;
};

extern "C" PlayerRef_82459000 fn_82458910(void *players, int playerId);
extern "C" void fn_82264CE0(void *log, int kind, int scoreA, int scoreB, unsigned int totalA, int a84,
                            int ab0, int ab8, unsigned int totalB, int b84, int bb0, int bb8);
extern "C" __declspec(noreturn) void fn_82F63108(void);

static __forceinline int ScoreFor(ScorerHolder_82459000 *holder, Side_82459000 *side)
{
    if (holder->scorer == 0) {
        fn_82F63108();
    }
    return holder->scorer->ScoreFor(side);
}

extern "C" void fn_82459000(Round_82459000 *self, Side_82459000 *sideA, Side_82459000 *sideB, int kind)
{
    PlayerRef_82459000 refA = fn_82458910(self->players, sideA->playerId);
    PlayerRef_82459000 refB = fn_82458910(self->players, sideB->playerId);
    Player_82459000 *a = refA.player;
    Player_82459000 *b = refB.player;
    int bb8 = b->fb8;
    int bb0 = b->fb0;
    int b84 = b->f84;
    unsigned int b98 = b->f98;
    unsigned int b9c = b->f9c;
    int ab8 = a->fb8;
    int ab0 = a->fb0;
    int a84 = a->f84;
    unsigned int a98 = a->f98;
    unsigned int a9c = a->f9c;
    int scoreB = ScoreFor(&self->holder, sideB);
    int scoreA = ScoreFor(&self->holder, sideA);

    fn_82264CE0(self->log, kind, scoreA, scoreB, a98 + a9c, a84, ab0, ab8, b98 + b9c, b84, bb0, bb8);
    self->pending = 0;
}
