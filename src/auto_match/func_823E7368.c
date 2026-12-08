typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Player_823E7368 {
    char pad0[0x28];
    int id; /* 0x28 */
    char pad2c[0x54];
    __vector4 position; /* 0x80 */
    char pad90[0x30];
    __vector4 velocity; /* 0xc0 */
    char padd0[0x11c];
    int busy; /* 0x1ec */
} Player_823E7368;

/* A list with a current element. */
typedef struct Cursor_823E7368 {
    void **items; /* 0x00 */
    char pad4[0xc];
    int current; /* 0x10 */
} Cursor_823E7368;

typedef struct Range_823E7368 {
    char *begin; /* 0x00 */
    char *end;   /* 0x04 */
} Range_823E7368;

typedef struct Sides_823E7368 {
    Cursor_823E7368 **items; /* 0x00 */
} Sides_823E7368;

typedef struct Court_823E7368 {
    char pad0[0x8];
    void *layers; /* 0x08 */
} Court_823E7368;

typedef struct Candidate_823E7368 {
    Player_823E7368 *player; /* 0x00 */
    float time;              /* 0x04 */
} Candidate_823E7368;

typedef struct Reach_823E7368 {
    Candidate_823E7368 nearest; /* 0x00 */
    Candidate_823E7368 partner; /* 0x08 */
} Reach_823E7368;

typedef struct Shot_823E7368 {
    __vector4 position; /* 0x00 */
    __vector4 velocity; /* 0x10 */
    __vector4 spin;     /* 0x20 */
    char pad30[0x40];
} Shot_823E7368;

typedef struct Path_823E7368 {
    char pad0[0x30];
    __vector4 points[9][4]; /* 0x30 */
    char pad270[0x30];
    int count; /* 0x2a0 */
    char pad2a4[0xc];
} Path_823E7368;

typedef struct Plan_823E7368 {
    char pad0[0x20];
    char second[0x20]; /* 0x20 */
    int receiver;      /* 0x40 */
    int partner;       /* 0x44 */
    int first;         /* 0x48 */
} Plan_823E7368;

typedef struct Rally_823E7368 {
    char pad0[0x8];
    Sides_823E7368 *sides; /* 0x08 */
    char padc[0x10];
    Court_823E7368 *court;  /* 0x1c */
    Range_823E7368 **teams; /* 0x20 */
    char pad24[0x49c];
    void *locked; /* 0x4c0 */
    char pad4c4[0x94c];
    void *ball; /* 0xe10 */
} Rally_823E7368;

extern void fn_824FECB8(void *ball, Shot_823E7368 *shot);
extern void fn_824FEDF8(Shot_823E7368 *shot, Path_823E7368 *path);
extern void fn_823E8BD8(Cursor_823E7368 *side, Path_823E7368 *path, Reach_823E7368 *reach);
extern Player_823E7368 *fn_822ABA88(void *map, unsigned int key);
extern float fn_822C6F10(__vector4 *position, __vector4 *velocity, __vector4 target);
extern int fn_823D98B8(Rally_823E7368 *self, int side, __vector4 target);
extern void *fn_822B4148(void *layers, int layer, __vector4 position);
extern int fn_823D29A8(void *item);
extern void fn_823E7870(int zone, Cursor_823E7368 *side, int a, int b, void *out);

static __forceinline int IsEmpty(const Range_823E7368 *range)
{
    return ((unsigned int)(range->end - range->begin) >> 2) == 0;
}

void fn_823E7368(Rally_823E7368 *self, Plan_823E7368 *plan, __vector4 position, __vector4 velocity)
{
    Shot_823E7368 shot;
    Path_823E7368 path;
    Candidate_823E7368 nearest[2];
    Candidate_823E7368 partner[2];
    Candidate_823E7368 current[2];
    Reach_823E7368 reach;
    __vector4 landing;
    Player_823E7368 *receiver;
    Player_823E7368 *other;
    int uneven;
    int i;

    if (self->locked != 0)
        return;
    fn_824FECB8(self->ball, &shot);
    shot.spin = __VMXGetReg(77);
    shot.position = position;
    shot.velocity = velocity;
    fn_824FEDF8(&shot, &path);
    for (i = 0; i < 2; i++) {
        nearest[i].player = 0;
        nearest[i].time = 3.402823466e+38f;
    }
    for (i = 0; i < 2; i++) {
        partner[i].player = 0;
        partner[i].time = 3.402823466e+38f;
    }
    for (i = 0; i < 2; i++) {
        current[i].player = 0;
        current[i].time = 3.402823466e+38f;
    }
    for (i = 0; i < 2; i++) {
        Cursor_823E7368 *side = self->sides->items[i];
        Player_823E7368 *player;

        fn_823E8BD8(side, &path, &reach);
        partner[i].time = reach.partner.time;
        nearest[i].time = reach.nearest.time;
        nearest[i].player = reach.nearest.player;
        partner[i].player = reach.partner.player;
        player = fn_822ABA88(side->items[side->current], 0);
        landing = path.points[path.count - 1][0];
        current[i].time = fn_822C6F10(&player->position, &player->velocity, landing);
        current[i].player = player;
    }
    uneven = (((self->teams[1]->end - self->teams[1]->begin) >> 2) != 0) -
                 (((self->teams[0]->end - self->teams[0]->begin) >> 2) != 0) !=
             0;
    for (i = 0; i < 2; i++) {
        float scale = 1.0f;
        int opponent = i == 0;

        if (nearest[i].player->busy != 0) {
            if (uneven && IsEmpty(self->teams[i]))
                scale = 1.25f;
            if (nearest[opponent].time < nearest[i].time * scale) {
                nearest[i].player = 0;
                if (partner[i].player != 0 && partner[i].player->busy == 0)
                    nearest[i].player = partner[i].player;
            }
        } else {
            if (uneven && IsEmpty(self->teams[opponent]))
                scale = 1.25f;
            if (current[opponent].time * scale < nearest[i].time)
                nearest[i].player = 0;
        }
    }
    if (fn_823D98B8(self, 0, landing) != 0) {
        receiver = current[0].player;
        other = 0;
    } else if (fn_823D98B8(self, 1, landing) != 0) {
        other = current[1].player;
        receiver = 0;
    } else {
        other = nearest[1].player;
        receiver = nearest[0].player;
    }
    plan->receiver = receiver != 0 ? receiver->id : -1;
    plan->partner = other != 0 ? other->id : -1;
    plan->first = -1;
    if (receiver != 0 && other != 0) {
        plan->first = 1;
        if (nearest[0].time < nearest[1].time)
            plan->first = 0;
    }
    {
        int zones[2] = {0, 0};

        for (i = 0; i < 2; i++)
            zones[i] = fn_823D29A8(fn_822B4148(self->court->layers, i, position));
        fn_823E7870(zones[0], self->sides->items[0], 0, 0, plan);
        fn_823E7870(zones[1], self->sides->items[1], 0, 0, plan->second);
    }
}
