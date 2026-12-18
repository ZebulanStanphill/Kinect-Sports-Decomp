typedef struct Progress_8243A0B0 {
    char pad000[0xf8];
    int finished; /* 0xf8 */
    char pad0fc[0x18];
    int state; /* 0x114 */
    char pad118[0x30];
    unsigned int row;    /* 0x148 */
    unsigned int column; /* 0x14c */
    unsigned int pad150;
    unsigned int rows;    /* 0x154 */
    unsigned int columns; /* 0x158 */
    char pad15c[8];
    int start;   /* 0x164 */
    int current; /* 0x168 */
    char pad16c[0x20];
    float time; /* 0x18c */
} Progress_8243A0B0;

typedef struct Stage_8243A0B0 Stage_8243A0B0;

typedef struct StageVtbl_8243A0B0 {
    void *pad00[4];
    void (*Update)(Stage_8243A0B0 *self); /* 0x10 */
} StageVtbl_8243A0B0;

struct Stage_8243A0B0 {
    StageVtbl_8243A0B0 *vtbl;
    char pad04[0x3c];
    Progress_8243A0B0 *progress; /* 0x40 */
};

typedef struct Target_8243A0B0 {
    char pad000[0x118];
    int visible; /* 0x118 */
} Target_8243A0B0;

typedef struct Marker_8243A0B0 {
    char pad000[0x190];
    Target_8243A0B0 **target; /* 0x190 */
} Marker_8243A0B0;

typedef struct Player_8243A0B0 {
    char pad000[0x190];
    Marker_8243A0B0 *marker; /* 0x190 */
    char pad194[0x3c];
    int hidden; /* 0x1d0 */
} Player_8243A0B0;

typedef struct Slot_8243A0B0 {
    int player; /* Player_8243A0B0 *; the original null-tests it with a signed compare */
    char pad04[0x24];
    int show;  /* 0x28 */
    int shown; /* 0x2c */
} Slot_8243A0B0;

typedef struct Racer_8243A0B0 {
    int id;
    Slot_8243A0B0 *slot;
} Racer_8243A0B0;

typedef struct Entry_8243A0B0 {
    Racer_8243A0B0 *racer;
    int lane;
} Entry_8243A0B0;

typedef struct EntryVector_8243A0B0 {
    Entry_8243A0B0 *first;
    Entry_8243A0B0 *last;
} EntryVector_8243A0B0;

typedef struct Game_8243A0B0 {
    char pad000[0x1c4];
    Stage_8243A0B0 **stages; /* 0x1c4 */
    char pad1c8[0xc];
    int stage; /* 0x1d4 */
    char pad1d8[0x14];
    int paused; /* 0x1ec */
    char pad1f0[0x24];
    unsigned char skip; /* 0x214 */
    char pad215[0x9b];
    int started; /* 0x2b0 */
    char pad2b4[0x2c];
    int timer; /* 0x2e0 */
    int pad2e4;
    float elapsed;   /* 0x2e8 */
    float remaining; /* 0x2ec */
    char pad2f0[0x50];
    int selection; /* 0x340 */
    char pad344[0xc];
    EntryVector_8243A0B0 entries; /* 0x350 */
} Game_8243A0B0;

typedef struct Mode_8243A0B0 {
    char pad00[0x14];
    int kind; /* 0x14 */
    char pad18[0x28];
    Game_8243A0B0 *game; /* 0x40 */
} Mode_8243A0B0;

extern void fn_82437EC8(Mode_8243A0B0 *self, int event);
extern void fn_8243B890(void);

static unsigned int Size_8243A0B0(EntryVector_8243A0B0 *entries)
{
    return entries->last - entries->first;
}

static Stage_8243A0B0 *CurrentStage_8243A0B0(Mode_8243A0B0 *self)
{
    if (self->game->stage == -1) {
        return 0;
    }
    return self->game->stages[self->game->stage];
}

void fn_8243A0B0(Mode_8243A0B0 *self, int paused)
{
    Game_8243A0B0 *game;
    Stage_8243A0B0 *stage;
    unsigned char changed;
    int show;
    unsigned int i;

    {
        int previous = self->game->paused;

        self->game->paused = paused;
        changed = previous != paused;
    }
    if (paused == 0 && self->game->started == 0) {
        fn_8243B890();
        self->game->started = 1;
    }
    game = self->game;
    if (game->stage == -1) {
        self->game->stage = 0;
        stage = CurrentStage_8243A0B0(self);
    } else {
        if (self->kind == 7) {
            return;
        }
        stage = self->game->stages[self->game->stage];
        if (changed) {
            unsigned char more;

            if (stage->progress->column + 1 < stage->progress->columns) {
                more = 1;
            } else {
                more = stage->progress->row + 1 < stage->progress->rows;
            }
            if (!more || game->skip != 0) {
                self->game->skip = 0;
                self->game->stage++;
                stage = CurrentStage_8243A0B0(self);
            } else {
                Progress_8243A0B0 *progress = stage->progress;

                if (progress->finished == 0 && stage->progress->column + 1 < stage->progress->columns) {
                    progress->column++;
                } else {
                    stage->progress->column = 0;
                    stage->progress->row++;
                }
                stage->progress->time = 0.0f;
                stage->progress->current = stage->progress->start;
            }
        }
    }
    stage->vtbl->Update(stage);
    game = self->game;
    if ((game->stage == -1 ? 0 : self->game->stages[self->game->stage])->progress->finished == 0 &&
        (game->stage == -1 ? 0 : self->game->stages[self->game->stage])->progress->state != 5) {
        show = 1;
    } else {
        show = 0;
    }
    for (i = 0; i < Size_8243A0B0(&self->game->entries); i++) {
        Racer_8243A0B0 *racer = self->game->entries.first[i].racer;
        int player = racer->slot->player;

        if (player != 0) {
            Marker_8243A0B0 *marker = ((Player_8243A0B0 *)player)->marker;

            if (show) {
                if (marker != 0) {
                    (*marker->target)->visible = 0;
                }
            } else if (marker != 0) {
                (*marker->target)->visible = 1;
            }
        }
        racer->slot->show = show;
        racer = self->game->entries.first[i].racer;
        player = racer->slot->player;
        if (player != 0 && ((Player_8243A0B0 *)player)->hidden == show) {
            int *hidden = &((Player_8243A0B0 *)player)->hidden;

            if (show == 0) {
                (*hidden)++;
            } else {
                (*hidden)--;
            }
        }
        racer->slot->shown = show;
    }
    self->game->timer = 0;
    self->game->elapsed = 0.0f;
    self->game->remaining = 0.0f;
    self->game->selection = -1;
    fn_82437EC8(self, 2);
}
