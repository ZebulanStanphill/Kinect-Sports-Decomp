#include "xdk/vectorintrinsics.h"

typedef struct Sample_8239AD28 {
    __vector4 position;
    float time;
} Sample_8239AD28;

typedef struct List_8239AD28 {
    Sample_8239AD28 *begin, *end;
} List_8239AD28;

typedef struct Ref_8239AD28 {
    List_8239AD28 **ptr;
    void *rep;
} Ref_8239AD28;

typedef struct Item_8239AD28 {
    char pad[0x148];
    float timer;
    char pad14C[0x1e4 - 0x14c];
    int effect;
    char pad1E8[0x2b0 - 0x1e8];
    int cached;
    Ref_8239AD28 ref;
    char pad2BC[16];
    float progress;
} Item_8239AD28;

typedef struct Event_8239AD28 {
    Item_8239AD28 *item;
    int alternate, index, value;
} Event_8239AD28;

typedef struct Player_8239AD28 {
    char pad[0x80];
    __vector4 position;
    char pad90[0x168 - 0x90];
    void *network;
    int local;
} Player_8239AD28;

typedef struct Team_8239AD28 {
    void **items;
    char pad[12];
    int index;
} Team_8239AD28;

typedef struct Settings_8239AD28 {
    int pad;
    unsigned char shared;
} Settings_8239AD28;

typedef struct Game_8239AD28 {
    int (**vtable)();
} Game_8239AD28;

typedef struct Self_8239AD28 {
    char pad[8];
    Team_8239AD28 ***teams;
    char pad0C[0x30 - 0xc];
    void *first, *last;
    char pad38[0x84 - 0x38];
    void *owner;
    char pad88[0xcc - 0x88];
    int index;
    char padD0[0x178 - 0xd0];
    int state;
    char pad17C[0x1a4 - 0x17c];
    char accepted[16], alternate[16], rejected[16], all[16];
    void *current;
    char pad1E8[0x1fc - 0x1e8];
    int team;
    char pad200[0x60];
    unsigned int flags;
    char pad264[0x2d4 - 0x264];
    unsigned int mode;
    char pad2D8[8];
    Game_8239AD28 *game;
} Self_8239AD28;

typedef struct Action_8239AD28 {
    void *vtable;
    int fields[5];
    int pad18;
    int first, last;
    float scale, duration, time;
    int enabled;
    char pad34[8];
    int state;
    Self_8239AD28 *owner;
} Action_8239AD28;

typedef struct Handle_8239AD28 {
    char **ptr;
    void *rep;
} Handle_8239AD28;

extern unsigned int lbl_83265A28;
extern Settings_8239AD28 *lbl_832975B0;
extern char lbl_821BEBD8[];
extern void fn_822315A0(void *);
extern Settings_8239AD28 *fn_82250A18(void);
extern Player_8239AD28 *fn_822ABA88(void *, int);
extern Handle_8239AD28 *fn_822EFBF0(Handle_8239AD28 *, void *);
extern void fn_82359070(Self_8239AD28 *, Action_8239AD28 *);
extern Ref_8239AD28 *fn_82365BD8(Ref_8239AD28 *, Ref_8239AD28 *);
extern void fn_82396BE0(Self_8239AD28 *);
extern void fn_823987C8(Self_8239AD28 *);
extern void fn_8239B7C8(Self_8239AD28 *);
extern void fn_8239BAA0(Self_8239AD28 *, Item_8239AD28 *, int, int);
extern void fn_8239DBB0(void *, Item_8239AD28 **);
extern void fn_823A86F0(void *, int, int, int);
extern Ref_8239AD28 *fn_823AF358(Ref_8239AD28 *, Item_8239AD28 *);
extern void fn_823B3FE0(int, int *);
extern void fn_823F2E20(Ref_8239AD28 *, Ref_8239AD28 *);
extern Action_8239AD28 *fn_8248F890(unsigned int);
extern float fn_8287CB50(void *);
extern void *fn_8287FD98(void);
extern unsigned char fn_8288B760(void *);
extern __declspec(noreturn) void fn_82F622E0(const char *);

static __forceinline Player_8239AD28 *Player(Self_8239AD28 *self, int index)
{
    Team_8239AD28 *side = (*self->teams)[index];
    return fn_822ABA88(side->items[side->index], 0);
}

static __forceinline void Append(void *list, Item_8239AD28 *item)
{
    fn_8239DBB0(list, &item);
}

void fn_8239AD28(Self_8239AD28 *self, Event_8239AD28 *event)
{
    if (self->first != self->last) {
        union {
            unsigned int bits;
            float value;
        } random;

        Action_8239AD28 *action;
        lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
        random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
        action = fn_8248F890(sizeof(*action));
        if (action) {
            action->fields[0] = action->fields[1] = action->fields[2] = action->fields[3] =
                action->fields[4] = 0;
            action->first = action->last = -1;
            action->scale = 1.0f;
            action->duration = 0.4f;
            action->time = (random.value - 1.0f) * 0.0f + 0.5f;
            action->enabled = 1;
            action->vtable = lbl_821BEBD8;
            action->state = 0;
            action->owner = self;
        }
        fn_82359070(self, action);
    }
    if (event->alternate) {
        self->game->vtable[21](self->game, event->item, event->index, event->value);
        if (self->state == 2) {
            Append(self->alternate, event->item);
            self->current = 0;
            fn_823987C8(self);
        }
    } else {
        Player_8239AD28 *player;
        void *owner;
        int enabled, missing, accepted;
        fn_8239B7C8(self);
        fn_8239BAA0(self, event->item, event->index, event->value);
        player = Player(self, self->game->vtable[6](self->game));
        owner = self->owner;
        enabled = !owner || (player->network ? fn_8288B760(player->network) : player->local);
        missing = !self->game->vtable[33](self->game, event->item);
        accepted = self->game->vtable[25](self->game, self, event->item, event->index, event->value, enabled);
        if (!accepted) {
            if (!self->state && self->game->vtable[15](self->game) == self->mode)
                fn_82396BE0(self);
        } else if (owner && enabled && !missing) {
            int first = self->game->vtable[13](self->game);
            int second = self->game->vtable[36](self->game);
            Handle_8239AD28 handle;
            fn_823A86F0(*fn_822EFBF0(&handle, owner)->ptr + 0x1f8, first, second, event->value);
            if (handle.rep)
                fn_822315A0(handle.rep);
        }
        if (self->state == 2) {
            event->item->timer = 0.3f;
            if (event->item->effect) {
                int value = 0;
                fn_823B3FE0(event->item->effect, &value);
            }
            Append(accepted ? self->accepted : self->rejected, event->item);
            Append(self->all, event->item);
        }
        self->flags |= 0x80;
        if (!event->index)
            self->flags |= 0x800;
    }
    if ((lbl_832975B0 ? lbl_832975B0 : fn_82250A18())->shared && self->index == event->index &&
        self->game->vtable[33](self->game, event->item)) {
        int team = self->game->vtable[6](self->game);
        int same = team == self->team;
        __vector4 position = Player(self, team)->position;
        Ref_8239AD28 ref = {0, 0};
        List_8239AD28 *list;
        unsigned int i;
        if (event->item->cached) {
            Ref_8239AD28 tmp;
            Ref_8239AD28 *src = fn_82365BD8(&tmp, &event->item->ref);
            ref.rep = src->rep;
            src->rep = 0;
            ref.ptr = src->ptr;
            src->ptr = 0;
            if (tmp.rep)
                fn_822315A0(tmp.rep);
        } else {
            Ref_8239AD28 tmp;
            fn_823F2E20(&ref, fn_823AF358(&tmp, event->item));
            if (tmp.rep)
                fn_822315A0(tmp.rep);
        }
        list = *ref.ptr;
        for (i = 0; i < (unsigned int)(list->end - list->begin); ++i) {
            Sample_8239AD28 *sample;
            if (i >= (unsigned int)(list->end - list->begin))
                fn_82F622E0("invalid vector<T> subscript");
            sample = &list->begin[i];
            if (same ? sample->position.vector4_f32[2] <= position.vector4_f32[2]
                     : sample->position.vector4_f32[2] >= position.vector4_f32[2]) {
                event->item->progress = (1.0f / sample->time) * (fn_8287CB50(fn_8287FD98()) * 0.001f);
                break;
            }
        }
        if (ref.rep)
            fn_822315A0(ref.rep);
    }
}
