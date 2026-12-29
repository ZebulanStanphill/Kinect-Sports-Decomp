#include "xdk/vectorintrinsics.h"

typedef struct String_82315CE8 {
    union {
        char local[16];
        char *heap;
    } data;

    unsigned size, capacity;
} String_82315CE8;

typedef struct Action_82315CE8 {
    int id;
    String_82315CE8 name;
} Action_82315CE8;

typedef struct Body_82315CE8 {
    char pad[0x20];
    Action_82315CE8 *action;
    int pad24;
    int locked;
} Body_82315CE8;

typedef struct Anchor_82315CE8 {
    char pad[0xe0];
    unsigned char enabled;
} Anchor_82315CE8;

typedef struct Pose_82315CE8 {
    char pad[0xf0];
    char direction[0x54];
    char position[1];
} Pose_82315CE8;
typedef struct Controller_82315CE8 Controller_82315CE8;

typedef struct Vtable_82315CE8 {
    void *pad[2];
    Pose_82315CE8 *(*pose)(Controller_82315CE8 *);
} Vtable_82315CE8;

struct Controller_82315CE8 {
    Vtable_82315CE8 *vt;
};

typedef struct Key_82315CE8 {
    unsigned slot;
    int side;
} Key_82315CE8;

typedef struct Player_82315CE8 {
    char pad[0x24];
    Anchor_82315CE8 *anchor;
    Key_82315CE8 key;
    char pad30[0x50];
    __vector4 position;
    char pad90[0x84];
    Body_82315CE8 *body;
    char pad118[0x50];
    Controller_82315CE8 *controller;
    int active;
    char pad170[0x7c];
    int doubles;
    char pad1F0[0x64];
    float heading;
    int useHeading;
} Player_82315CE8;

typedef struct Entries_82315CE8 {
    void **begin, **end;
} Entries_82315CE8;

typedef struct Record_82315CE8 {
    __vector4 position;
    char pad10[16];
    int valid;
    char pad24[12];
    int kind, id;
    float time;
    int pad3C;
} Record_82315CE8;

typedef struct Rules_82315CE8 {
    char pad[0x20];
    Entries_82315CE8 **teams;
    char pad24[0x30];
    unsigned phase, previous;
    char pad5C[0x3d0];
    int mode;
    char pad430[0x94];
    Record_82315CE8 *records;
    char pad4C8[0x550];
    char queue[1];
} Rules_82315CE8;

typedef struct Self_82315CE8 {
    char pad[12];
    Player_82315CE8 *player;
    Rules_82315CE8 *rules;
    char pad14[12];
    int state;
    char pad24[0x35c];
    char panel[0x250];
    void *listener;
    unsigned char override, ready, changed;
    char pad5D7[0x69];
    __vector4 origin;
    __vector4 direction;
    int mode, special;
    char pad668[0x20];
    int pending, waiting, started;
    float timer;
} Self_82315CE8;

typedef struct Event_82315CE8 {
    __vector4 position, other;
    Player_82315CE8 *player;
    int bone, bounced, out;
} Event_82315CE8;

extern const float lbl_821CA45C[];
extern const __vector4 lbl_8329EA20;
extern void fn_824D7EC0(void *, Anchor_82315CE8 *);
extern char *strstr(const char *, const char *);
extern unsigned char fn_8288B760(Controller_82315CE8 *);
extern void fn_82316218(Self_82315CE8 *);
extern void fn_82316370(Self_82315CE8 *, float);
extern __vector4 *fn_822CB020(__vector4 *, void *);
extern __vector4 *fn_822BD278(__vector4 *, void *);
extern void fn_822C8C60(Body_82315CE8 *, int, int, __vector4, __vector4);
extern unsigned fn_82317638(Self_82315CE8 *, Event_82315CE8 *);
extern void fn_82317ED8(Self_82315CE8 *, Event_82315CE8 *, unsigned);
extern void fn_823169F8(Self_82315CE8 *);
extern void fn_82316C28(Self_82315CE8 *, float);
extern unsigned char fn_8230C220(void *, Key_82315CE8 *);
extern void fn_82318980(void *, float);
extern void fn_82318B38(void *, __vector4);
extern float fn_822FC0E0(int);
extern void fn_822C4448(__vector4 *, Player_82315CE8 *, Rules_82315CE8 *, int, int);
extern float fn_8255A070(__vector4);
extern void fn_822C8C08(Body_82315CE8 *, const char *);
extern void fn_823694F8(Rules_82315CE8 *, int);
extern Player_82315CE8 *fn_82318710(Self_82315CE8 *);
extern unsigned char fn_822BD338(String_82315CE8 *, const char *);

static __forceinline int Active(Player_82315CE8 *player)
{
    return player->controller ? fn_8288B760(player->controller) : player->active;
}

static __forceinline const char *Name(String_82315CE8 *name)
{
    return name->capacity >= 16 ? name->data.heap : name->data.local;
}

void fn_82315CE8(Self_82315CE8 *self, float dt)
{
    int wasReady = self->ready;
    Entries_82315CE8 **teams = self->rules->teams;
    int both =
        (unsigned)(teams[0]->end - teams[0]->begin) > 0 && (unsigned)(teams[1]->end - teams[1]->begin) > 0;
    Anchor_82315CE8 *anchor = self->player->anchor;
    Player_82315CE8 *player;
    Controller_82315CE8 *c;
    int mode, controlled, pending, attached, becameReady;
    float time;
    Record_82315CE8 *record;
    if (!anchor)
        self->state = 0;
    mode = anchor ? 2 : 1;
    if (mode != self->mode) {
        self->mode = mode;
        self->changed = 0;
        self->pending = 1;
        if (anchor && self->listener)
            fn_824D7EC0(self->listener, anchor);
    }
    controlled = strstr(Name(&self->player->body->action->name), "control_") && !self->player->body->locked;
    pending = self->pending && !controlled;
    switch (self->mode) {
    case 2:
        if (Active(self->player)) {
            if (!controlled)
                fn_82316218(self);
            if (!both || self->started)
                fn_82316370(self, dt);
        } else {
            Event_82315CE8 events[7];
            if (!controlled && (c = self->player->controller) != 0) {
                Body_82315CE8 *body = self->player->body;
                __vector4 dir, pos;
                __vector4 *direction = fn_822CB020(&dir, c->vt->pose(c)->direction);
                __vector4 *position = fn_822BD278(&pos, c->vt->pose(c)->position);
                fn_822C8C60(body, 1, 0, *position, *direction);
            }
            fn_82317ED8(self, events, fn_82317638(self, events));
        }
        break;
    case 1:
        if (!controlled) {
            if (pending)
                self->origin = self->player->position;
            fn_823169F8(self);
            if (Active(self->player))
                fn_82316C28(self, dt);
        }
        break;
    }
    if (self->rules->previous != 17 && self->rules->phase != 17) {
        Key_82315CE8 key;
        int side = self->player->key.side;
        unsigned slot = self->player->key.slot;
        key.side = side;
        key.slot = slot;
        fn_8230C220(self->rules->queue, &key);
    }
    fn_82318980(self->panel, dt);
    fn_82318B38(self->panel, self->player->position);
    if (anchor)
        anchor->enabled = !self->ready || self->override;
    time = fn_822FC0E0(11);
    player = self->player;
    record = &self->rules->records[player->key.side * 7 + player->key.slot];
    record->time = time;
    record->kind = 2;
    record->position = __vsel(player->position, __VMXGetReg(77), lbl_8329EA20);
    record->valid = 1;
    record->id = 11;
    attached = self->mode == 2;
    becameReady = attached && self->ready && !wasReady;
    if (pending || becameReady) {
        if (attached) {
            if (becameReady) {
                __vector4 direction;
                float angle;
                fn_822C4448(&direction, self->player, self->rules, 1, 1);
                angle = fn_8255A070(direction);
                player = self->player;
                player->heading = angle;
                player->useHeading = 1;
                fn_822C8C08(player->body, "msmd_norotation");
            } else
                self->waiting = 1;
        }
        if (!becameReady) {
            if (self->player->doubles) {
                if (self->rules->mode != 3)
                    fn_823694F8(self->rules, self->special ? 6 : 1);
            } else
                fn_823694F8(self->rules, self->special ? 6 : 2);
        }
        self->pending = 0;
    }
    if (!self->started && self->waiting) {
        int start = 1;
        self->timer += dt;
        if (both && !self->player->doubles) {
            Player_82315CE8 *other;
            start = 0;
            other = fn_82318710(self);
            if (other && fn_822BD338(&other->body->action->name, "msmd"))
                start = 1;
            if (self->timer > lbl_821CA45C[1])
                start = 1;
        }
        if (start) {
            fn_822C8C08(self->player->body, "msmd");
            self->started = 1;
        }
    }
}
