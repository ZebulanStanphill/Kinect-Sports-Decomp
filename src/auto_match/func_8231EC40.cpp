#include <vector>
#include "xdk/vectorintrinsics.h"

struct Segment_8231EC40 {
    __vector4 start;
    __vector4 end;

    Segment_8231EC40 &operator=(const Segment_8231EC40 &other)
    {
        start = other.start;
        end = other.end;
        return *this;
    }
};

struct Path_8231EC40 {
    char pad0[0x80];
    int current;  /* 0x80 */
    int previous; /* 0x84 */
    int next;     /* 0x88 */
    char pad8C[0x4];
    std::vector<Segment_8231EC40> segments; /* 0x90 */
};

struct Item_8231EC40 {
    char pad0[0xf0];
    Path_8231EC40 *path; /* 0xf0 */
    char padF4[0x3c];
    __vector4 position; /* 0x130 */
    __vector4 velocity; /* 0x140 */
    char pad150[0x10];
    int active; /* 0x160 */
};

struct Player_8231EC40 {
    char pad0[0x24];
    Item_8231EC40 *item; /* 0x24 */
    char pad28[0xec];
    void *animator; /* 0x114 */
};

struct Actor_8231EC40;

struct Game_8231EC40 {
    char pad0[0x470];
    Actor_8231EC40 *thrower; /* 0x470 */
    char pad474[0x8bc];
    __vector4 start; /* 0xd30 */
};

struct Self_8231EC40 {
    char pad0[0xc];
    Player_8231EC40 *player; /* 0x0c */
    Game_8231EC40 *game;     /* 0x10 */
    char pad14[0xc];
    __vector4 velocity;   /* 0x20 */
    unsigned char thrown; /* 0x30 */
    char pad31[0xf];
    int state;              /* 0x40 */
    Actor_8231EC40 *target; /* 0x44 */
    float timer;            /* 0x48 */
    unsigned int passes;    /* 0x4c */
    unsigned char caught;   /* 0x50 */
    char pad51[0xf];
    __vector4 position; /* 0x60 */
};

extern "C" {
extern unsigned int lbl_83265A28;

Actor_8231EC40 *fn_8231F730(Self_8231EC40 *self, Actor_8231EC40 *excluded);
void fn_8231F800(const Self_8231EC40 *self, __vector4 *outPoint, __vector4 *outNormal);
void fn_822C8C08(void *animator, const char *name);
}

static __forceinline float Random01()
{
    union {
        unsigned int u;
        float f;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.f - 1.0f;
}

static __forceinline float RandomRange(float low, float high)
{
    return Random01() * (high - low) + low;
}

extern "C" void fn_8231EC40(Self_8231EC40 *self)
{
    Item_8231EC40 *item;
    unsigned int i;
    float passes;

    self->position = self->game->start;
    self->timer = 0.0f;
    self->thrown = 0;
    self->velocity = __VMXGetReg(77);
    passes = RandomRange(1.0f, 1.0f);
    self->target = 0;
    self->passes = (int)passes + 1;
    for (i = 0; i < self->passes; i++) {
        Actor_8231EC40 *next = fn_8231F730(self, self->target);
        if (next != 0) {
            self->target = next;
        }
    }
    if (self->target != 0) {
        self->game->thrower = self->target;
    }
    self->caught = 0;
    self->state = 0;
    item = self->player->item;
    if (item != 0) {
        __vector4 point;
        __vector4 normal;
        Path_8231EC40 *path;

        item->velocity = __VMXGetReg(75);
        fn_8231F800(self, &point, &normal);
        item->active = 1;
        item->position = point;
        path = item->path;
        path->segments.clear();
        path->next = 0;
        path->current = 0;
        path->previous = -1;
    }
    fn_822C8C08(self->player->animator, "throwinidle");
}
