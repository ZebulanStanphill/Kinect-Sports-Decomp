typedef struct Object_8243B6E8 {
    char pad0[0x2c];
    int id; /* 0x2c */
} Object_8243B6E8;

typedef struct Entry_8243B6E8 {
    char pad0[0x20];
    float value; /* 0x20 */
} Entry_8243B6E8;

typedef struct Item_8243B6E8 {
    Entry_8243B6E8 **entries; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} Item_8243B6E8;

typedef struct List_8243B6E8 {
    Item_8243B6E8 **begin; /* 0x0 */
    Item_8243B6E8 **end;   /* 0x4 */
} List_8243B6E8;

typedef struct Mode_8243B6E8 {
    char pad0[0x40];
    unsigned int state; /* 0x40 */
} Mode_8243B6E8;

typedef struct Entity_8243B6E8 {
    char pad0[0x8];
    List_8243B6E8 *items; /* 0x8 */
    char padC[0x94];
    Mode_8243B6E8 *mode; /* 0xa0 */
} Entity_8243B6E8;

typedef struct Setting_8243B6E8 {
    int key;    /* 0x0 */
    char pad4[0x44];
    int amount; /* 0x48 */
    int set;    /* 0x4c */
    char pad50[0xc];
} Setting_8243B6E8;

typedef struct Data_8243B6E8 {
    char pad0[0xf8];
    int mirrored; /* 0xf8 */
    char padFC[0x24];
    char settings[0xc]; /* 0x120 */
} Data_8243B6E8;

typedef struct Player_8243B6E8 {
    char pad0[0x40];
    Data_8243B6E8 *data; /* 0x40 */
} Player_8243B6E8;

typedef struct Game_8243B6E8 {
    char pad0[0x1c4];
    Player_8243B6E8 **players; /* 0x1c4 */
    char pad1c8[0xc];
    int current;               /* 0x1d4 */
    Entity_8243B6E8 *entity;   /* 0x1d8 */
} Game_8243B6E8;

typedef struct Self_8243B6E8 {
    char pad0[0x40];
    Game_8243B6E8 *game; /* 0x40 */
} Self_8243B6E8;

extern Setting_8243B6E8 *fn_8243E578(void *settings, int key);
extern Object_8243B6E8 *fn_822ABA88(Entry_8243B6E8 *map, unsigned int key);
extern void fn_8242C6A0(Entity_8243B6E8 *entity, Object_8243B6E8 *target, float value, int keepMax);

void fn_8243B6E8(Self_8243B6E8 *self)
{
    Entity_8243B6E8 *entity;
    Player_8243B6E8 *player;
    Item_8243B6E8 *item;
    Setting_8243B6E8 *first;
    Setting_8243B6E8 *second;
    void *settings;
    float firstValue;
    float secondValue;

    entity = self->game->entity;
    if ((int)entity->mode != 0 && entity->mode->state == 1) {
        if (self->game->current == -1) {
            player = 0;
        } else {
            player = self->game->players[self->game->current];
        }
        settings = player->data->settings;
        firstValue = player->data->mirrored != 0 ? -1.0f : 0.0f;
        secondValue = player->data->mirrored != 0 ? -1.0f : 0.0f;
        first = fn_8243E578(settings, 0);
        second = fn_8243E578(settings, 1);
        if (first != 0 && first->set == 1) {
            firstValue = (float)first->amount * 0.01f;
        }
        if (second != 0 && second->set == 1) {
            secondValue = (float)second->amount * 0.01f;
        }
        item = entity->items->begin[0];
        fn_8242C6A0(entity, fn_822ABA88(item->entries[item->current], 0), firstValue,
                    player->data->mirrored == 0);
        entity = self->game->entity;
        item = entity->items->begin[1];
        fn_8242C6A0(entity, fn_822ABA88(item->entries[item->current], 0), secondValue,
                    player->data->mirrored == 0);
    }
}
