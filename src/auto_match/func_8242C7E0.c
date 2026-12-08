typedef struct Stream_8242C7E0 {
    char pad0[0x150];
    int active;                  /* 0x150 */
} Stream_8242C7E0;

typedef struct Source_8242C7E0 {
    char pad0[0xa0];
    Stream_8242C7E0 *stream;     /* 0xa0 */
} Source_8242C7E0;

typedef struct Info_8242C7E0 {
    Source_8242C7E0 *source;     /* 0x0 */
    char pad4[0xf8 - 0x4];
    int looping;                 /* 0xf8 */
    char padFC[0x148 - 0xfc];
    unsigned int frame;          /* 0x148 */
    unsigned int chunk;          /* 0x14c */
    char pad150[0x154 - 0x150];
    unsigned int frameCount;     /* 0x154 */
    unsigned int chunkCount;     /* 0x158 */
} Info_8242C7E0;

typedef struct Item_8242C7E0 {
    char pad0[0x14];
    int type;                    /* 0x14 */
    char pad18[0x40 - 0x18];
    Info_8242C7E0 *info;         /* 0x40 */
} Item_8242C7E0;

typedef struct List_8242C7E0 {
    char pad0[0x1c4];
    Item_8242C7E0 **items;       /* 0x1c4 */
    char pad1C8[0x1d4 - 0x1c8];
    int current;                 /* 0x1d4 */
    char pad1D8[0x20c - 0x1d8];
    unsigned int framesPerChunk; /* 0x20c */
} List_8242C7E0;

typedef struct Player_8242C7E0 {
    char pad0[0x40];
    List_8242C7E0 *list;         /* 0x40 */
} Player_8242C7E0;

typedef struct Owner_8242C7E0 {
    char pad0[0x1c];
    Player_8242C7E0 player;      /* 0x1c */
} Owner_8242C7E0;

typedef struct Mode_8242C7E0 {
    char pad0[0x40];
    unsigned int kind;           /* 0x40 */
} Mode_8242C7E0;

typedef struct Self_8242C7E0 {
    char pad0[0xa0];
    Mode_8242C7E0 *mode;         /* 0xa0 */
    char padA4[0x174 - 0xa4];
    Owner_8242C7E0 *owner;       /* 0x174 */
} Self_8242C7E0;

static Item_8242C7E0 *Current(Player_8242C7E0 *player)
{
    if (player->list->current == -1)
        return 0;
    return player->list->items[player->list->current];
}

static unsigned char AtLastChunk(Item_8242C7E0 *item)
{
    return item->info->looping != 0 || item->info->chunk + 1 == item->info->chunkCount;
}

static unsigned char HasMore(Item_8242C7E0 *item)
{
    if (item->info->chunk + 1 < item->info->chunkCount)
        return 1;
    return item->info->frame + 1 < item->info->frameCount;
}

unsigned char fn_8242C7E0(Self_8242C7E0 *self)
{
    Owner_8242C7E0 *owner = self->owner;
    Player_8242C7E0 *player = &owner->player;
    if (owner->player.list->current == -1 ||
        player->list->items[player->list->current] == 0)
        return 0;
    if (self->mode != 0 && self->mode->kind == 2) {
        if (Current(player)->info->looping != 0)
            return !HasMore(Current(player));
        if (AtLastChunk(Current(player)) && Current(player)->type != 0x13)
            return 1;
    } else if (self->mode != 0 && self->mode->kind == 1) {
        if (Current(player)->info->source->stream != 0) {
            Item_8242C7E0 *item = Current(player);
            if (Current(player)->type != 0x13) {
                if (item->info->source->stream->active == 0)
                    return AtLastChunk(Current(player));
                if (Current(player)->info->frame + 1 ==
                    Current(player)->info->frameCount / owner->player.list->framesPerChunk)
                    return 1;
            }
        }
    }
    return 0;
}
