typedef struct String_822E64E0 {
    char data[0x1c];
} String_822E64E0;

typedef struct Slot_822E64E0 {
    int pad0[6];
    int enabled;          /* 0x18 */
    int pad1C[4];
} Slot_822E64E0;

typedef struct Rig_822E64E0 {
    Slot_822E64E0 slots[16];
} Rig_822E64E0;

typedef struct Settings_822E64E0 {
    char pad0[0x174];
    int model;            /* 0x174 */
} Settings_822E64E0;

typedef struct Actor_822E64E0 {
    int value;            /* 0x0 */
} Actor_822E64E0;

typedef struct Owner_822E64E0 {
    char pad0[0x14];
    int scene;                     /* 0x14 */
    char pad18[0x24 - 0x18];
    int attached;                  /* 0x24 */
    char pad28[0x118 - 0x28];
    Rig_822E64E0 *rig;             /* 0x118 */
    int world;                     /* 0x11c */
    char pad120[0x1b8 - 0x120];
    char actors[4];                /* 0x1b8 */
    Settings_822E64E0 *settings;   /* 0x1bc */
} Owner_822E64E0;

extern void *fn_8265C9E0(unsigned int size);
extern Actor_822E64E0 *fn_823ABE98(void *mem, void *actors, int model, float scale, unsigned short *id,
                                   Owner_822E64E0 *owner, int arg0, int arg1, int arg2);
extern void fn_822B91F8(int world, int scene, int actor, unsigned short id);
extern void fn_822B9390(int world, int actor, unsigned short id);
extern void fn_82230110(String_822E64E0 *str, const char *text);
extern void fn_82230300(String_822E64E0 *str, int release, int size);
extern void fn_8234C258(char *self, unsigned int hand, String_822E64E0 *name);
extern void fn_8234C320(int enabled, Slot_822E64E0 *slot);

Actor_822E64E0 *fn_822E64E0(Owner_822E64E0 *self, float scale, int side, int arg0, int arg1, int arg2)
{
    unsigned short id = (side == 0) + 0x20;
    void *mem = fn_8265C9E0(0x80);
    Actor_822E64E0 *actor;
    String_822E64E0 name;
    unsigned int hand;
    unsigned short value;

    if (mem != 0) {
        actor = fn_823ABE98(mem, self->actors, self->settings->model, scale, &id, self, arg0, arg1, arg2);
    } else {
        actor = 0;
    }
    value = id;
    if (self->attached != 0) {
        fn_822B91F8(self->world, self->scene, actor->value, value);
    } else {
        fn_822B9390(self->world, actor->value, value);
    }
    if (self->attached != 0) {
        hand = side == 0;
        fn_82230110(&name, "hold_bat");
        fn_8234C258((char *)self->rig + 0x150, hand, &name);
        fn_82230300(&name, 1, 0);
        {
            Slot_822E64E0 *slot = &self->rig->slots[hand + 14];
            if (slot->enabled != 1) {
                fn_8234C320(1, slot);
            }
        }
    }
    return actor;
}
