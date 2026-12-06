typedef struct Item_82486098 {
    char data[0x20];
    char tail[4];
} Item_82486098;

typedef struct Lists_82486098 {
    Item_82486098 *on;
    Item_82486098 *off;
} Lists_82486098;

typedef struct Player_82486098 {
    unsigned int state;
    char buffer[0x3e8];
    char pad3ec[0x420 - 0x3ec];
} Player_82486098;

typedef struct Self_82486098 {
    char pad0[0x840];
    Player_82486098 players[3];
    char pad14a0[0x18b8 - 0x14a0];
    int mode;
    char pad18bc[0x18f0 - 0x18bc];
    Lists_82486098 lists[4];
} Self_82486098;

typedef struct Choice_82486098 {
    Item_82486098 item;
    int valid;
} Choice_82486098;

typedef struct Game_82486098 {
    char pad0[0x12c];
    Choice_82486098 choices[3];
} Game_82486098;

extern unsigned int lbl_83265A28;
extern float lbl_821CA45C[];
extern unsigned int fn_8251FBA8(Item_82486098 *items);
extern int fn_82486958(Self_82486098 *self);
extern Game_82486098 *fn_8225F160(void);
extern void *fn_8251F720(char *tail, int arg);
extern void fn_8251FA58(void *data);
extern void XMemCpy(void *dst, const void *src, unsigned int size);

int fn_82486098(Self_82486098 *self, int player, int on, void *out)
{
    Item_82486098 *items;
    Game_82486098 *game;
    void *data;

    union {
        unsigned int u;
        float f;
    } cv;

    float count;
    int idx;

    if (on != 0) {
        switch (self->players[player].state) {
        case 0:
            items = self->lists[0].on;
            break;
        case 1:
            items = self->lists[1].on;
            break;
        case 2:
            items = self->lists[2].on;
            break;
        case 3:
            items = self->lists[3].on;
            break;
        default:
            items = 0;
            break;
        }
    } else {
        switch (self->players[player].state) {
        case 0:
            items = self->lists[0].off;
            break;
        case 1:
            items = self->lists[1].off;
            break;
        case 2:
            items = self->lists[2].off;
            break;
        case 3:
            items = self->lists[3].off;
            break;
        default:
            items = 0;
            break;
        }
    }
    if (items != 0) {
        count = (float)(int)(fn_8251FBA8(items) / sizeof(Item_82486098));
        lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
        cv.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        idx = (int)((cv.f - lbl_821CA45C[1]) * count);
        if (self->mode == 1 && player == 2 && fn_82486958(self) == 3) {
            game = fn_8225F160();
            game->choices[1].item = items[idx];
            game->choices[1].valid = 1;
        }
        game = fn_8225F160();
        game->choices[player].item = items[idx];
        game->choices[player].valid = 1;
        data = fn_8251F720(items[idx].tail, 0);
        if (out != 0)
            XMemCpy(out, data, 0x3e8);
        XMemCpy(self->players[player].buffer, data, 0x3e8);
        fn_8251FA58(data);
        return idx;
    }
    return -1;
}
