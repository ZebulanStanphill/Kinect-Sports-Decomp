typedef struct Entry_8238AE38 {
    unsigned char pad00[0x20];
    float score; /* 0x20 */
    unsigned char pad24[0x84];
    unsigned char name[4]; /* 0xa8 */
} Entry_8238AE38;

typedef struct List_8238AE38 {
    Entry_8238AE38 **entries; /* 0x00 */
    unsigned char pad04[0xc];
    int current; /* 0x10 */
} List_8238AE38;

typedef struct ListVec_8238AE38 {
    List_8238AE38 **begin; /* 0x00 */
} ListVec_8238AE38;

typedef struct Match_8238AE38 {
    unsigned char pad000[0x8];
    ListVec_8238AE38 *lists; /* 0x008 */
    unsigned char pad00c[0x98];
    void *audio; /* 0x0a4 */
    unsigned char pad0a8[0x2c];
    void *hud; /* 0x0d4 */
    unsigned char pad0d8[0x10c];
    int listIdx; /* 0x1e4 */
    unsigned char pad1e8[0x160];
    int flag348; /* 0x348 */
    unsigned char pad34c[0x318];
    void *effect; /* 0x664 */
    unsigned char pad668[0x338];
    unsigned char sub9a0[0x64]; /* 0x9a0 */
    int flagA04;                /* 0xa04 */
} Match_8238AE38;

typedef struct Winner_8238AE38 {
    unsigned char pad000[0x30];
    unsigned char name[0x2c8]; /* 0x030 */
    int flag2f8;               /* 0x2f8 */
} Winner_8238AE38;

typedef struct Event_8238AE38 {
    unsigned char pad00[0x4];
    unsigned int type;     /* 0x04 */
    Match_8238AE38 *match; /* 0x08 */
    int arg;               /* 0x0c */
    unsigned char pad10[0x4];
    int done;    /* 0x14 */
    int active;  /* 0x18 */
    unsigned char pad1c[0x4];
    float timer; /* 0x20 */
} Event_8238AE38;

extern void fn_82278B40(void *sub);
extern unsigned int fn_82373530(Match_8238AE38 *match);
extern void *fn_822ABA88(Entry_8238AE38 *entry, unsigned int key);
extern void *fn_822CEE40(void);
extern int fn_8236FB68(int id);
extern void fn_82508078(void *audio, int sound, int flag);
extern void fn_822A1630(void *hud, int msg);
extern void fn_822A1740(void *hud, int msg, void *name);
extern int fn_822CDC98(void *obj, const char *name);
extern void fn_823807F0(void *effect, int mode);
extern int fn_82520780(unsigned int *seed, float chance);
extern Winner_8238AE38 *fn_82372C00(Match_8238AE38 *match);
extern unsigned int lbl_83265A28;
extern const float lbl_821917A8[];

void fn_8238AE38(Event_8238AE38 *self)
{
    Match_8238AE38 *match = self->match;
    List_8238AE38 *list;
    void *primary;
    void *secondary;

    fn_82278B40(match->sub9a0);
    list = match->lists->begin[match->listIdx];
    primary = fn_822ABA88(list->entries[list->current], fn_82373530(match));
    secondary = fn_822CEE40();

    self->active = 1;
    self->timer = 0.0f;

    switch (self->type) {
    case 7: {
        int snd = fn_8236FB68(0x21);
        if (snd != 0) {
            fn_82508078(match->audio, snd, 0);
        }
        fn_822A1630(match->hud, 0);
        match->flag348 = 0;
        break;
    }
    case 8: {
        int snd = fn_8236FB68(0x26);
        if (snd != 0) {
            fn_82508078(match->audio, snd, 0);
        }
        fn_822A1630(match->hud, 1);
        if (!fn_822CDC98(primary, "event_tied") && secondary != 0) {
            fn_822CDC98(secondary, "event_tied");
        }
        break;
    }
    case 9: {
        List_8238AE38 **lists = match->lists->begin;
        int score0 = (int)lists[0]->entries[lists[0]->current]->score;
        int score1 = (int)lists[1]->entries[lists[1]->current]->score;
        if (score0 == score1) {
            fn_822A1630(match->hud, 3);
        } else {
            List_8238AE38 *leader = lists[score0 <= score1];
            fn_822A1740(match->hud, 2, leader->entries[leader->current]->name);
        }
        if (!fn_822CDC98(primary, "event_matchpoint") && secondary != 0) {
            fn_822CDC98(secondary, "event_matchpoint");
        }
        fn_823807F0(match->effect, 0xf);
        self->active = fn_82520780(&lbl_83265A28, lbl_821917A8[6]);
        break;
    }
    case 10: {
        Winner_8238AE38 *winner = fn_82372C00(match);
        fn_822A1740(match->hud, 5, winner->name);
        winner->flag2f8 = 0;
        match->flagA04 = 0;
        self->active = 0;
        break;
    }
    default:
        fn_822A1630(match->hud, self->arg);
        break;
    }

    self->done = 0;
}
