typedef struct Caption_82293CA8 Caption_82293CA8;

typedef struct Ui_82374BB8 {
    char pad0[0x14];
    Caption_82293CA8 *caption; /* 0x14 */
    int pad18;
    int strings;               /* 0x1c */
} Ui_82374BB8;

typedef struct Player_82374BB8 {
    char pad0[0xa8];
    char name[4];              /* 0xa8 */
} Player_82374BB8;

typedef struct Team_82374BB8 {
    Player_82374BB8 **players; /* 0x00 */
    char pad4[0xc];
    int current;               /* 0x10 */
} Team_82374BB8;

typedef struct Profile_82374BB8 {
    char pad0[0x168];
    unsigned int signIn;       /* 0x168 */
    int local;                 /* 0x16c */
} Profile_82374BB8;

typedef struct Game_82374BB8 {
    char pad0[8];
    Team_82374BB8 ***teams;    /* 0x08 */
    char padc[0xc8];
    Ui_82374BB8 *ui;           /* 0xd4 */
} Game_82374BB8;

extern float lbl_831D1B28[];
extern char lbl_820E975C[];
extern int fn_82372F88(Game_82374BB8 *game);
extern Profile_82374BB8 *fn_822AA770(Team_82374BB8 *team);
extern unsigned char fn_8288B760(unsigned int signIn);
extern void fn_82292B40(void);
extern void fn_82358FD8(int strings, unsigned short *buf, int size, const char *id);
extern void fn_8229D5C0(Caption_82293CA8 *c, const void *a, const void *b, const void *d, int human,
                        float time);

static __forceinline int IsLocal(Profile_82374BB8 *profile)
{
    if (profile->signIn != 0) {
        return fn_8288B760(profile->signIn);
    }
    return profile->local;
}

void fn_82374BB8(Game_82374BB8 *game)
{
    unsigned short text[0x400];
    Team_82374BB8 *winner;
    Profile_82374BB8 *profile;
    Player_82374BB8 *player;
    Ui_82374BB8 *ui;
    float time;
    int human;

    winner = (*game->teams)[fn_82372F88(game)];
    profile = fn_822AA770(winner);
    if (profile != 0 && IsLocal(profile)) {
        human = 1;
        fn_82292B40();
    } else {
        human = 0;
    }
    player = winner->players[winner->current];
    ui = game->ui;
    time = lbl_831D1B28[0x25];
    fn_82358FD8(ui->strings, text, 0x400, "caption_winner");
    fn_8229D5C0(ui->caption, player->name, text, lbl_820E975C, human, time);
}
