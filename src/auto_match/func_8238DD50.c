typedef struct Body_8238DD50 {
    unsigned char pad0[0x30];
    unsigned char position[0x10];
} Body_8238DD50;

typedef struct Record_8238DD50 {
    unsigned char pad0[0x1c];
    int valid;
    float best;
} Record_8238DD50;

typedef struct Item_8238DD50 {
    Record_8238DD50 **maps;
    int pad4[3];
    int index;
} Item_8238DD50;

typedef struct Caption_8238DD50 {
    unsigned char pad0[0xc];
    int shown;
    float timer;
    int busy;
} Caption_8238DD50;

typedef struct Ui_8238DD50 {
    unsigned char pad0[0x14];
    Caption_8238DD50 *caption;
} Ui_8238DD50;

typedef struct Coach_8238DD50 {
    unsigned char pad0[0x40];
    unsigned int state;
} Coach_8238DD50;

typedef struct Stats_8238DD50 {
    unsigned char pad0[0x510];
    int recording;
} Stats_8238DD50;

typedef struct Game_8238DD50 {
    unsigned char pad0[8];
    Item_8238DD50 ***teams;
    unsigned char padC[0x90 - 0xc];
    Stats_8238DD50 *stats;
    unsigned char pad94[0xa0 - 0x94];
    int coach;
    unsigned char padA4[0xd4 - 0xa4];
    Ui_8238DD50 *ui;
    unsigned char padD8[0x324 - 0xd8];
    unsigned int recordCue;
    unsigned char pad328[0x658 - 0x328];
    int finished;
    unsigned char pad65C[0x664 - 0x65c];
    void *music;
    unsigned char pad668[0x9b8 - 0x668];
    void **listener;
} Game_8238DD50;

typedef struct State_8238DD50 {
    int pad0;
    int pad4;
    Game_8238DD50 *game;
    float timer;
} State_8238DD50;

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];
extern const float lbl_831D1B28[];

extern void fn_8229D4E8(Caption_8238DD50 *caption, void *position, unsigned short *title,
                        unsigned short *value);
extern Body_8238DD50 *fn_822ABA88(Record_8238DD50 *map, unsigned int key);
extern unsigned short *fn_82358FD8(Game_8238DD50 *game, unsigned short *buffer, int size, const char *key);
extern void fn_823807F0(void *music, int track);
extern int fn_82528EE0(unsigned short *buffer, int size, const unsigned short *format, ...);
extern unsigned int fn_82535298(unsigned int *handle, void *listener, void *position, void *velocity);
extern void fn_82536288(unsigned int *handle);

void fn_8238DD50(State_8238DD50 *self)
{
    unsigned short value[0x20];
    unsigned short title[0x100];
    Game_8238DD50 *game;
    Item_8238DD50 *item;
    Body_8238DD50 *body;
    Caption_8238DD50 *caption;
    float best;
    float duration;
    unsigned int handle;

    self->timer = 0.0f;
    self->game->finished = 1;
    game = self->game;
    if (game->coach == 0 || ((Coach_8238DD50 *)game->coach)->state != 1)
        fn_823807F0(game->music, 28);
    game = self->game;
    if (game->coach == 0 || ((Coach_8238DD50 *)game->coach)->state != 1) {
        item = **game->teams;
        if (item->maps[item->index]->valid != 0) {
            body = fn_822ABA88(item->maps[item->index], 0);
            best = item->maps[item->index]->best;
            fn_82358FD8(game, title, 0x100, "caption_personalbest");
            fn_82528EE0(value, 0x20, L"%d", (int)best);
            caption = game->ui->caption;
            duration = lbl_831D1B28[0x26];
            if (caption->busy == 0) {
                fn_8229D4E8(caption, body->position, title, value);
                caption->timer = duration;
                caption->shown = 1;
            }
            handle = self->game->recordCue;
            handle = fn_82535298(&handle, *self->game->listener, lbl_83296BC0, lbl_83296BD0);
            fn_82536288(&handle);
        }
    }
    self->game->stats->recording = 0;
}
