typedef struct PlayerState_823DD948 {
    char pad0[0x1d0];
    int selected; /* 0x1d0 */
} PlayerState_823DD948;

typedef struct Player_823DD948 {
    char pad0[0x14];
    PlayerState_823DD948 *state; /* 0x14 */
} Player_823DD948;

/* std::map<unsigned int, Player_823DD948 *> */
typedef struct PlayerMap_823DD948 {
    int alloc;
    void *head;
    unsigned int size; /* 0x8 */
} PlayerMap_823DD948;

typedef struct Team_823DD948 {
    PlayerMap_823DD948 **maps; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Team_823DD948;

typedef struct Teams_823DD948 {
    Team_823DD948 **teams;
} Teams_823DD948;

typedef struct Game_823DD948 {
    char pad0[0x8];
    Teams_823DD948 *teams; /* 0x08 */
    char padc[0xee8 - 0xc];
    int team;            /* 0xee8 */
    unsigned int player; /* 0xeec */
    char padef0[0x1510 - 0xef0];
    void *events; /* 0x1510 */
} Game_823DD948;

typedef struct Context_823DD948 {
    char pad0[0x844];
    void *sound; /* 0x844 */
} Context_823DD948;

typedef struct Cue_823DD948 {
    char pad0[5];
    unsigned char notify;    /* 0x05 */
    unsigned char ours[7];   /* 0x06 */
    unsigned char theirs[7]; /* 0x0d */
} Cue_823DD948;

typedef struct Mode_823DD948 {
    char pad0[0x8];
    Game_823DD948 *game;       /* 0x08 */
    Context_823DD948 *context; /* 0x0c */
    Cue_823DD948 cues[10];     /* 0x10 */
    char padd8[8];
    int cue;             /* 0xe0 */
    unsigned int handle; /* 0xe4 */
} Mode_823DD948;

/* std::tr1::function<void (void)> */
typedef struct Function_823DD948 {
    void *vt;
    void (*pf)(void);
    int pad[2];
    struct Function_823DD948 *impl;
} Function_823DD948;

extern void fn_823DDB00(Mode_823DD948 *self);
extern unsigned int fn_8255B1E0(void *sound, void *cue, int a, int b, int c, int d, int e, float volume,
                                int f);
extern void fn_8235A648(void);
extern void fn_824C8258(void *target, Function_823DD948 *fn);
extern void fn_82359C18(Function_823DD948 *fn);
extern Player_823DD948 *fn_822ABA88(PlayerMap_823DD948 *map, unsigned int key);
extern char lbl_821B2630[];

static __forceinline Function_823DD948 *Function_823DD948_ConstructImpl(Function_823DD948 *f,
                                                                        void (*pf)(void))
{
    f->pf = pf;
    f->vt = lbl_821B2630;
    return f;
}

void fn_823DD948(Mode_823DD948 *self, int cue)
{
    Game_823DD948 *game = self->game;
    Cue_823DD948 *entry;
    Team_823DD948 *team;
    unsigned int i;

    fn_823DDB00(self);
    self->cue = cue;
    entry = &self->cues[cue];
    self->handle = fn_8255B1E0(self->context->sound, entry, 0, 0, 0, 0, 0, 0.0f, 0);
    if (self->handle == 0) {
        return;
    }
    if (entry->notify) {
        Function_823DD948 fn;
        void (*pf)(void) = fn_8235A648;

        fn.impl = pf == 0 ? 0 : Function_823DD948_ConstructImpl(&fn, pf);
        fn_824C8258(game->events, &fn);
        fn_82359C18(&fn);
    }
    team = game->teams->teams[game->team];
    for (i = 0; i < team->maps[team->current]->size; i++) {
        if (entry->ours[i] || i == game->player) {
            fn_822ABA88(team->maps[team->current], i)->state->selected = 1;
        }
    }
    team = game->teams->teams[game->team == 0];
    for (i = 0; i < team->maps[team->current]->size; i++) {
        if (entry->theirs[i]) {
            fn_822ABA88(team->maps[team->current], i)->state->selected = 1;
        }
    }
}
