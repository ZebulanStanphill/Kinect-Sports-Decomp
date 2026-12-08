#include <vector>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

extern "C" __vector4 __VMXGetReg(int n);

struct Element_82460F58 {
    int team;           /* 0x00 */
    float score;        /* 0x04 */
    wchar_t name[0x80]; /* 0x08 */
    int wins;           /* 0x108 */
    int rounds;         /* 0x10c */
    float colour[3];    /* 0x110 */
};

struct World_8245E9D8 {
    char pad0[0xd58];
    int partyMode; /* 0xd58 */
};

class Menu_8245E9D8;

class Session_8245E9D8
{
  public:
    Session_8245E9D8(int *handle, const char *name);
    char data[0x24];
};

class Board_8245E9D8
{
  public:
    __forceinline Board_8245E9D8(World_8245E9D8 *world, const void *layout)
    {
        memcpy(this->layout, layout, 0x20);
        this->world = world;
        this->selected = 0;
        this->hovered = 0;
        this->scroll = 0.0f;
        this->offset[0] = 0.0f;
        this->offset[1] = 0.0f;
        this->offset[2] = 0.0f;
        this->offset[3] = 0.0f;
    }

    char layout[0x20];     /* 0x00 */
    World_8245E9D8 *world; /* 0x20 */
    int selected;          /* 0x24 */
    int hovered;           /* 0x28 */
    float scroll;          /* 0x2c */
    float offset[4];       /* 0x30 */
};

class Stage_8245E9D8
{
  public:
    Stage_8245E9D8(World_8245E9D8 *world, void *layout);
    char data[0xf88];
};

struct Slot_8245E9D8 {
    __vector4 position; /* 0x00 */
    __vector4 target;   /* 0x10 */
    __vector4 velocity; /* 0x20 */
    float time;         /* 0x30 */
    int state;          /* 0x34 */
    int owner;          /* 0x38 */
    char pad3C[4];

    __forceinline Slot_8245E9D8()
    {
        position = __VMXGetReg(77);
        target = __VMXGetReg(77);
        velocity = __VMXGetReg(77);
        time = 0.0f;
        state = 0;
        owner = 0;
    }
};

class Podium_8245E9D8;
extern "C" Podium_8245E9D8 *lbl_832766D0;

class Podium_8245E9D8
{
  public:
    __forceinline Podium_8245E9D8(World_8245E9D8 *world, Menu_8245E9D8 *menu, const void *layout)
        : world(world), menu(menu)
    {
        memcpy(this->layout, layout, 0x60);
        lbl_832766D0 = this;
    }

    Slot_8245E9D8 slots[2]; /* 0x00 */
    World_8245E9D8 *world;  /* 0x80 */
    Menu_8245E9D8 *menu;    /* 0x84 */
    char layout[0x60];      /* 0x88 */
    char padE8[8];
};

class Camera_8245E9D8
{
  public:
    Camera_8245E9D8 *Create(const char *name, int mode);
    char pad0[0x180];
    int target; /* 0x180 */
    char pad184[0xc];
    __vector4 position; /* 0x190 */
    __vector4 lookAt;   /* 0x1a0 */
    float fieldOfView;  /* 0x1b0 */
    char pad1B4[0xc];
};

class Screen_8245E9D8
{
  public:
    Screen_8245E9D8(World_8245E9D8 *world, Menu_8245E9D8 *menu, Session_8245E9D8 *session, void *layout,
                    Board_8245E9D8 *board);
    char data[0x688];
};

class Results_8245E9D8
{
  public:
    Results_8245E9D8(void *layout);
    char data[0x4d0];
};

struct Actor_8245E9D8 {
    char pad0[0x510];
    __vector4 home; /* 0x510 */
    float timer;    /* 0x520 */
    char pad524[0x10];
    int busy; /* 0x534 */
    char pad538[0xc];
    int visible; /* 0x544 */
    int active;  /* 0x548 */
};

struct Seat_8245E9D8 {
    __vector4 position; /* 0x00 */
    char pad10[0x14];
    Actor_8245E9D8 *actor; /* 0x24 */
    char pad28[8];
};

struct SeatList_8245E9D8 {
    Seat_8245E9D8 *begin; /* 0x00 */
    Seat_8245E9D8 *end;   /* 0x04 */
};

struct Lobby_8245E9D8 {
    char pad0[0x5c];
    SeatList_8245E9D8 *seats; /* 0x5c */
};

struct Profile_8245E9D8 {
    char pad0[4];
    int mode; /* 0x04 */
    int user; /* 0x08 */
    char padC[0x34];
    int controller; /* 0x40 */
};

struct Input_8245E9D8 {
    char pad0[0x14];
    int locked; /* 0x14 */
};

struct Config_8245E9D8 {
    char pad0[0x48];
    int session; /* 0x48 */
    int screen;  /* 0x4c */
    int stage;   /* 0x50 */
    int results; /* 0x54 */
    int podium;  /* 0x58 */
    char pad5C[4];
    int board; /* 0x60 */
};

struct Settings_8245E9D8 {
    char pad0[0x3c];
    int partyMode; /* 0x3c */
};

class Menu_8245E9D8
{
  public:
    void *vtable;          /* 0x00 */
    World_8245E9D8 *world; /* 0x04 */
    char pad8[0x20];
    int state;     /* 0x28 */
    int nextState; /* 0x2c */
    char pad30[4];
    Results_8245E9D8 *results;           /* 0x34 */
    Screen_8245E9D8 *screen;             /* 0x38 */
    std::vector<Element_82460F58> teams; /* 0x3c */
    Stage_8245E9D8 *stage;               /* 0x4c */
    Podium_8245E9D8 *podium;             /* 0x50 */
    int rounds;                          /* 0x54 */
    float timer;                         /* 0x58 */
    char pad5C[4];
    int round;  /* 0x60 */
    int winner; /* 0x64 */
    int loser;  /* 0x68 */
    char pad6C[0x28];
    int paused;                /* 0x94 */
    Session_8245E9D8 *session; /* 0x98 */
    Board_8245E9D8 *board;     /* 0x9c */
    Camera_8245E9D8 *camera;   /* 0xa0 */
    int music;                 /* 0xa4 */
    char padA8[4];
    int user;       /* 0xac */
    int controller; /* 0xb0 */
    int showRed;    /* 0xb4 */
    int showBlue;   /* 0xb8 */
    int redLeader;  /* 0xbc */
    int blueLeader; /* 0xc0 */
    void *font;     /* 0xc4 */
    void *crowd;    /* 0xc8 */
};

extern "C" {
extern char lbl_821BBD08[];
extern int lbl_832810E8;
extern Settings_8245E9D8 lbl_831D1298;
extern int lbl_832765B8;
extern Menu_8245E9D8 *lbl_832765BC;

void fn_82520D38(Menu_8245E9D8 *self);
void *fn_82512B08(int a, int b);
Profile_8245E9D8 *fn_8225F160(void);
Input_8245E9D8 *fn_8225BD88(void);
void fn_8225BE20(Input_8245E9D8 *input, int a, int b, int c);
void *fn_8251F720(int *handle, int flags);
void fn_8251FA58(void *layout);
void fn_82460D38(Menu_8245E9D8 *self, const char *id, wchar_t *out, int size);
void fn_82F64988(wchar_t *dst, unsigned int size, const wchar_t *src);
Lobby_8245E9D8 *fn_82270B70(void);
void *fn_824BC7E8(void);
void fn_82292BC0(int a, int b, int c);
void fn_82292C30(int a);
void fn_82460610(Menu_8245E9D8 *self, int state);
void *fn_8266EC60(void);
void fn_8266C6D8(void *pad, int mask, int value);
void fn_8266C708(void *pad, int mask, int value);
}

static __forceinline int IsValid(int *handle)
{
    if (!handle) {
        return 0;
    }
    return *handle != 0;
}

extern "C" Menu_8245E9D8 *fn_8245E9D8(Menu_8245E9D8 *self, Config_8245E9D8 *config)
{
    void *layout;
    Seat_8245E9D8 *seat;
    SeatList_8245E9D8 *seats;

    fn_82520D38(self);
    self->vtable = lbl_821BBD08;
    self->nextState = 0;
    self->teams._Myfirst = 0;
    self->teams._Mylast = 0;
    self->teams._Myend = 0;
    self->winner = 0;
    self->loser = 0;
    self->session = 0;
    self->music = 0;
    self->showRed = 1;
    self->showBlue = 1;
    self->redLeader = -1;
    self->blueLeader = -1;
    self->font = fn_82512B08(0, 1);
    wchar_t text[0x400] = L"";
    self->user = fn_8225F160()->user;
    self->controller = fn_8225F160()->controller;
    fn_8225F160()->mode = 5;
    fn_8225BD88()->locked = 0;
    fn_8225BE20(fn_8225BD88(), 2, 1, 0);
    if (IsValid(&config->session)) {
        self->session = new Session_8245E9D8(&config->session, "partymode");
    }
    self->timer = 0.0f;
    layout = fn_8251F720(&config->board, 0);
    self->board = new Board_8245E9D8(self->world, layout);
    if (layout != 0) {
        fn_8251FA58(layout);
    }
    layout = fn_8251F720(&config->stage, 0);
    self->stage = new Stage_8245E9D8(self->world, layout);
    if (layout != 0) {
        fn_8251FA58(layout);
    }
    fn_82460D38(self, "redteam", text, 0x400);
    Element_82460F58 red;
    red.colour[0] = 0.0f;
    red.colour[1] = 0.0f;
    red.team = 0;
    red.colour[2] = 0.0f;
    red.score = 0.0f;
    fn_82F64988(red.name, 0x80, text);
    red.wins = 0;
    red.rounds = 0;
    self->teams.push_back(red);
    fn_82460D38(self, "blueteam", text, 0x400);
    Element_82460F58 blue;
    blue.colour[0] = 0.0f;
    blue.colour[1] = 0.0f;
    blue.team = 1;
    blue.colour[2] = 0.0f;
    blue.score = 0.0f;
    fn_82F64988(blue.name, 0x80, text);
    blue.wins = 0;
    blue.rounds = 0;
    self->teams.push_back(blue);
    seats = fn_82270B70()->seats;
    for (seat = seats->begin; seat != seats->end; seat++) {
        Actor_8245E9D8 *actor = seat->actor;

        if (actor != 0) {
            __vector4 position = seat->position;

            actor->timer = 0.0f;
            actor->visible = 1;
            actor->active = 1;
            actor->busy = 0;
            actor->home = position;
        }
    }
    layout = fn_8251F720(&config->podium, 0);
    self->podium = new Podium_8245E9D8(self->world, self, layout);
    if (layout != 0) {
        fn_8251FA58(layout);
    }
    {
        Camera_8245E9D8 *camera = (Camera_8245E9D8 *)operator new(sizeof(Camera_8245E9D8));

        if (camera != 0) {
            camera->position = __VMXGetReg(77);
            camera->fieldOfView = 23.0f;
            camera->lookAt = __VMXGetReg(77);
            camera = camera->Create("PartyModeMenuCamera", 2);
            camera->target = 0;
        }
        self->camera = camera;
    }
    layout = fn_8251F720(&config->screen, 0);
    self->screen = new Screen_8245E9D8(self->world, self, self->session, layout, self->board);
    if (layout != 0) {
        fn_8251FA58(layout);
    }
    layout = fn_8251F720(&config->results, 0);
    self->results = new Results_8245E9D8(layout);
    if (layout != 0) {
        fn_8251FA58(layout);
    }
    self->state = 0;
    self->round = 0;
    self->world->partyMode = 1;
    lbl_832810E8 = 1;
    self->crowd = fn_824BC7E8();
    fn_82292BC0(0, 0, 0);
    fn_82292C30(1);
    lbl_831D1298.partyMode = 1;
    self->rounds = 0xa;
    fn_82460610(self, lbl_832765B8 != 0 ? 3 : 2);
    lbl_832765B8 = 0;
    fn_8266C6D8(fn_8266EC60(), 0x40, 0);
    fn_8266C708(fn_8266EC60(), 0x40, 0);
    self->paused = 0;
    lbl_832765BC = self;
    return self;
}
