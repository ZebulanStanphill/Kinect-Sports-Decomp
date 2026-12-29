#include "xdk/vectorintrinsics.h"

typedef struct Stat_823751C0 {
    char pad0[0x34];
    int special;
    char pad38[0x24];
    int normal, successful;
    char pad64[0x24];
} Stat_823751C0;

typedef struct Stats_823751C0 {
    Stat_823751C0 entries[8];
} Stats_823751C0;

typedef struct Game_823751C0 {
    char pad0[0xa4];
    void *queue;
    char padA8[0x15c];
    int mode;
    char pad208[0x18];
    int special;
    char pad224[0x4c];
    float samples[5];
    int next;
    char pad288[0x3dc];
    void *sink;
    char pad668[0x174];

    struct {
        char pad[0x20];
        int flag;
    } *flags;

    char pad7E0[0x230];
    int events;
    Stats_823751C0 stats;
} Game_823751C0;

typedef struct Item_823751C0 {
    char pad0[0x24];
    int active;
    char pad28[0x7c];
} Item_823751C0;

typedef struct Target_823751C0 {
    char pad0[0x1f80];
    __vector4 position;
} Target_823751C0;

typedef struct Object_823751C0 {
    char pad0[0x190];
    __vector4 position;
    char pad1A0[0x3c];
    Item_823751C0 items[24][2];
    char pad209C[0x34];
    Target_823751C0 *target;
} Object_823751C0;

typedef struct Ref_823751C0 {
    Object_823751C0 *obj;
    void *rep;
} Ref_823751C0;

typedef struct Result_823751C0 {
    char pad0[0x24];
    int active, column, row;
    char pad30[0x138];
    void *profile;
    int enabled;
} Result_823751C0;

extern const float lbl_8218E8E8;
extern void fn_822315A0(void *);
extern unsigned char fn_8288B760(void *);
extern void fn_823727D8(Game_823751C0 *, int);
extern int fn_8236FDE0(Result_823751C0 *);
extern void fn_823807F0(void *, unsigned int);
extern void *fn_8236FB68(int);
extern void fn_82508078(void *, void *, int);

static __forceinline float X(__vector4 value)
{
    return value.x;
}

static __forceinline void RecordSuccess(Stats_823751C0 *stats, int row, int column)
{
    stats->entries[row * 2 + column].successful++;
}

static __forceinline void RecordSpecial(Stats_823751C0 *stats, int row, int column)
{
    stats->entries[row * 2 + column].special++;
}

static __forceinline void RecordNormal(Stats_823751C0 *stats, int row, int column)
{
    stats->entries[row * 2 + column].normal++;
}

void fn_823751C0(Game_823751C0 *game, Ref_823751C0 *ref, Result_823751C0 *result, int index, float fraction)
{
    Item_823751C0 *item;
    int active;
    game->events++;
    if (result->active) {
        int enabled;
        game->samples[game->next] = X(ref->obj->position) - X(ref->obj->target->position);
        if (++game->next >= 5)
            game->next = 0;
        if (result->profile)
            enabled = fn_8288B760(result->profile);
        else
            enabled = result->enabled;
        if (enabled && (index == 10 || index == 11))
            fn_823727D8(game, result->row);
    }
    if (fraction > lbl_8218E8E8) {
        void *sink = game->sink;
        unsigned int kind = (fn_8236FDE0(result) == 0) + 0x16;
        if (kind <= 0x1d)
            fn_823807F0(sink, kind);
    }
    item = ref->obj->items[index];
    if (!(fraction < lbl_8218E8E8))
        item++;
    active = item->active;
    if (!result->active && active) {
        void *message = fn_8236FB68(0x24);
        if (message)
            fn_82508078(game->queue, message, 0);
    }
    if (result->active)
        game->flags->flag = 1;
    if (!game->mode) {
        if (active)
            RecordSuccess(&game->stats, result->row, result->column);
        if (game->special)
            RecordSpecial(&game->stats, result->row, result->column);
        else
            RecordNormal(&game->stats, result->row, result->column);
    }
    if (ref->rep)
        fn_822315A0(ref->rep);
}
