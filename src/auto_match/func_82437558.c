typedef struct LeaderboardRow_82437558 {
    char data[0x18];
} LeaderboardRow_82437558;

typedef struct Hud_82437558 {
    char pad00[0x48];
    char leaderboard[1];
} Hud_82437558;

typedef struct Game_82437558 {
    char pad00[0xd4];
    Hud_82437558 *hud;
} Game_82437558;

typedef struct Leaderboard_82437558 {
    Game_82437558 *game;
    char pad04[6];
    unsigned short title[0x77];
    int mode;
    char padFC[0x18];
    int type;
    char pad118[8];
    char ranking[0x18];

    struct {
        LeaderboardRow_82437558 *begin;
        LeaderboardRow_82437558 *end;
    } rows;

    char pad140[8];
    unsigned int round;
    char pad14C[8];
    unsigned int rounds;
} Leaderboard_82437558;

typedef struct Screen_82437558 {
    char pad00[0x40];
    Leaderboard_82437558 *leaderboard;
} Screen_82437558;

extern void fn_82358FD8(Game_82437558 *game, unsigned short *dest, int size, const char *key);
extern int fn_82528EE0(unsigned short *buffer, int size, const unsigned short *format, ...);
extern void fn_822A4830(void *leaderboard, int mode, int type);
extern void fn_822A4C18(void *leaderboard, int mode);
extern void fn_822A3E40(void *leaderboard, const unsigned short *title);
extern void fn_822A3EC0(void *leaderboard, Game_82437558 *game, const void *ranking,
                        const LeaderboardRow_82437558 *first, const LeaderboardRow_82437558 *second,
                        const LeaderboardRow_82437558 *third, unsigned char highlight);

static __forceinline unsigned int CountRows(Leaderboard_82437558 *board)
{
    return board->rows.end - board->rows.begin;
}

static __forceinline const LeaderboardRow_82437558 *GetRow(Leaderboard_82437558 *board, unsigned int index)
{
    if (CountRows(board) > index && board->round + 1 > index)
        return board->rows.begin + index;
    return 0;
}

void fn_82437558(Screen_82437558 *self)
{
    unsigned short subtitle[32];
    unsigned short title[256];
    Leaderboard_82437558 *board = self->leaderboard;
    unsigned int currentRound = board->round + 1;
    unsigned int totalRounds = board->rounds;
    void *hud = board->game->hud->leaderboard;
    const LeaderboardRow_82437558 *second;
    const LeaderboardRow_82437558 *third;

    if (currentRound < totalRounds) {
        fn_82358FD8(self->leaderboard->game, subtitle, 32, "leaderboard_round");
        fn_82528EE0(subtitle, 32, L"%ls %d", subtitle, self->leaderboard->round + 1);
    } else {
        fn_82358FD8(self->leaderboard->game, subtitle, 32, "leaderboard_results");
    }

    board = self->leaderboard;
    if (CountRows(board)) {
        second = GetRow(board, 1);
        third = GetRow(board, 2);
        fn_822A4830(hud, board->mode ? 2 : 1, board->type);
        fn_82528EE0(title, 256, L"%ls - %ls", self->leaderboard->title, subtitle);
        fn_822A4C18(hud, 1);
        fn_822A3E40(hud, title);
        board = self->leaderboard;
        fn_822A3EC0(hud, board->game, board->ranking, board->rows.begin, second, third, board->mode == 0);
    }
}
