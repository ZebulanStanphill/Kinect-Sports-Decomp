typedef struct Preset_82456E10 {
    char pad0[0x1c];
    float x; /* 0x1c */
    float y; /* 0x20 */
    float z; /* 0x24 */
} Preset_82456E10;

typedef struct Target_82456E10 {
    char pad0[0x24];
    float x; /* 0x24 */
    float y; /* 0x28 */
    float z; /* 0x2c */
} Target_82456E10;

typedef struct Camera_82456E10 {
    char pad0[0x1c];
    Target_82456E10 *target; /* 0x1c */
} Camera_82456E10;

typedef struct Scene_82456E10 {
    char pad0[0x94];
    Camera_82456E10 *camera; /* 0x94 */
} Scene_82456E10;

typedef struct Player_82456E10 {
    char pad0[0x240];
    Scene_82456E10 *scene; /* 0x240 */
    char pad244[0x50];
    int dirty; /* 0x294 */
    char pad298[0x10];
    Preset_82456E10 *preset; /* 0x2a8 */
    unsigned int side;       /* 0x2ac */
    int view;                /* 0x2b0 */
    int blend;               /* 0x2b4 */
    char pad2b8[0x18];
    float time; /* 0x2d0 */
    int mode;   /* 0x2d4 */
} Player_82456E10;

typedef struct Ref_82456E10 {
    Player_82456E10 *obj; /* 0x00 */
    void *rep;            /* 0x04 */
} Ref_82456E10;

typedef struct Key_82456E10 {
    int a;
    int b;
} Key_82456E10;

typedef struct KeyList_82456E10 {
    Key_82456E10 *begin; /* 0x00 */
    Key_82456E10 *end;   /* 0x04 */
} KeyList_82456E10;

typedef struct Self_82456E10 {
    KeyList_82456E10 *keys; /* 0x00 */
} Self_82456E10;

extern Preset_82456E10 lbl_831D3300[5];
extern Ref_82456E10 *fn_82522588(Ref_82456E10 *out, Key_82456E10 *key);
extern void fn_822315A0(void *rep);

void fn_82456E10(Self_82456E10 *self)
{
    Key_82456E10 *key;
    Ref_82456E10 ref;
    Player_82456E10 *player;
    Preset_82456E10 *preset;
    Camera_82456E10 *camera;
    Target_82456E10 *target;
    unsigned int side;
    float y;
    float z;

    for (key = self->keys->begin; key != self->keys->end; key++) {
        player = fn_82522588(&ref, key)->obj;
        switch (player->mode) {
        case 1:
            side = player->side;
            preset = &lbl_831D3300[2];
            if (side == 1) {
                preset = &lbl_831D3300[3];
            }
            player->preset = preset;
            player->view = 1;
            player->side = 1 - side;
            break;
        case 2:
            player->view = 2;
            player->preset = &lbl_831D3300[4];
            break;
        default:
            side = player->side;
            if (side == 1) {
                player->preset = &lbl_831D3300[1];
            } else {
                player->preset = &lbl_831D3300[0];
            }
            player->view = 1;
            player->side = 1 - side;
            break;
        }
        preset = player->preset;
        camera = player->scene->camera;
        z = preset->z;
        y = preset->y;
        if (camera != 0) {
            target = camera->target;
            target->x = preset->x;
            target->y = y;
            target->z = z;
        }
        player->time = 0.0f;
        player->dirty = 1;
        player->blend = 0;
        if (ref.rep != 0) {
            fn_822315A0(ref.rep);
        }
    }
}
