typedef struct PlayerState_823DDB00 {
    char pad0[0x1d0];
    int selected; /* 0x1d0 */
} PlayerState_823DDB00;

typedef struct Player_823DDB00 {
    char pad0[0x14];
    PlayerState_823DDB00 *state; /* 0x14 */
} Player_823DDB00;

/* std::map<unsigned int, Player_823DDB00 *> */
typedef struct PlayerMap_823DDB00 {
    int alloc;
    void *head;
    unsigned int size; /* 0x8 */
} PlayerMap_823DDB00;

typedef struct Team_823DDB00 {
    PlayerMap_823DDB00 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Team_823DDB00;

typedef struct Teams_823DDB00 {
    Team_823DDB00 **teams;
} Teams_823DDB00;

typedef struct Game_823DDB00 {
    char pad0[0x8];
    Teams_823DDB00 *teams; /* 0x08 */
    char padc[0xee8 - 0xc];
    int team;            /* 0xee8 */
    unsigned int player; /* 0xeec */
    char padef0[0x1510 - 0xef0];
    void *events; /* 0x1510 */
} Game_823DDB00;

typedef struct Context_823DDB00 {
    char pad0[0x844];
    void *sound; /* 0x844 */
} Context_823DDB00;

typedef struct Cue_823DDB00 {
    char pad0[5];
    unsigned char notify;    /* 0x05 */
    unsigned char ours[7];   /* 0x06 */
    unsigned char theirs[7]; /* 0x0d */
} Cue_823DDB00;

typedef struct Mode_823DDB00 {
    char pad0[0x8];
    Game_823DDB00 *game;       /* 0x08 */
    Context_823DDB00 *context; /* 0x0c */
    Cue_823DDB00 cues[10];     /* 0x10 */
    char padd8[8];
    int cue;             /* 0xe0 */
    unsigned int handle; /* 0xe4 */
} Mode_823DDB00;

/* std::tr1::function<void (void)> */
typedef struct Function_823DDB00 {
    void *vt;
    void (*pf)(void);
    int pad[2];
    struct Function_823DDB00 *impl;
} Function_823DDB00;

extern void fn_8255B400(void *sound, unsigned int handle);
extern void fn_8235A6A0(void);
extern void fn_824C8258(void *target, Function_823DDB00 *fn);
extern void fn_82359C18(Function_823DDB00 *fn);
extern Player_823DDB00 *fn_822ABA88(PlayerMap_823DDB00 *map, unsigned int key);
extern char lbl_821B2630[];

static __forceinline Function_823DDB00 *Function_823DDB00_ConstructImpl(Function_823DDB00 *f,
                                                                        void (*pf)(void))
{
    f->pf = pf;
    f->vt = lbl_821B2630;
    return f;
}

void fn_823DDB00(Mode_823DDB00 *self)
{
    Game_823DDB00 *game;
    Team_823DDB00 *team;
    int t;
    unsigned int i;

    if (self->handle == 0) {
        return;
    }
    game = self->game;
    fn_8255B400(self->context->sound, self->handle);
    self->handle = 0;
    if (self->cues[self->cue].notify) {
        Function_823DDB00 fn;
        void (*pf)(void) = fn_8235A6A0;

        fn.impl = pf == 0 ? 0 : Function_823DDB00_ConstructImpl(&fn, pf);
        fn_824C8258(game->events, &fn);
        fn_82359C18(&fn);
    }
    for (t = 0; t < 2; t++) {
        team = self->game->teams->teams[t];
        for (i = 0; i < team->maps[team->current]->size; i++) {
            PlayerState_823DDB00 *state = fn_822ABA88(team->maps[team->current], i)->state;

            if (state->selected != 0) {
                state->selected = 0;
            }
        }
    }
}
