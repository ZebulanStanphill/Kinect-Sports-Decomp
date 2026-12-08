typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vec4_82306B60 {
    __vector4 v;
} Vec4_82306B60;

typedef struct Vector_82306B60 {
    int *begin; /* 0x0 */
    int *end;   /* 0x4 */
} Vector_82306B60;

typedef struct Lists_82306B60 {
    Vector_82306B60 *first;  /* 0x0 */
    Vector_82306B60 *second; /* 0x4 */
} Lists_82306B60;

typedef struct Lock_82306B60 {
    int enabled; /* 0x00 */
    char pad04[0x1c];
    __vector4 point; /* 0x20 */
    char pad30[0x10];
    int valid; /* 0x40 */
} Lock_82306B60;

typedef struct World_82306B60 {
    char pad0[0x20];
    Lists_82306B60 *lists; /* 0x20 */
    char pad24[0x9a0 - 0x24];
    Lock_82306B60 lock; /* 0x9a0 */
} World_82306B60;

typedef struct Self_82306B60 {
    char pad0[0x10];
    World_82306B60 *world; /* 0x10 */
} Self_82306B60;

typedef struct Player_82306B60 {
    char pad0[0x120];
    int locking; /* 0x120 */
} Player_82306B60;

typedef struct Target_82306B60 {
    __vector4 position; /* 0x00 */
    __vector4 aim;      /* 0x10 */
    int locked;         /* 0x20 */
} Target_82306B60;

typedef struct Settings_82306B60 {
    int pad0;
    unsigned char enabled; /* 0x4 */
} Settings_82306B60;

extern Settings_82306B60 *lbl_832975B0;
extern Settings_82306B60 *fn_82250A18(void);
extern Vec4_82306B60 fn_822B6908(Player_82306B60 *player);
extern Vec4_82306B60 fn_822C40E8(Player_82306B60 *player, World_82306B60 *world, int flags,
                                 __vector4 position);
extern int fn_82306C88(Self_82306B60 *self, Player_82306B60 *player, Target_82306B60 *out);
extern int fn_82306E90(Self_82306B60 *self, Player_82306B60 *player, Target_82306B60 *out);

static __forceinline Settings_82306B60 *GetSettings(void)
{
    if (lbl_832975B0 == 0) {
        return fn_82250A18();
    }
    return lbl_832975B0;
}

static __forceinline unsigned int Count(Vector_82306B60 *v)
{
    return v->end - v->begin;
}

int fn_82306B60(Self_82306B60 *self, Player_82306B60 *player, Target_82306B60 *out)
{
    Lists_82306B60 *lists;
    Settings_82306B60 *settings;
    Lock_82306B60 *lock;

    lists = self->world->lists;
    if (Count(lists->first) == 0 || Count(lists->second) == 0) {
        return fn_82306E90(self, player, out);
    }
    settings = GetSettings();
    if (settings->enabled != 0) {
        out->position = fn_822B6908(player).v;
        out->locked = 0;
        if (player->locking != 0) {
            lock = &self->world->lock;
            if (lock->enabled != 0 && lock->valid != 0) {
                out->position = lock->point;
                out->locked = 1;
            }
        }
        out->aim = fn_822C40E8(player, self->world, 1, out->position).v;
        return 1;
    }
    return fn_82306C88(self, player, out);
}
