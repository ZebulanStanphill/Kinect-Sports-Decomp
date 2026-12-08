typedef struct Cfg_823DE9A0 {
    char pad0[4];
    unsigned char isLive;       /* 0x04 */
} Cfg_823DE9A0;

typedef struct Owner_823DE9A0 {
    char pad0[0x2c];
    int side;                   /* 0x2c */
} Owner_823DE9A0;

typedef struct Item_823DE9A0 {
    char pad0[0x10];
    Owner_823DE9A0 *owner;      /* 0x10 */
    char pad14[0x20 - 0x14];
    char sound[0x22c - 0x20];   /* 0x20 */
    int state;                  /* 0x22c */
} Item_823DE9A0;

typedef struct Entry_823DE9A0 {
    Item_823DE9A0 *item;        /* 0x00 */
    int extra;                  /* 0x04 */
} Entry_823DE9A0;

typedef struct List_823DE9A0 {
    Entry_823DE9A0 *begin;      /* 0x00 */
    Entry_823DE9A0 *end;        /* 0x04 */
} List_823DE9A0;

typedef struct Scores_823DE9A0 {
    char pad0[0xc];
    unsigned int home;          /* 0x0c */
    char pad10[0x90 - 0x10];
    unsigned int away;          /* 0x90 */
} Scores_823DE9A0;

typedef struct Game_823DE9A0 {
    char pad0[0x30];
    List_823DE9A0 items;        /* 0x30 */
    char pad38[0x4bc - 0x38];
    Scores_823DE9A0 *scores;    /* 0x4bc */
} Game_823DE9A0;

typedef struct Self_823DE9A0 {
    char pad0[8];
    Game_823DE9A0 *game;        /* 0x08 */
} Self_823DE9A0;

typedef struct Mode_823DE9A0 {
    char pad0[8];
    int mode;                   /* 0x08 */
} Mode_823DE9A0;

extern Cfg_823DE9A0 *lbl_832975B0;
extern Cfg_823DE9A0 *fn_82250A18(void);
extern Mode_823DE9A0 *fn_8225F160(void);
extern void *fn_824CCD80(Owner_823DE9A0 *owner);
extern void fn_825603C8(void *bank, void *sound, int loop);
extern void fn_825604A0(void *sound);

void fn_823DE9A0(Self_823DE9A0 *self)
{
    Game_823DE9A0 *game = self->game;
    Scores_823DE9A0 *scores = game->scores;
    int leader;
    int mode;
    Cfg_823DE9A0 *cfg;
    Entry_823DE9A0 *e;
    Item_823DE9A0 *item;
    unsigned char found;
    List_823DE9A0 *list;

    leader = 0;
    if (scores->home <= scores->away) {
        if (scores->home >= scores->away) {
            return;
        }
        leader = 1;
    }
    mode = fn_8225F160()->mode;
    list = &game->items;
    cfg = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    if (cfg->isLive != 0) {
        found = 0;
        for (e = list->begin; e != list->end; e++) {
            item = e->item;
            if (item->owner->side == leader && !found) {
                if (item->state != 1) {
                    fn_825603C8(fn_824CCD80(item->owner), item->sound, 1);
                    item->state = 1;
                }
                found = 1;
            } else if (item->state != 0) {
                fn_825604A0(item->sound);
                item->state = 0;
            }
        }
    } else if (mode == 1) {
        for (e = list->begin; e != list->end; e++) {
            item = e->item;
            if (item->owner->side != leader && item->state != 0) {
                fn_825604A0(item->sound);
                item->state = 0;
            }
        }
    }
}
