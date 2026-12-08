typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float v[4];
} __vector4;

typedef struct Array_823CED90 {
    int *begin;
    int *end;
} Array_823CED90;

typedef struct Lane_823CED90 {
    char pad0[0x50];
    int shots;      /* 0x50 */
    char pad54[0x30];
} Lane_823CED90;

typedef struct Hud_823CED90 {
    char pad0[0xd4];
    int visible;    /* 0xd4 */
} Hud_823CED90;

typedef struct Obj_823CED90 Obj_823CED90;

typedef struct Vtbl_823CED90 {
    void *slots[50];
    int (*IsPaused)(Obj_823CED90 *self); /* 0xc8 */
} Vtbl_823CED90;

struct Obj_823CED90 {
    void OnShotMissed(int lane, __vector4 position);

    Vtbl_823CED90 *vt;              /* 0x000 */
    char pad4[0x1c];
    Array_823CED90 **arrays;        /* 0x020 */
    char pad24[0x80];
    void *speech;                   /* 0x0a4 */
    char pada8[0x374];
    int mode;                       /* 0x41c */
    char pad420[0x90];
    Hud_823CED90 *hud;              /* 0x4b0 */
    char pad4b4[4];
    void *animator;                 /* 0x4b8 */
    Lane_823CED90 *lanes;           /* 0x4bc */
    void *commentator;              /* 0x4c0 */
    char pad4c4[0x534];
    char effects[0x338];            /* 0x9f8 */
    __vector4 shotPosition;         /* 0xd30 */
    char padd40[0x40];
    int shotLane;                   /* 0xd80 */
    char padd84[0x23c];
    int lastLane;                   /* 0xfc0 */
    char padfc4[0xc];
    __vector4 lastPosition;         /* 0xfd0 */
    char padfe0[0x44];
    float delay;                    /* 0x1024 */
    int f1028;                      /* 0x1028 */
};

extern "C" const float lbl_8218E8E8;
extern "C" const float lbl_821CA45C[2];

extern "C" void fn_82359698(Obj_823CED90 *self, int state);
extern "C" void fn_8236B7E0(Obj_823CED90 *self, int lane, int flag);
extern "C" void fn_82508078(void *speech, const char *name, int flags);
extern "C" void fn_823CC298(void *animator, int animation);
extern "C" void fn_8236B4F0(Obj_823CED90 *self, float time);
extern "C" void fn_823DBB58(Hud_823CED90 *hud);
extern "C" void fn_823D6088(void *effects);

static __forceinline int Count(Array_823CED90 *array)
{
    return array->end - array->begin;
}

static __forceinline int IsMissMode(int mode)
{
    if (mode == 2 || mode == 8 || mode == 9 || mode == 6 || mode == 7) {
        return 1;
    }
    return 0;
}

void Obj_823CED90::OnShotMissed(int lane, __vector4 position)
{

    int animation;
    Array_823CED90 **arrays;
    Lane_823CED90 *lanes;
    void *animator;
    Array_823CED90 *shots;

    lanes = this->lanes;
    lanes[lane].shots++;
    this->delay = lbl_8218E8E8;
    this->shotLane = lane;
    this->shotPosition = position;
    {
        int *last = &this->lastLane;

        *last = lane;
    }
    this->lastPosition = position;
    this->f1028 = 0;
    fn_82359698(this, 5);
    fn_8236B7E0(this, lane, 1);
    if (IsMissMode(this->mode)) {
        if (this->commentator == 0) {
            fn_82508078(this->speech, "missedshot", 0);
        }
    } else {
        if (this->commentator == 0) {
            fn_82508078(this->speech, "outforthrow", 0);
        }
    }
    arrays = this->arrays;
    animator = this->animator;
    animation = 0x1c;
    if (Count(arrays[lane]) == 0) {
        animation = 0x1d;
    }
    fn_823CC298(animator, animation);
    if (this->hud->visible == 0) {
        fn_8236B4F0(this, lbl_821CA45C[1]);
    }
    if (this->vt->IsPaused(this) == 0) {
        fn_823DBB58(this->hud);
    }
    fn_823D6088(this->effects);
}
