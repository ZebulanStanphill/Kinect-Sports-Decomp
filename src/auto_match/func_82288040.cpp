#include <string.h>

typedef struct Item_82288040 {
    char data[0x20];
    char tail[4];
} Item_82288040;

typedef struct Choice_82288040 {
    Item_82288040 item;
    int valid;
} Choice_82288040;

typedef struct Game_82288040 {
    char pad0[0x12c];
    Choice_82288040 choices[3];
} Game_82288040;

typedef struct Mode_82288040 {
    char pad0[0xc];
    char query[4];
} Mode_82288040;

typedef struct Sport_82288040 {
    char pad0[0x234];
    char name[0x838 - 0x234];
    Mode_82288040 mode;
} Sport_82288040;

typedef struct Slot_82288040 {
    int state;
    char pad4[0x10 - 0x4];
    int f10;
    int f14;
    char pad18[0x1c - 0x18];
    int f1c;
    char pad20[0x40 - 0x20];
} Slot_82288040;

typedef struct Self_82288040 {
    char pad0[0x6a8];
    Slot_82288040 slots[3];
    char pad768[0x11f0 - 0x768];
    Sport_82288040 *sport;
    char pad11f4[0x122c - 0x11f4];
    Item_82288040 *winItems;
    Item_82288040 *loseItems;
    int winCount;
    int loseCount;
} Self_82288040;

extern "C" {
extern unsigned int lbl_83265A28;
extern float lbl_821CA45C[];
extern unsigned char fn_82A81CC0(void *query);
extern Game_82288040 *fn_8225F160(void);
extern void *fn_8251F720(char *tail, int arg);
extern int fn_82484768(Sport_82288040 *sport);
extern void fn_8234F338(char *name, int id, int *a, int *b);
extern void fn_8228ABB8(Self_82288040 *self, int player, void *data, int *a, int *b);
extern void fn_8251FA58(void *data);
}

static __forceinline float RandScaled_82288040(float range)
{
    union {
        unsigned int u;
        float f;
    } cv;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    cv.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (cv.f - lbl_821CA45C[1]) * range;
}

static __forceinline int ModeState_82288040(Mode_82288040 *mode)
{
    return fn_82A81CC0(mode->query);
}

extern "C" void fn_82288040(Self_82288040 *self, int player)
{
    int win;
    int idx;
    Item_82288040 *item;
    Game_82288040 *game;
    void *data;

    if (strstr(self->sport->name, "boxing") != 0) {
        win = ModeState_82288040(&self->sport->mode) == 1;
    } else {
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        win = (int)lbl_83265A28 > 0;
    }
    if (win) {
        idx = (int)RandScaled_82288040((float)self->winCount);
        item = &self->winItems[idx];
    } else {
        idx = (int)RandScaled_82288040((float)self->loseCount);
        item = &self->loseItems[idx];
    }
    game = fn_8225F160();
    game->choices[player].item = *item;
    game->choices[player].valid = 1;
    data = fn_8251F720(item->tail, 0);
    {
        int a;
        int b;

        int id = fn_82484768(self->sport);
        fn_8234F338(self->sport->name, id, &a, &b);
        fn_8228ABB8(self, player, data, &a, &b);
    }
    self->slots[player].state = 2;
    self->slots[player].f1c = fn_82484768(self->sport);
    self->slots[player].f10 = 0;
    self->slots[player].f14 = 1;
    fn_8251FA58(data);
}
