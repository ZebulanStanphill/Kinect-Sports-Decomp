typedef unsigned short Wide_82436CB8;

typedef struct Value_82436CB8 {
    int handle, type;
    Wide_82436CB8 *text;
    int pad;
} Value_82436CB8;

typedef struct Ui_82436CB8 {
    char pad[0xc];
    void *movie;
    char pad10[0x2c];
    void *root;
} Ui_82436CB8;

typedef struct Team_82436CB8 {
    void **groups;
    char pad[12];
    unsigned index;
} Team_82436CB8;

typedef struct Teams_82436CB8 {
    Team_82436CB8 **items;
} Teams_82436CB8;

typedef struct Mode_82436CB8 {
    char pad[0x40];
    unsigned id;
} Mode_82436CB8;

typedef struct Game_82436CB8 {
    char pad[8];
    Teams_82436CB8 *teams;
    char padC[0x94];
    Mode_82436CB8 *mode;
    char padA4[0x30];
    Ui_82436CB8 *ui;
} Game_82436CB8;

typedef struct State_82436CB8 {
    Game_82436CB8 *game;
    char pad[0xf4];
    int multi;
    char padFC[0x1c];
    int record;
    char pad11c[0xe8];
    int index;
    char pad208[0x24];
    int hasRecord[2];
} State_82436CB8;

typedef struct Screen_82436CB8 {
    char pad[0x40];
    State_82436CB8 *state;
} Screen_82436CB8;

extern void XMemSet(void *, int, unsigned);
extern int fn_82528EE0(Wide_82436CB8 *, int, const Wide_82436CB8 *, ...);
extern void fn_82358FD8(Game_82436CB8 *, Wide_82436CB8 *, int, const char *);
extern void fn_8229FFE8(void *, int, Wide_82436CB8 *);
extern void fn_82273CD8(Value_82436CB8 *, int);
extern void fn_82672C20(void *, const char *, Value_82436CB8 *, int);
extern void fn_8229F688(void *, Wide_82436CB8 *, int);
extern void fn_82273C88(Value_82436CB8 *);
extern void *fn_822ABA88(void *, unsigned);
extern void *fn_8242C1B8(Game_82436CB8 *);
extern int *fn_82436130(int *, Screen_82436CB8 *, void *);
extern void fn_822A0090(void *, int, Wide_82436CB8 *);

void fn_82436CB8(Screen_82436CB8 *self)
{
    Wide_82436CB8 label[32], score[32], text[32];
    int best, i, result;
    Ui_82436CB8 *ui;
    Value_82436CB8 value;
    Mode_82436CB8 *mode = self->state->game->mode;
    if ((int)mode && mode->id == 1)
        return;
    XMemSet(score, 0, sizeof(score));
    /* Both paths format the record in hundredths. The mode test survives in the original. */
    if (self->state->multi) {
        best = self->state->record;
        fn_82528EE0(score, 32, L"%i.%.2i", best / 100, best % 100);
    } else {
        best = self->state->record;
        fn_82528EE0(score, 32, L"%i.%.2i", best / 100, best % 100);
    }
    fn_82358FD8(self->state->game, label, 32, "worldrecord");
    fn_82528EE0(text, 32, L"%s %s", label, score);
    fn_8229FFE8(self->state->game->ui->movie, 0, text);
    fn_8229FFE8(self->state->game->ui->movie, 1, text);
    ui = self->state->game->ui;
    value.handle = 0;
    value.type = 0;
    fn_82273CD8(&value, 5);
    value.text = text;
    if ((int)ui->root)
        fn_82672C20(ui->root, "_root.SetScoreRecord", &value, 1);
    fn_8229F688(ui->movie, text, 0);
    fn_8229F688(ui->movie, text, 1);
    fn_82273C88(&value);
    if (self->state->multi) {
        for (i = self->state->index; i < self->state->index + 1; ++i) {
            Team_82436CB8 *team = self->state->game->teams->items[i];
            fn_82436130(&result, self, fn_822ABA88(team->groups[team->index], 0));
            best = result;
            fn_82528EE0(score, 32, L"%i.%.2i", best / 100, best % 100);
            fn_82358FD8(self->state->game, label, 32, "personalbest");
            fn_82528EE0(text, 32, L"%s %s", label, score);
            fn_822A0090(self->state->game->ui->movie, i % 2, text);
            self->state->hasRecord[i % 2] = best > 0;
        }
    } else {
        fn_82436130(&result, self, fn_8242C1B8(self->state->game));
        best = result;
        fn_82528EE0(score, 32, L"%i.%.2i", best / 100, best % 100);
        fn_82358FD8(self->state->game, label, 32, "personalbest");
        fn_82528EE0(text, 32, L"%s %s", label, score);
        fn_822A0090(self->state->game->ui->movie, 0, text);
        self->state->hasRecord[0] = best > 0;
    }
}
