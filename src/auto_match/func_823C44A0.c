typedef struct Model_823C44A0 {
    char pad0[0x48];
    int handle; /* 0x48 */
} Model_823C44A0;

typedef struct Player_823C44A0 {
    Model_823C44A0 **models; /* 0x00 */
    char pad4[0xc];
    int current;             /* 0x10 */
} Player_823C44A0;

typedef struct Score_823C44A0 {
    char pad0[0xc];
    unsigned int first;  /* 0x0c */
    char pad10[0x80];
    unsigned int second; /* 0x90 */
} Score_823C44A0;

typedef struct Timer_823C44A0 {
    char pad0[8];
    int running; /* 0x08 */
} Timer_823C44A0;

typedef struct Game_823C44A0 {
    char pad0[8];
    Player_823C44A0 ***players; /* 0x08 */
    void **huds;                /* 0x0c */
    char pad10[0x4ac];
    Score_823C44A0 *score;      /* 0x4bc */
    char pad4c0[0x4ec];
    int finished;               /* 0x9ac */
} Game_823C44A0;

extern char lbl_821AC494[];

extern void fn_8236BA88(Player_823C44A0 *player);
extern int fn_822ACAD8(int handle, const char *a, const char *b);
extern Timer_823C44A0 *fn_8225F160(void);
extern void fn_822AF138(void *hud, int mode);
extern void fn_823E37D0(Game_823C44A0 *self, Player_823C44A0 *winner, Player_823C44A0 *loser);
extern void fn_823693A0(Game_823C44A0 *self, int mode);
extern void fn_823C4850(Game_823C44A0 *self, Player_823C44A0 *player);

void fn_823C44A0(Game_823C44A0 *self)
{
    unsigned int winnerIndex;
    unsigned int loserIndex;
    Player_823C44A0 *winner;
    Player_823C44A0 *loser;

    fn_8236BA88((*self->players)[0]);
    fn_8236BA88((*self->players)[1]);
    if (self->score->first <= self->score->second) {
        if (self->score->first >= self->score->second) {
            return;
        }
        winnerIndex = 1;
        loserIndex = 0;
    } else {
        winnerIndex = 0;
        loserIndex = 1;
    }
    winner = (*self->players)[winnerIndex];
    loser = (*self->players)[loserIndex];
    fn_822ACAD8(winner->models[winner->current]->handle, lbl_821AC494, "wonmatch");
    fn_822ACAD8(loser->models[loser->current]->handle, lbl_821AC494, "lostmatch");
    if (fn_8225F160()->running == 0) {
        self->finished = 1;
    }
    fn_822AF138(self->huds[winnerIndex], 1);
    fn_822AF138(self->huds[loserIndex], 2);
    fn_823E37D0(self, winner, loser);
    fn_823693A0(self, 0);
    fn_823C4850(self, winner);
    fn_823C4850(self, loser);
}
