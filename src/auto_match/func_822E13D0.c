typedef struct Player_822E13D0 {
    char pad0[0x54];
    unsigned int state;     /* 0x54 */
    char pad58[0x168];
    int scoreTeam;          /* 0x1c0 */
    char pad1c4[0x1c];
    int lastTeam;           /* 0x1e0 */
    char pad1e4[0x1c];
    int fatigue;            /* 0x200 */
    int offline;            /* 0x204 */
    char pad208[0x450];
    int active;             /* 0x658 */
} Player_822E13D0;

typedef struct Match_822E13D0 {
    char pad0[0x2c];
    int winningTeam;        /* 0x2c */
} Match_822E13D0;

typedef struct Self_822E13D0 {
    char pad0[0x10];
    Player_822E13D0 *player; /* 0x10 */
    Match_822E13D0 *match;   /* 0x14 */
    char pad18[0x34];
    float delay;             /* 0x4c */
    char pad50[4];
    int emote;               /* 0x54 */
} Self_822E13D0;

typedef union FloatBits_822E13D0 {
    unsigned int u;
    float f;
} FloatBits_822E13D0;

extern unsigned int lbl_83265A28;
extern int fn_82372F88(Player_822E13D0 *player);
extern int fn_82520780(unsigned int *seed, float chance);
extern void fn_822E1580(Self_822E13D0 *self, const char *name);

static __forceinline int IsActive(Player_822E13D0 *player)
{
    if (player->offline == 0) {
        return fn_82372F88(player) != -1;
    }
    return player->active;
}

static __forceinline float Random01(void)
{
    FloatBits_822E13D0 bits;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    bits.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return bits.f - 1.0f;
}

void fn_822E13D0(Self_822E13D0 *self)
{
    Player_822E13D0 *player;
    int team;
    int won;
    player = self->player;
    team = self->match->winningTeam;
    if ((IsActive(player) && fn_82372F88(player) == team) ||
        (!IsActive(player) && player->lastTeam == team)) {
        won = 1;
    } else {
        won = 0;
    }
    if (player->fatigue >= player->scoreTeam && fn_82520780(&lbl_83265A28, 0.2f) != 0) {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        fn_822E1580(self, (int)lbl_83265A28 > 0 ? "idleset_fatigued1" : "idleset_fatigued2");
        self->emote = 1;
    } else if (won) {
        fn_822E1580(self, "emote_celebrate");
        self->emote = 2;
    } else {
        fn_822E1580(self, "emote_lose");
        self->emote = 3;
    }
    self->delay = self->player->state == 0xb ? 0.2f : Random01() * 0.5f;
}
