typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Item_823993D0 {
    char pad0[0x24];
    int white; /* 0x24 */
    int f28;   /* 0x28 */
    char pad2c[0x1e8];
    int f214; /* 0x214 */
    char pad218[0x2c];
    int f244; /* 0x244 */
} Item_823993D0;

typedef struct Entry_823993D0 {
    char pad0[0x10];
    int f10; /* 0x10 */
} Entry_823993D0;

typedef struct Player_823993D0 {
    Entry_823993D0 **items; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} Player_823993D0;

typedef struct PlayerList_823993D0 {
    Player_823993D0 **players;
} PlayerList_823993D0;

typedef struct Match_823993D0 Match_823993D0;

typedef struct MatchVtbl_823993D0 {
    char pad0[0x3c];
    int (*f3c)(Match_823993D0 *self);
    char pad40[0x3c];
    int (*currentPlayer)(Match_823993D0 *self); /* 0x7c */
    int (*f80)(Match_823993D0 *self);           /* 0x80 */
} MatchVtbl_823993D0;

struct Match_823993D0 {
    MatchVtbl_823993D0 *vt;
};

typedef struct Game_823993D0 {
    char pad0[0x8];
    PlayerList_823993D0 *list; /* 0x8 */
    char padc[0x16c];
    int state; /* 0x178 */
    char pad17c[0x164];
    Match_823993D0 *match; /* 0x2e0 */
} Game_823993D0;

typedef struct Shot_823993D0 {
    char pad0[0x10];
    __vector4 v10; /* 0x10 */
    char pad20[0x248];
    float spin;  /* 0x268 */
    float speed; /* 0x26c */
    char pad270[0x20];
    __vector4 v290; /* 0x290 */
} Shot_823993D0;

extern Item_823993D0 *fn_822ABA88(Entry_823993D0 *item, int flags);
extern void fn_822606B0(int matchCounter, int shotCounter, int c, int d, int white, int f, int g,
                        const char *spin, double speed, __vector4 a, __vector4 b);
extern int lbl_831C996C;
double fabs(double x);

void fn_823993D0(Game_823993D0 *self, Shot_823993D0 *shot)
{
    Player_823993D0 *player;
    Entry_823993D0 *entry;
    Item_823993D0 *item;
    const char *spin;
    int flags;
    int index;
    int matchCounter;
    float speed;
    int white;
    int f214;
    int f28;
    int f10;
    int f244;

    if (self->state != 2) {
        index = self->match->vt->currentPlayer(self->match);
        player = self->list->players[index];
        flags = self->match->vt->f80(self->match);
        entry = player->items[player->current];
        item = fn_822ABA88(entry, flags);
        spin = "Normal";
        if (shot->spin > 0.0f) {
            spin = "TopSpin";
        } else if (shot->spin < 0.0f) {
            spin = "BackSpin";
        }
        speed = shot->speed;
        white = item->white;
        f214 = item->f214;
        f28 = item->f28;
        f10 = entry->f10;
        f244 = item->f244;
        matchCounter = lbl_831C996C;
        fn_822606B0(matchCounter, self->match->vt->f3c(self->match), f10, f28, white != 0, f214, f244, spin,
                    fabs(speed), shot->v10, shot->v290);
    }
}
