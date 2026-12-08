typedef struct Target_8236A928 {
    char pad0[0x10];
    void *view; /* 0x10 */
} Target_8236A928;

typedef struct Ref_8236A928 {
    Target_8236A928 *object; /* 0x00 */
    void *references;        /* 0x04 */
} Ref_8236A928;

typedef struct Camera_8236A928 {
    char pad0[0x170];
    int state; /* 0x170 */
} Camera_8236A928;

typedef struct CameraList_8236A928 {
    Camera_8236A928 **begin; /* 0x00 */
    Camera_8236A928 **end;   /* 0x04 */
} CameraList_8236A928;

typedef struct Player_8236A928 {
    char pad0[0x24];
    Camera_8236A928 *camera; /* 0x24 */
    char pad28[4];
    int slot; /* 0x2c */
} Player_8236A928;

typedef struct Game_8236A928 Game_8236A928;
typedef struct GameVtbl_8236A928 {
    char pad0[0xc8];
    int (*IsReplay)(Game_8236A928 *self); /* 0xc8 */
} GameVtbl_8236A928;

struct Game_8236A928 {
    GameVtbl_8236A928 *vt;
    char pad4[0x1c];
    CameraList_8236A928 **cameraLists; /* 0x20 */
    char pad24[0xc];
    Ref_8236A928 *viewsBegin; /* 0x30 */
    Ref_8236A928 *viewsEnd;   /* 0x34 */
    char pad38[0x1c];
    unsigned int mode;    /* 0x54 */
    unsigned int subMode; /* 0x58 */
    char pad5c[0x70];
    int activeSlot; /* 0xcc */
    char padd0[0x3e0];
    void *director; /* 0x4b0 */
    char pad4b4[0x4f4];
    Player_8236A928 *lastPlayer; /* 0x9a8 */
    int cameraIndex;             /* 0x9ac */
    int lastSlot;                /* 0x9b0 */
};

typedef struct Settings_8236A928 {
    char pad0[8];
    int fixedCamera; /* 0x08 */
    char padc[0x34];
    int noBlend; /* 0x40 */
} Settings_8236A928;

extern Settings_8236A928 *fn_8225F160(void);
extern void fn_822C4B78(Player_8236A928 *player, Camera_8236A928 *camera, int blend);
extern void fn_824D46F0(Camera_8236A928 *camera, int state);
extern void fn_823DBA60(void *director, int index);
extern Ref_8236A928 *fn_82522588(Ref_8236A928 *out, Ref_8236A928 *weak);
extern void fn_822315A0(void *references);

static unsigned int Size_8236A928(const CameraList_8236A928 *list)
{
    return list->end - list->begin;
}

void fn_8236A928(Game_8236A928 *self, Player_8236A928 *player, int state)
{
    Camera_8236A928 *camera;
    CameraList_8236A928 *list;
    Ref_8236A928 *it;

    if (self->vt->IsReplay(self) == 0 && player->slot != self->activeSlot)
        return;
    camera = player->camera;
    if ((int)camera != 0) {
        if (self->vt->IsReplay(self) == 0 && state != camera->state) {
            int keep = (camera->state == 2 || camera->state == 3) && state == 4;
            int skip = state == 1 || state == 7;
            if (!keep && !skip)
                fn_823DBA60(self->director, self->cameraIndex);
        }
        fn_824D46F0(camera, state);
        return;
    }
    list = self->cameraLists[player->slot];
    if (Size_8236A928(list) <= 0)
        return;
    {
        int other = !(self->mode == 10 || self->subMode == 11 || self->subMode == 12 || self->mode == 9 ||
                      self->mode == 0x12 || self->mode == 0x13);
        if ((player != self->lastPlayer && (self->lastSlot != self->activeSlot || other)) ||
            self->mode == 0x11 ||
            self->subMode == 0x11) {
            if (fn_8225F160()->fixedCamera == 0)
                self->cameraIndex = fn_8225F160()->fixedCamera == 0 ? 1 - self->cameraIndex : 0;
        }
    }
    if (player->camera != list->begin[self->cameraIndex]) {
        camera = list->begin[self->cameraIndex];
        fn_822C4B78(player, camera, state != 7 && fn_8225F160()->noBlend == 0);
        fn_824D46F0(camera, state);
        self->lastPlayer = player;
    }
    if (self->vt->IsReplay(self) != 0)
        return;
    if (state != 3 && state != 7)
        fn_823DBA60(self->director, self->cameraIndex);
    for (it = self->viewsBegin; it != self->viewsEnd; it++) {
        Camera_8236A928 **begin = list->begin;
        Ref_8236A928 ref;
        fn_82522588(&ref, it)->object->view = begin[self->cameraIndex];
        if (ref.references != 0)
            fn_822315A0(ref.references);
    }
}
