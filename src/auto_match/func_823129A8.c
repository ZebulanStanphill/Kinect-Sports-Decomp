typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

/* v77 is the game's reserved zero vector, read with __VMXGetReg (/QVMXReserve). */
__vector4 __VMXGetReg(int n);

typedef struct Target_823129A8 {
    char pad0[0x50];
    __vector4 color; /* 0x50 */
    char pad60[0xbd0 - 0x60];
    __vector4 tint; /* 0xbd0 */
    char padBE0[0xc30 - 0xbe0];
    __vector4 offset; /* 0xc30 */
} Target_823129A8;

typedef struct Entry_823129A8 {
    char pad0[0x88];
    int enabled; /* 0x88 */
} Entry_823129A8;

typedef struct View_823129A8 {
    char pad0[0x44];
    unsigned int key; /* 0x44 */
    char pad48[0x50 - 0x48];
    int height;         /* 0x50 */
    unsigned int width; /* 0x54 */
} View_823129A8;

typedef struct Game_823129A8 {
    char pad0[0x4a0];
    void *entries; /* 0x4a0 */
    char pad4a4[0xd90 - 0x4a4];
    View_823129A8 view; /* 0xd90 */
    char padDE8[0xe10 - 0xde8];
    Target_823129A8 *target; /* 0xe10 */
} Game_823129A8;

typedef struct Mode_823129A8 {
    char pad0[0x28];
    unsigned int width; /* 0x28 */
    int height;         /* 0x2c */
    char pad30[0x240 - 0x30];
    int dirty; /* 0x240 */
    char pad244[0x25c - 0x244];
    int changed; /* 0x25c */
} Mode_823129A8;

typedef struct Self_823129A8 {
    char pad0[0xc];
    Mode_823129A8 *mode; /* 0xc */
    Game_823129A8 *game; /* 0x10 */
    char pad14[0x110 - 0x14];
    int ready; /* 0x110 */
} Self_823129A8;

extern Entry_823129A8 *fn_823E0DA0(void *entries, unsigned int key);
extern void fn_823694F8(Game_823129A8 *game, int pass);
extern void fn_8236A6E8(Game_823129A8 *game, int pass, __vector4 color, __vector4 tint);
extern void fn_82312830(Self_823129A8 *self);

void fn_823129A8(Self_823129A8 *self)
{
    Game_823129A8 *game;
    View_823129A8 *view;
    Target_823129A8 *target;
    Entry_823129A8 *entry;
    __vector4 tint;
    __vector4 color;
    __vector4 zero;
    int enabled;

    game = self->game;
    view = &game->view;
    if (self->mode->width == game->view.width && self->mode->height == view->height) {
        target = game->target;
        zero = __VMXGetReg(77);
        tint = target->tint;
        color = target->color;
        target->tint = zero;
        target->offset = __VMXGetReg(77);
        enabled = 1;
        entry = fn_823E0DA0(self->game->entries, view->key);
        if (entry != 0) {
            enabled = entry->enabled;
        }
        fn_823694F8(self->game, (enabled == 0) + 4);
        fn_8236A6E8(self->game, 4, color, tint);
        self->mode->dirty = 1;
        self->mode->changed = 1;
        fn_82312830(self);
    }
    self->ready = 1;
}
