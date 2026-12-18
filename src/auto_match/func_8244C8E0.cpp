// Resets a race event for a new start: empties the split list and refills it with one entry for
// each of fn_8242C410's competitors, draws the start delay, clears the race state, places the runner
// model at its course's start mark and rewinds the start pistol, the camera and the HUD.
//
// The game's link-time code generation inlined the vector's clear; /d2inlS1000 lets the compiler
// inline as much, and push_back stays the out-of-line fn_824504E0.
#include <vector>
#include "xdk/vectorintrinsics.h"

// The 24-byte entry of the vector whose push_back is fn_824504E0.
struct Element_824504E0 {
    int data[6];
};

// The vector's push_back is out of line (fn_824504E0).
template <> void std::vector<Element_824504E0>::push_back(const Element_824504E0 &value);

struct Vec3_8244C8E0 {
    float x;
    float y;
    float z;
};

struct Matrix_8244C8E0 {
    __vector4 r[4];
};

struct Frame_8244C8E0 {
    char pad00[0x50];
    Matrix_8244C8E0 world; // 0x50
};

struct Skeleton_8244C8E0 {
    char pad000[0x128];
    char locators[4]; // 0x128
};

class Animator_8244C8E0
{
  public:
    virtual void Unknown0();
    virtual void Unknown1();
    virtual void Play(int animation, int flags); // +0x8
};

struct Prop_8244C8E0 {
    char pad000[0x190];
    int visible; // 0x190
    char pad194[0x1b0 - 0x194];
    Animator_8244C8E0 *animator; // 0x1b0
};

struct Model_8244C8E0 {
    char pad000[0x60];
    __vector4 lastPosition; // 0x60
    __vector4 position;     // 0x70
    char pad080[0x170 - 0x80];
    int dirty; // 0x170
    char pad174[0x1b8 - 0x174];
    Frame_8244C8E0 *frame; // 0x1b8
    char pad1bc[0x8c0 - 0x1bc];
    Skeleton_8244C8E0 *skeleton; // 0x8c0
    char pad8c4[0xba0 - 0x8c4];
    int blend;    // 0xba0
    char pose[4]; // 0xba4
};

struct Locator_8244C8E0 {
    void *object;
    int id;
};

struct Scene_8244C8E0 {
    char pad000[0x310];
    Locator_8244C8E0 *locatorsBegin; // 0x310
    Locator_8244C8E0 *locatorsEnd;   // 0x314
};

struct Camera_8244C8E0 {
    char pad00[0x4];
    float height;   // 0x4
    float distance; // 0x8
    char pad0c[0x4];
    float angle; // 0x10
};

struct CameraRig_8244C8E0 {
    Camera_8244C8E0 *camera;

    void Reset(float distance)
    {
        camera->distance = distance;
        camera->height = distance;
        camera->angle = 0.0f;
    }
};

struct World_8244C8E0 {
    char pad000[0x18];
    CameraRig_8244C8E0 rig; // 0x18
    char pad01c[0x60 - 0x1c];
    char crowd[4]; // 0x60
    char pad064[0x9c - 0x64];
    Scene_8244C8E0 *scene; // 0x9c
    char pad0a0[0xc0 - 0xa0];
    int startMode; // 0xc0
    char pad0c4[0x4];
    bool practice; // 0xc8
    char pad0c9[0x170 - 0xc9];
    int running; // 0x170
};

struct Hud_8244C8E0 {
    char pad00[0xc];
    void *timer; // 0xc
};

struct Game_8244C8E0 {
    char pad000[0xd4];
    Hud_8244C8E0 *hud; // 0xd4
    char pad0d8[0x174 - 0xd8];
    World_8244C8E0 *world; // 0x174
};

struct Info_8244C8E0 {
    char pad00[0x30];
    int value; // 0x30
};

struct Profile_8244C8E0 {
    char pad00[0x44];
    unsigned char slot; // 0x44
};

struct Player_8244C8E0 {
    char pad000[0x24];
    Info_8244C8E0 *info; // 0x24
    char pad028[0x1a0 - 0x28];
    Profile_8244C8E0 *profile; // 0x1a0
};

struct Stats_8244C8E0 {
    char pad00[0x20];
    int value; // 0x20
};

struct Session_8244C8E0 {
    Game_8244C8E0 *game; // 0x0
    char pad004[0xe4 - 0x4];
    int character; // 0xe4
    char pad0e8[0xf8 - 0xe8];
    int practice; // 0xf8
    char pad0fc[0x114 - 0xfc];
    int course;     // 0x114
    int recordTime; // 0x118: in hundredths of a second
    char pad11c[0x14c - 0x11c];
    int startMode; // 0x14c
};

class Timer_8244C8E0
{
  public:
    virtual void Reset();
};

struct RaceState_8244C8E0 {
    float cameraDistance; // 0x0
    char pad004[0x50 - 0x4];
    int characters[8];      // 0x50
    void *finishLine;       // 0x70
    Model_8244C8E0 *runner; // 0x74
    int counts[6];          // 0x78
    char pad090[0xac - 0x90];
    float distance; // 0xac
    float speed;    // 0xb0
    char pad0b4[0x4];
    std::vector<Element_824504E0> splits; // 0xb8
    char pad0c8[0xe4 - 0xc8];
    float minDelay; // 0xe4
    float maxDelay; // 0xe8
    float delay;    // 0xec
    bool started;   // 0xf0
    char pad0f1[0x7];
    bool falseStart; // 0xf8
    char pad0f9[0x3];
    bool finished; // 0xfc
    char pad0fd[0x3];
    int reaction; // 0x100
    char pad104[0x4];
    float result;  // 0x108
    int place;     // 0x10c
    int time;      // 0x110
    bool recorded; // 0x114
    char pad115[0x3];
    Timer_8244C8E0 timer; // 0x118
};

struct RaceEvent_8244C8E0 {
    void *vtable;
    char pad04[0x40 - 0x4];
    Session_8244C8E0 *session; // 0x40
    RaceState_8244C8E0 *state; // 0x44
};

extern "C" {
int fn_8242C410(Game_8244C8E0 *game);
void fn_8242DE00(Game_8244C8E0 *game, int course);
Player_8244C8E0 *fn_8242C1B8(Game_8244C8E0 *game);
Stats_8244C8E0 *fn_8249ABC0(void);
void fn_8252A1B0(Model_8244C8E0 *model, const Vec3_8244C8E0 *rotation, int flag);
int fn_825279F8(Model_8244C8E0 *model);
void fn_82528948(Model_8244C8E0 *model);
Prop_8244C8E0 *fn_82573530(void *locators, const char *name);
void fn_8252D240(Model_8244C8E0 *model, void *pose, int flag);
void fn_82291DD0(Hud_8244C8E0 *hud, int seconds, int hundredths);
void fn_824329A8(void *crowd, int flag);
void fn_824334C0(RaceEvent_8244C8E0 *self);
void fn_822A0238(void *timer, int flag);
}

extern "C" unsigned int lbl_83265A28;
extern "C" int lbl_8328D41C;

static __forceinline float Random(void)
{
    union {
        unsigned int bits;
        float f;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.f - 1.0f;
}

static __forceinline float RandomRange(float min, float max)
{
    return (max - min) * Random() + min;
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline Vec3_8244C8E0 MakeVec3(float x, float y, float z)
{
    Vec3_8244C8E0 v;

    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline __vector4 Transform3(__vector4 v, Matrix_8244C8E0 m)
{
    __vector4 x, y, z, result;

    z = __vspltw(v, 2);
    y = __vspltw(v, 1);
    x = __vspltw(v, 0);
    result = __vmaddfp(m.r[2], z, m.r[3]);
    result = __vmaddfp(y, m.r[1], result);
    result = __vmaddfp(x, m.r[0], result);
    return result;
}

static __forceinline void *FindLocator(Scene_8244C8E0 *scene, int id)
{
    Locator_8244C8E0 *locator;

    for (locator = scene->locatorsBegin; locator < scene->locatorsEnd; locator++) {
        if (locator->id == id) {
            return locator->object;
        }
    }
    return 0;
}

static __forceinline void ShowTime(Hud_8244C8E0 *hud, int time)
{
    fn_82291DD0(hud, time / 100, time % 100);
}

static __forceinline void SetPosition(Model_8244C8E0 *model, __vector4 position)
{
    int state = fn_825279F8(model);

    if (state != 0 && state != 3) {
        __vector4 v, zero, mask;

        v = Transform3(position, model->frame->world);
        zero = __VMXGetReg(77);
        mask = __VMXGetReg(67);
        model->position = __vsel(v, zero, mask);
    } else {
        model->position = position;
    }
    model->dirty = 0;
    model->lastPosition = model->position;
    fn_82528948(model);
}

// The original inlines this in both arms of the practice test, and the compiler merged the two
// copies' identical tails: the call to fn_8242C1B8 reuses the game pointer each arm loaded.
static __forceinline void BeginRace(Game_8244C8E0 *game, int mode, bool practice)
{
    Player_8244C8E0 *player;

    game->world->startMode = mode;
    game->world->practice = practice;
    player = fn_8242C1B8(game);
    if (player != 0 && player->info != 0) {
        int value = player->info->value;

        fn_8249ABC0()->value = value;
    }
}

extern "C" void fn_8244C8E0(RaceEvent_8244C8E0 *self)
{
    Player_8244C8E0 *player;
    Model_8244C8E0 *runner;
    void *finishLine;
    int i;

    self->state->splits.clear();
    for (i = 0; i < fn_8242C410(self->session->game); i++) {
        Element_824504E0 split;

        // The original fills the six words in this order.
        split.data[0] = 0;
        split.data[1] = 0;
        split.data[4] = 0;
        split.data[5] = lbl_8328D41C;
        split.data[2] = 0;
        split.data[3] = 0;
        self->state->splits.push_back(split);
    }
    fn_8242DE00(self->session->game, self->session->course);
    self->state->delay = RandomRange(self->state->minDelay, self->state->maxDelay);
    self->state->started = false;
    self->state->falseStart = false;
    // The original clears this flag twice.
    self->state->finished = false;
    self->state->finished = false;
    self->state->reaction = 0;
    self->state->place = 0;
    self->state->time = 0;
    self->state->result = -1.0f;
    self->state->recorded = false;
    self->state->counts[0] = 0;
    self->state->counts[1] = 0;
    self->state->counts[2] = 0;
    self->state->counts[3] = 0;
    self->state->counts[4] = 0;
    self->state->counts[5] = 0;
    self->state->distance = 0.0f;
    self->state->speed = 0.0f;
    self->state->timer.Reset();
    self->session->game->world->running = 1;
    if (self->session->practice != 0) {
        BeginRace(self->session->game, self->session->startMode, true);
    } else {
        BeginRace(self->session->game, self->session->startMode, false);
    }
    player = fn_8242C1B8(self->session->game);
    if (player != 0) {
        self->session->character = self->state->characters[player->profile->slot];
    }
    finishLine = FindLocator(self->session->game->world->scene, 0x2c);
    if (finishLine != 0) {
        self->state->finishLine = finishLine;
    }
    runner = (Model_8244C8E0 *)FindLocator(self->session->game->world->scene, 0x2d);
    if (runner != 0) {
        __vector4 position;

        if (self->session->course == 1) {
            static const __vector4 innerStart = VectorSet(26.75f, 0.0f, 35.0f, 0.0f);
            static const Vec3_8244C8E0 innerRotation = MakeVec3(0.0f, 0.0f, 0.0f);

            position = innerStart;
            fn_8252A1B0(runner, &innerRotation, 0);
        } else {
            static const __vector4 outerStart = VectorSet(-23.3f, 0.0f, 45.0f, 0.0f);
            static const Vec3_8244C8E0 outerRotation = MakeVec3(0.0f, 4.5f, 0.0f);

            position = outerStart;
            fn_8252A1B0(runner, &outerRotation, 0);
        }
        SetPosition(runner, position);
        self->state->runner = runner;
    }
    {
        Prop_8244C8E0 *pistol = fn_82573530(self->state->runner->skeleton->locators, "startpistolLocator");

        if (pistol != 0) {
            pistol->animator->Play(5, 0);
            pistol->visible = 0;
        }
    }
    runner = self->state->runner;
    fn_8252D240(runner, runner->pose, 0);
    runner->blend = 0;
    self->session->game->world->rig.Reset(self->state->cameraDistance);
    ShowTime(self->session->game->hud, self->session->recordTime);
    fn_824329A8(self->session->game->world->crowd, 0);
    fn_824334C0(self);
    fn_822A0238(self->session->game->hud->timer, 0);
    fn_822A0238(self->session->game->hud->timer, 1);
}
