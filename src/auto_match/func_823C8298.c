/* Player aim update: reads the aim, finds the opponent's target object (kind 0x13, else kind
   0x1f), updates the aim with the wrapped heading, and stores the aim point when it is in view. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern double __fctid(double);
extern double __fcfid(double);

typedef struct Vec3_823C8298 {
    float x;
    float y;
    float z;
} Vec3_823C8298;

typedef struct Kind_823C8298 {
    char pad0[0x18];
    unsigned int kind;       /* 0x18 */
} Kind_823C8298;

typedef struct Object_823C8298 {
    char pad0[0x110];
    Kind_823C8298 *type;     /* 0x110 */
} Object_823C8298;

typedef struct Map_823C8298 {
    void *head;              /* 0x00 */
    void *pad4;
    unsigned int size;       /* 0x08 */
} Map_823C8298;

typedef struct Node_823C8298 Node_823C8298;
struct Node_823C8298 {
    Node_823C8298 **items;   /* 0x00 */
    char pad4[0xc];
    int current;             /* 0x10 */
};

typedef struct Camera_823C8298 {
    char pad0[4];
    void *view;              /* 0x04 */
} Camera_823C8298;

typedef struct Ball_823C8298 {
    char pad0[0x50];
    __vector4 position;      /* 0x50 */
} Ball_823C8298;

typedef struct Game_823C8298 {
    char pad0[8];
    Node_823C8298 *teams;    /* 0x008 */
    char padC[0x1c - 0xc];
    Camera_823C8298 *camera; /* 0x01c */
    char pad20[0xe10 - 0x20];
    Ball_823C8298 *ball;     /* 0xe10 */
} Game_823C8298;

typedef struct Player_823C8298 {
    char pad0[0x2c];
    int team;                /* 0x2c */
} Player_823C8298;

typedef struct Self_823C8298 {
    char pad0[0x10];
    Player_823C8298 *player; /* 0x010 */
    char pad14[0x1a0 - 0x14];
    __vector4 aimPoint;      /* 0x1a0 */
    char pad1B0[0x214 - 0x1b0];
    Vec3_823C8298 aim;       /* 0x214 */
    char pad220[0x228 - 0x220];
    float aimTime;           /* 0x228 */
    char pad22C[0x240 - 0x22c];
    Game_823C8298 *game;     /* 0x240 */
    char pad244[0x368 - 0x244];
    int forceAim;            /* 0x368 */
} Self_823C8298;

extern void fn_823CA870(Self_823C8298 *self, __vector4 *from, __vector4 *to, Vec3_823C8298 *aim, float *time);
extern void fn_822AA718(__vector4 *out, Node_823C8298 *team);
extern void fn_82559FF0(float *heading, __vector4 point);
extern void fn_823C9098(float x, float heading, float z, __vector4 *point, Vec3_823C8298 *aim, __vector4 from,
                        __vector4 to);
extern Object_823C8298 *fn_822ABA88(Map_823C8298 *map, unsigned int key);
extern void fn_823C7AF0(Self_823C8298 *self, float dt, __vector4 *point, Vec3_823C8298 *aim, float *time,
                        int a, int b, Object_823C8298 *target);
extern unsigned char fn_822B33B0(void *view, float margin, __vector4 point);

static __forceinline Object_823C8298 *FindObject(Node_823C8298 *teams, Node_823C8298 *team, unsigned int kind)
{
    Node_823C8298 *player;
    Node_823C8298 *side;
    Map_823C8298 *objects;
    Object_823C8298 *object;
    unsigned int i;

    if (teams != 0) {
        player = team->items[team->current];
        side = teams->items[player->current];
        objects = (Map_823C8298 *)side->items[side->current];
        for (i = 0; i < objects->size; i++) {
            object = fn_822ABA88(objects, i);
            if (object->type->kind == kind) {
                return object;
            }
        }
    }
    return 0;
}

void fn_823C8298(Self_823C8298 *self, float dt)
{
    float heading;
    float time;
    float wrapped;
    int team;
    __vector4 ball;
    __vector4 from;
    __vector4 to;
    __vector4 point;
    Vec3_823C8298 aim;
    Node_823C8298 *other;
    Object_823C8298 *target;
    void *view;

    heading = 3.1415927f;
    ball = self->game->ball->position;
    fn_823CA870(self, &from, &to, &aim, &time);
    if ((int)self->player == 0) {
        return;
    }
    team = self->player->team;
    fn_822AA718(&point, self->game->teams->items[team]);
    fn_82559FF0(&heading, point);
    wrapped = heading * 0.15915494f + 0.5f;
    fn_823C9098(aim.x, (float)(((double)wrapped - (float)__fcfid(__fctid(wrapped))) * 6.2831854820251465), aim.z,
                &point, &aim, from, to);
    other = self->game->teams->items[team == 0];
    target = FindObject(self->game->teams, other, 0x13);
    if (target == 0) {
        target = FindObject(self->game->teams, other, 0x1f);
    }
    fn_823C7AF0(self, dt, &point, &aim, &time, 1, 1, target);
    view = self->game->camera->view;
    if ((fn_822B33B0(view, 0.0f, ball) != 0 && fn_822B33B0(view, 0.0f, from) != 0) || self->forceAim != 0) {
        self->aimPoint = point;
    }
    self->aimTime = time;
    self->aim = aim;
}
