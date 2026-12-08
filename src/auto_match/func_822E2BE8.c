typedef struct Model_822E2BE8 {
    void *mesh; /* 0x00 */
    char pad4[0x98];
    int visible; /* 0x9c */
} Model_822E2BE8;

typedef struct ModelRef_822E2BE8 {
    Model_822E2BE8 *model; /* 0x0 */
    void *counter;         /* 0x4 */
} ModelRef_822E2BE8;

typedef struct Player_822E2BE8 {
    char pad0[0x2c];
    int id; /* 0x2c */
    char pad30[0x274];
    int field2A4; /* 0x2a4 */
    char pad2A8[0x68];
    int field310; /* 0x310 */
} Player_822E2BE8;

typedef struct Owner_822E2BE8 {
    char pad0[0x10];
    void *scene;             /* 0x10 */
    Player_822E2BE8 *player; /* 0x14 */
    char pad18[0x40];
    char modelHolder[0x8]; /* 0x58 */
} Owner_822E2BE8;

extern void fn_824D2AE8(ModelRef_822E2BE8 *out, void *holder);
extern void fn_825275B0(void *mesh);
extern void fn_822315A0(void *counter);
extern void fn_82370F38(void *scene, ModelRef_822E2BE8 *ref, Player_822E2BE8 *player, Player_822E2BE8 *other,
                        int value, int inRange, float direction, float time, int zero, int two);
extern void fn_822E2E30(void *holder);

void fn_822E2BE8(Owner_822E2BE8 *self, Player_822E2BE8 *other, int value, float time, float direction)
{
    ModelRef_822E2BE8 ref;
    Player_822E2BE8 *player;
    int inRange;

    fn_824D2AE8(&ref, self->modelHolder);
    fn_825275B0(ref.model->mesh);
    ref.model->visible = 0;
    if (ref.counter != 0) {
        fn_822315A0(ref.counter);
    }
    player = self->player;
    if (player->id == other->id || player->field310 != 0) {
        if (time < 0.0f) {
            inRange = 0;
        } else {
            inRange = 1;
        }
    } else if (time == 0.0f) {
        inRange = other->field2A4 != 0;
    } else if (time < 0.0f) {
        if (time > -0.5f) {
            inRange = 0;
        } else {
            inRange = 1;
        }
    } else {
        if (time > 0.5f) {
            inRange = 0;
        } else {
            inRange = 1;
        }
    }
    fn_824D2AE8(&ref, self->modelHolder);
    fn_82370F38(self->scene, &ref, player, other, value, inRange, direction, time, 0, 2);
    fn_822E2E30(self->modelHolder);
}
