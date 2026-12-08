typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Body_823E6A28 {
    char pad000[0x130];
    __vector4 position; /* 0x130 */
    char pad140[0x20];
    int valid;          /* 0x160 */
} Body_823E6A28;

typedef struct Source_823E6A28 {
    char pad00[0x24];
    Body_823E6A28 *body; /* 0x24 */
    int team;            /* 0x28 */
    int index;           /* 0x2c */
    char pad30[0x50];
    __vector4 position;  /* 0x80 */
} Source_823E6A28;

typedef struct Result_823E6A28 {
    int team;          /* 0x00 */
    int index;         /* 0x04 */
    char info[0x20];   /* 0x08 */
    char extra[0x10];  /* 0x28 */
} Result_823E6A28;

typedef struct Players_823E6A28 {
    void **list; /* 0x0 */
} Players_823E6A28;

typedef struct World_823E6A28 {
    char pad0[0x8];
    void *scene; /* 0x8 */
} World_823E6A28;

typedef struct Obj_823E6A28 {
    char pad00[0x8];
    Players_823E6A28 *players; /* 0x08 */
    char pad0c[0x10];
    World_823E6A28 *world;     /* 0x1c */
} Obj_823E6A28;

extern char lbl_831D18A8[];
__vector4 __vspltisw(int value);

extern void *fn_822B4148(void *scene, int layer, __vector4 position);
extern void *fn_823D29A8(void *item);
extern void fn_823E7870(void *target, void *player, int a, int b, char *info);
extern void fn_823E7B20(void *player, void *opponent, int a, int b, int c, char *info, char *table, char *extra,
                        __vector4 offset);

void fn_823E6A28(Obj_823E6A28 *self, Source_823E6A28 *source, Result_823E6A28 *result)
{
    __vector4 position;
    void *target;

    result->index = source->index;
    result->team = source->team;
    if (source->body != 0 && source->body->valid != 0) {
        position = source->body->position;
    } else {
        position = source->position;
    }
    target = fn_823D29A8(fn_822B4148(self->world->scene, result->index, position));
    fn_823E7870(target, self->players->list[result->index], 0, 0, result->info);
    fn_823E7B20(self->players->list[result->index], self->players->list[result->index == 0], 0, 0, -1,
                result->info, lbl_831D18A8, result->extra, __vspltisw(0));
}
