typedef struct Side_8238E380 {
    char pad0[0x1c];
    void *sound; /* 0x1c */
    char pad20[0x4];
    int active; /* 0x24 */
    char pad28[0x4];
    int player; /* 0x2c */
    char pad30[0xf0];
    int serving; /* 0x120 */
    char pad124[0x1d4];
    int pending; /* 0x2f8 */
} Side_8238E380;

typedef struct Entry_8238E380 {
    char pad0[0x8];
    unsigned int sides; /* 0x8 */
    char padC[0x14];
    float score; /* 0x20 */
} Entry_8238E380;

typedef struct List_8238E380 {
    Entry_8238E380 **items; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} List_8238E380;

typedef struct Lists_8238E380 {
    List_8238E380 **begin; /* 0x0 */
    List_8238E380 **end;   /* 0x4 */
} Lists_8238E380;

typedef struct Emitter_8238E380 {
    char pad0[0x28];
    void *sound; /* 0x28 */
} Emitter_8238E380;

typedef struct Source_8238E380 {
    Emitter_8238E380 *emitter;
    int id;
} Source_8238E380;

typedef struct Sources_8238E380 {
    Source_8238E380 *begin;
    Source_8238E380 *end;
} Sources_8238E380;

typedef struct Audio_8238E380 {
    char pad0[0x4];
    Sources_8238E380 *sources; /* 0x4 */
} Audio_8238E380;

typedef struct Hud_8238E380 {
    char pad0[0x510];
    int dirty; /* 0x510 */
} Hud_8238E380;

typedef struct Flag_8238E380 {
    char pad0[0x10];
    int set; /* 0x10 */
} Flag_8238E380;

typedef struct Game_8238E380 {
    char pad0[0x8];
    Lists_8238E380 *teams; /* 0x008 */
    Side_8238E380 **sides; /* 0x00c */
    char pad10[0x80];
    Hud_8238E380 *hud; /* 0x090 */
    void *scene;       /* 0x094 */
    char pad98[0xc];
    void *voice; /* 0x0a4 */
    char padA8[0x13c];
    int toggle; /* 0x1e4 */
    char pad1E8[0x1c];
    int local; /* 0x204 */
    char pad208[0x64];
    int points; /* 0x26c */
    char pad270[0x2dc];
    Audio_8238E380 *audio; /* 0x54c */
    char pad550[0x114];
    void *player; /* 0x664 */
    char pad668[0x174];
    Flag_8238E380 *flag; /* 0x7dc */
    char pad7E0[0x1c0];
    char timer[0x10]; /* 0x9a0 */
} Game_8238E380;

typedef struct Self_8238E380 {
    char pad0[0x8];
    Game_8238E380 *game; /* 0x08 */
    char padC[0x4];
    Side_8238E380 *server; /* 0x10 */
    float delay;           /* 0x14 */
} Self_8238E380;

extern void fn_82278B40(void *timer);
extern void fn_82490FC8(void *scene);
extern void fn_824C97F0(void *sound, const char *name);
extern void *fn_8236FB68(int id);
extern void fn_82508078(void *voice, void *line, int flags);
extern void fn_82374108(Game_8238E380 *game);
extern int fn_82373530(Game_8238E380 *game);
extern Side_8238E380 *fn_822ABA88(Entry_8238E380 *entry, int key);
extern void fn_822CF300(Side_8238E380 *side, int state);
extern void fn_822AF138(Side_8238E380 *side, int state);
extern Side_8238E380 *fn_82372C00(Game_8238E380 *game);
extern void fn_823807F0(void *player, int flag);
extern int fn_82372DE8(Game_8238E380 *game, int player);
extern unsigned int fn_822AA770(void *sound);

static __forceinline Entry_8238E380 *Current(List_8238E380 *list)
{
    return list->items[list->current];
}

void fn_8238E380(Self_8238E380 *self)
{
    Game_8238E380 *game;
    Game_8238E380 *g;
    Source_8238E380 *it;
    Source_8238E380 *end;
    Audio_8238E380 *audio;
    List_8238E380 **lists;
    List_8238E380 *home;
    List_8238E380 *away;
    List_8238E380 *list;
    Side_8238E380 *server;
    Side_8238E380 *side;
    void *line;
    int toggle;
    int i;
    unsigned int j;

    game = self->game;
    fn_82278B40(game->timer);
    fn_82490FC8(self->game->scene);
    audio = self->game->audio;
    if (audio != 0) {
        it = audio->sources->begin;
        end = audio->sources->end;
        for (; it != end; it++) {
            fn_824C97F0(it->emitter->sound, "Whistle");
        }
    }
    g = self->game;
    home = g->teams->begin[0];
    away = g->teams->begin[1];
    if ((int)Current(home)->score == 0 && (int)Current(away)->score == 0) {
        line = fn_8236FB68(9);
        if (line != 0) {
            fn_82508078(g->voice, line, 0);
        }
    }
    fn_82374108(self->game);
    self->delay = 10.0f;
    toggle = game->toggle;
    list = game->teams->begin[toggle];
    server = fn_822ABA88(Current(list), fn_82373530(game));
    for (i = 0; i < game->teams->end - game->teams->begin; i++) {
        list = game->teams->begin[i];
        for (j = 0; j < Current(list)->sides; j++) {
            side = fn_822ABA88(Current(game->teams->begin[i]), j);
            if (side->active == 0) {
                fn_822CF300(side, side == server ? 5 : 3);
            }
        }
    }
    fn_822AF138(game->sides[toggle], 5);
    fn_822AF138(game->sides[toggle == 0], 4);
    if (game->local == 0) {
        side = fn_82372C00(game);
        if (side != server) {
            server->serving = 1;
            if (side != 0) {
                side->serving = 0;
            }
        }
    }
    if (server->active != 0) {
        game->flag->set = 1;
    }
    server->pending = 0;
    g = self->game;
    lists = g->teams->begin;
    if ((int)Current(lists[0])->score == 0 && (int)Current(lists[1])->score == 0) {
        fn_823807F0(g->player, 1);
    }
    game->points++;
    self->server = server;
    self->game->hud->dirty = 1;
    g = self->game;
    if (fn_82372DE8(g, server->player) != 0 && fn_822AA770(server->sound) != 0) {
        line = fn_8236FB68(0x22);
        if (line != 0) {
            fn_82508078(g->voice, line, 0);
        }
    }
}
