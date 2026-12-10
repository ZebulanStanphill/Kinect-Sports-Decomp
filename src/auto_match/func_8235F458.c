typedef struct Node_8235F458 {
    unsigned int id; /* 0x0 */
    char pad4[0x1d4 - 0x4];
    float weight; /* 0x1d4 */
    char pad1d8[0x1e4 - 0x1d8];
    struct Node_8235F458 *next; /* 0x1e4 */
} Node_8235F458;

typedef struct Scene_8235F458 {
    char pad0[0x78];
    Node_8235F458 *nodes; /* 0x78 */
} Scene_8235F458;

typedef struct World_8235F458 {
    char pad0[0x93c];
    Scene_8235F458 *scene; /* 0x93c */
} World_8235F458;

typedef struct Range_8235F458 {
    char *items;        /* 0x0 */
    unsigned int count; /* 0x4 */
} Range_8235F458;

typedef struct Data_8235F458 {
    char pad0[0x98];
    Range_8235F458 range; /* 0x98 */
    char padA0[0xd0 - 0xa0];
    char effect[0x10]; /* 0xd0 */
} Data_8235F458;

typedef struct Player_8235F458 {
    char pad0[0x1d0];
    int active; /* 0x1d0 */
    char pad1d4[0x8c0 - 0x1d4];
    Data_8235F458 *data; /* 0x8c0 */
} Player_8235F458;

typedef struct Task_8235F458 {
    char pad0[0xc];
    int state; /* 0xc */
} Task_8235F458;

typedef struct PlayerSet_8235F458 {
    int enabled[4];
    char pad10[0x68 - 0x10];
} PlayerSet_8235F458;

typedef struct Game_8235F458 {
    char pad0[0x640];
    int mode; /* 0x640 */
    char pad644[0xd20 - 0x644];
    char handlers[0x14dc - 0xd20]; /* 0xd20 */
    char effects[0x161c - 0x14dc]; /* 0x14dc */
    PlayerSet_8235F458 sets[51];   /* 0x161c */
    char pad2ad4[0x2b2c - 0x2ad4];
    int set;      /* 0x2b2c */
    int effectOn; /* 0x2b30 */
    char pad2b34[0x2bb4 - 0x2b34];
    int pending; /* 0x2bb4 */
    char pad2bb8[0x2bc0 - 0x2bb8];
    Player_8235F458 *player;     /* 0x2bc0 */
    Player_8235F458 *players[4]; /* 0x2bc4 */
    Task_8235F458 *task;         /* 0x2bd4 */
    int f2bd8;                   /* 0x2bd8 */
    int f2bdc;                   /* 0x2bdc */
    float f2be0;                 /* 0x2be0 */
    char pad2be4[0x2c00 - 0x2be4];
    unsigned int *target; /* 0x2c00 */
    char pad2c04[0x2c98 - 0x2c04];
    float f2c98; /* 0x2c98 */
    char pad2c9c[0x2cdc - 0x2c9c];
    World_8235F458 *world; /* 0x2cdc */
} Game_8235F458;

extern const float lbl_82193AD8[];
extern void fn_8235F3E8(Game_8235F458 *self, int mode);
extern void fn_82507738(void *handlers, void *item, void (*callback)(void), int *arg);
extern void fn_82536590(void *effects, int arg);
extern void fn_82547C80(void *target, int a, int b);
extern void fn_8235DBF0(void);

void fn_8235F458(Game_8235F458 *self)
{
    Node_8235F458 *node;
    Range_8235F458 *range;
    unsigned int i;
    int k;
    int one;

    if (self->pending != 0) {
        self->pending = 0;
        if (self->target != 0) {
            node = self->world->scene->nodes;
            if (node != 0) {
                do {
                    if (node->id == *self->target) {
                        node->weight = lbl_82193AD8[6];
                        break;
                    }
                    node = node->next;
                } while (node != 0);
            }
        }
        fn_8235F3E8(self, self->mode);
        one = 1;
        self->f2c98 = 0.0f;
        range = &self->player->data->range;
        for (i = 0; i < range->count; i++) {
            fn_82507738(self->handlers, range->items + i * 0x1a0, fn_8235DBF0, &one);
        }
        self->player->active = 0;
        if (self->task != 0 && self->task->state == 2) {
            self->task->state = 3;
        }
        self->f2be0 = 0.0f;
        self->f2bd8 = 0;
        self->f2bdc = 0;
        for (k = 0; k < 4; k++) {
            if (self->sets[self->set].enabled[k] != 0) {
                fn_82547C80(self->players[k]->data->effect, 1, 0);
            }
        }
        if (self->effectOn != 0) {
            fn_82536590(self->effects, 0);
        }
    }
}
