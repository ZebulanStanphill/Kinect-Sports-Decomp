extern int strncmp(const char *a, const char *b, unsigned int n);

typedef struct Callback_82487840 {
    union {
        double align;
        char space[16];
    } u;

    void *impl;
} Callback_82487840;

typedef struct Game_82487840 {
    char pad0[0x234];
    char sportName[0x18b8 - 0x234]; /* 0x234 */
    int revision;                   /* 0x18b8 */
} Game_82487840;

typedef struct Team_82487840 {
    int a; /* 0x00 */
    int b; /* 0x04 */
    int c; /* 0x08 */
    int d; /* 0x0c */
} Team_82487840;

typedef struct Self_82487840 {
    int state; /* 0x00 */
    char pad4[0x14];
    Team_82487840 athletics;    /* 0x18 */
    Team_82487840 bowling;      /* 0x28 */
    Team_82487840 boxing;       /* 0x38 */
    Team_82487840 football;     /* 0x48 */
    Team_82487840 tableTennis;  /* 0x58 */
    Team_82487840 volleyball;   /* 0x68 */
    char data[0x448 - 0x78];    /* 0x78 */
    void *child;                /* 0x448 */
    int arg44C;                 /* 0x44c */
    Callback_82487840 callback; /* 0x450 */
    int arg468;                 /* 0x468 */
    Game_82487840 *game;        /* 0x46c */
    int arg470;                 /* 0x470 */
    int arg474;                 /* 0x474 */
    int arg478;                 /* 0x478 */
} Self_82487840;

extern void fn_82485AC8(Game_82487840 *game);
extern void fn_82486628(Game_82487840 *game);
extern void *fn_8265C9E0(unsigned int size);
extern Callback_82487840 *fn_822C5B18(Callback_82487840 *dst, const Callback_82487840 *src);
extern void *fn_82286108(void *mem, char *data, int arg468, int arg44C, int arg470, int arg474, int *b,
                         int *a, int *d, int *c, const char *color, Callback_82487840 *callback, int arg478,
                         Game_82487840 *game, int param);

void fn_82487840(Self_82487840 *self, int param)
{
    const char *name = self->game->sportName;
    const char *color;
    int *a;
    int *b;
    int *c;
    int *d;
    int revision;
    void *mem;
    void *child;
    Callback_82487840 copy;

    if (strncmp(name, "football", 8) == 0) {
        b = &self->football.b;
        a = &self->football.a;
        d = &self->football.d;
        c = &self->football.c;
        color = "green";
    } else if (strncmp(name, "volleyball", 10) == 0) {
        b = &self->volleyball.b;
        a = &self->volleyball.a;
        d = &self->volleyball.d;
        c = &self->volleyball.c;
        color = "orange";
    } else if (strncmp(name, "tabletennis", 11) == 0) {
        b = &self->tableTennis.b;
        a = &self->tableTennis.a;
        d = &self->tableTennis.d;
        c = &self->tableTennis.c;
        color = "blue";
    } else if (strncmp(name, "athletics", 9) == 0) {
        b = &self->athletics.b;
        a = &self->athletics.a;
        d = &self->athletics.d;
        c = &self->athletics.c;
        color = "red";
    } else if (strncmp(name, "bowling", 7) == 0) {
        b = &self->bowling.b;
        a = &self->bowling.a;
        d = &self->bowling.d;
        c = &self->bowling.c;
        color = "cyan";
    } else if (strncmp(name, "boxing", 6) == 0) {
        b = &self->boxing.b;
        a = &self->boxing.a;
        d = &self->boxing.d;
        c = &self->boxing.c;
        color = "magenta";
    } else {
        b = &self->athletics.b;
        a = &self->athletics.a;
        d = &self->athletics.d;
        c = &self->athletics.c;
        color = "magenta";
    }

    revision = self->game->revision;
    fn_82485AC8(self->game);
    if (self->game->revision != revision) {
        fn_82486628(self->game);
    }

    mem = fn_8265C9E0(0x1250);
    if (mem != 0) {
        child = fn_82286108(mem, self->data, self->arg468, self->arg44C, self->arg470, self->arg474, b, a, d,
                            c, color, fn_822C5B18(&copy, &self->callback), self->arg478, self->game, param);
    } else {
        child = 0;
    }
    self->child = child;
    self->state = 0;
}
