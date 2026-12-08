/* Get-up state update: while the queue of pending items drains, the owner's get-up progress is
   1 - remaining / total (clamped to [0, 1]); when it is empty, plays "getup" (or, at random for a
   computer player, "getupquick"), drops the queue and advances the player's get-up counter. */
typedef struct Item_8232FCB0 {
    int a;
    int b;
} Item_8232FCB0;

typedef struct Queue_8232FCB0 {
    Item_8232FCB0 *first;    /* 0x000 */
    Item_8232FCB0 *last;     /* 0x004 */
    char pad8[0x100 - 8];
    unsigned int total;      /* 0x100 */
} Queue_8232FCB0;

typedef struct CounterInfo_8232FCB0 {
    char pad0[0x60];
    unsigned int max;        /* 0x60 */
} CounterInfo_8232FCB0;

typedef struct Counter_8232FCB0 Counter_8232FCB0;
typedef struct CounterVtbl_8232FCB0 {
    void *slots[15];
    unsigned int (*value)(Counter_8232FCB0 *self); /* 0x3c */
} CounterVtbl_8232FCB0;
struct Counter_8232FCB0 {
    CounterVtbl_8232FCB0 *vt; /* 0x00 */
    char pad4[0x18 - 4];
    CounterInfo_8232FCB0 *info; /* 0x18 */
};

typedef struct Stats_8232FCB0 {
    char pad0[0x390];
    Counter_8232FCB0 getUps; /* 0x390 */
} Stats_8232FCB0;

typedef struct Player_8232FCB0 Player_8232FCB0;
typedef struct PlayerVtbl_8232FCB0 {
    void *slots[2];
    Stats_8232FCB0 *(*stats)(Player_8232FCB0 *self); /* 0x08 */
} PlayerVtbl_8232FCB0;
struct Player_8232FCB0 {
    PlayerVtbl_8232FCB0 *vt; /* 0x00 */
    char pad4[0xc0 - 4];
    int knockedDown;         /* 0xc0 */
};

typedef struct Model_8232FCB0 {
    char pad0[0x20];
    void *animator;          /* 0x20 */
} Model_8232FCB0;

typedef struct Owner_8232FCB0 {
    char pad0[0x114];
    Model_8232FCB0 *model;   /* 0x114 */
    char pad118[0x168 - 0x118];
    Player_8232FCB0 *player; /* 0x168 */
    char pad16C[0x794 - 0x16c];
    float getUpProgress;     /* 0x794 */
} Owner_8232FCB0;

typedef struct Self_8232FCB0 {
    char pad0[0xc];
    Owner_8232FCB0 *owner;   /* 0x0c */
    char pad10[4];
    Queue_8232FCB0 *queue;   /* 0x14 */
    void *queueCount;        /* 0x18 */
    char pad1C[0x28 - 0x1c];
    unsigned int state;      /* 0x28 */
    int active;              /* 0x2c */
    char pad30[0x38 - 0x30];
    int playedGetUp;         /* 0x38 */
} Self_8232FCB0;

extern int lbl_83265A28;

extern void fn_82330618(Queue_8232FCB0 *queue);
extern void fn_822C72E0(void *animator, const char *name);
extern void fn_822315A0(void *count);
extern unsigned char fn_8288B760(Player_8232FCB0 *player);
extern void fn_828AB870(Counter_8232FCB0 *counter, unsigned int value);
extern void fn_82330068(Self_8232FCB0 *self, int mode);

static __forceinline int Random(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return lbl_83265A28;
}

void fn_8232FCB0(Self_8232FCB0 *self)
{
    Player_8232FCB0 *player;
    Queue_8232FCB0 *queue;
    unsigned int remaining;
    float progress;
    const char *name;
    void *count;
    Counter_8232FCB0 *counter;
    unsigned int range;
    unsigned int next;
    int knockedDown;

    player = self->owner->player;
    switch (self->state) {
    case 0:
        if (self->active != 0) {
            fn_82330068(self, 1);
        }
        break;
    case 1:
        if ((int)self->queue != 0) {
            fn_82330618(self->queue);
            queue = self->queue;
            remaining = queue->last - queue->first;
            progress = 1.0f - (float)remaining / (float)queue->total;
            progress = progress >= 0.0f ? progress : 0.0f;
            self->owner->getUpProgress = progress - 1.0f >= 0.0f ? 1.0f : progress;
            if (self->queue->first == self->queue->last) {
                if (player != 0) {
                    name = "getup";
                } else if (Random() > 0) {
                    name = "getup";
                } else {
                    name = "getupquick";
                }
                fn_822C72E0(self->owner->model->animator, name);
                {
                    void **countSlot = &self->queueCount;

                    count = *countSlot;
                    *countSlot = 0;
                    self->queue = 0;
                    if (count != 0) {
                        fn_822315A0(count);
                    }
                }
                if (player != 0 && fn_8288B760(player) != 0) {
                    counter = &player->vt->stats(player)->getUps;
                    range = counter->info->max + 1;
                    next = counter->vt->value(counter) + 1;
                    if (next >= range) {
                        next -= range;
                    }
                    fn_828AB870(counter, next);
                }
            }
        } else if (player != 0 && fn_8288B760(player) == 0 && self->playedGetUp == 0) {
            knockedDown = player->knockedDown;
            player->knockedDown = 0;
            if (knockedDown != 0) {
                fn_822C72E0(self->owner->model->animator, "getup");
                self->playedGetUp = 1;
            }
        }
        break;
    }
}
