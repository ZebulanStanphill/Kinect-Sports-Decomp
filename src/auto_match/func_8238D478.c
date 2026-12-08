typedef struct Ui_8238D478 {
    unsigned char pad0[0xc];
    int *movie;
    unsigned char pad10[0x1c - 0x10];
    void *strings;
} Ui_8238D478;

typedef struct Lives_8238D478 {
    unsigned char pad0[0xc];
    void *counter;
} Lives_8238D478;

typedef struct Game_8238D478 {
    unsigned char pad0[0xbc];
    int timerShown;
    int timerMode;
    float timerStart;
    float timerValue;
    unsigned char padCC[0xd4 - 0xcc];
    Ui_8238D478 *ui;
    unsigned char padD8[0x2fc - 0xd8];
    unsigned int bonusCue;
    unsigned char pad300[0x9b8 - 0x300];
    void **listener;
} Game_8238D478;

typedef struct Bonus_8238D478 Bonus_8238D478;

typedef struct BonusVtbl_8238D478 {
    void *slots[33];
    float (*bonusTime)(Bonus_8238D478 *self);
    unsigned int (*bonusLives)(Bonus_8238D478 *self);
} BonusVtbl_8238D478;

struct Bonus_8238D478 {
    BonusVtbl_8238D478 *vt;
    int pad4;
    Game_8238D478 *game;
    unsigned int baseLives;
    int pad10;
    unsigned int lives;
    float time;
};

extern char lbl_83296BC0[];
extern char lbl_83296BD0[];

extern void fn_8229F910(int *movie, unsigned short *text, float seconds, float fraction);
extern void fn_8229FDA0(void *counter, int lives);
extern void fn_822A02D8(float time, int *minutes, int *seconds, int *fraction);
extern unsigned short *fn_82358FD8(void *strings, unsigned short *buffer, int size, const char *key);
extern unsigned int fn_82535298(unsigned int *handle, void *listener, void *position, void *velocity);
extern void fn_82536288(unsigned int *handle);

void fn_8238D478(Bonus_8238D478 *self)
{
    unsigned short text[0x400];
    float time;
    unsigned int gained;
    int extra;
    int minutes;
    int seconds;
    int fraction;
    Ui_8238D478 *ui;
    Game_8238D478 *game;
    unsigned int handle;

    time = self->vt->bonusTime(self);
    gained = self->vt->bonusLives(self);
    if (gained != 0) {
        self->lives = self->lives + gained;
        extra = self->lives - self->baseLives;
        fn_8229FDA0(((Lives_8238D478 *)self->game->ui)->counter, 0 < extra ? extra : 0);
    }
    if (time > 0.0f) {
        self->time = time + self->time;
        minutes = 0;
        seconds = 0;
        fraction = 0;
        ui = self->game->ui;
        fn_822A02D8(time, &minutes, &seconds, &fraction);
        fn_82358FD8(ui->strings, text, 0x400, "caption_bonustime");
        fn_8229F910(ui->movie, text, (float)seconds, (float)fraction);
        game = self->game;
        game->timerValue = self->time;
        game->timerShown = 1;
        game->timerStart = game->timerValue;
        game->timerMode = -1;
    }
    handle = self->game->bonusCue;
    handle = fn_82535298(&handle, *self->game->listener, lbl_83296BC0, lbl_83296BD0);
    fn_82536288(&handle);
}
