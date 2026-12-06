// Constructor of a menu panel: copies its settings, binds the item callback, creates the list
// and resets the selection state.

/* std::tr1::function: copied by fn_822C5B18, destroyed by fn_82359C18. */
struct Function_82476198 {
    void *storage[4];
    Function_82476198 *impl;

    Function_82476198(const Function_82476198 &other);
    ~Function_82476198();
};

extern "C" void fn_82359C18(Function_82476198 *fn);

inline Function_82476198::~Function_82476198()
{
    fn_82359C18(this);
}

struct Settings_82476198 {
    int f0;
    int f4;
    char pad8[0x44 - 0x8];
    int f44;
};

struct Game_82476198 {
    char pad0[0x8c8];
    int f8c8;
};

struct ListConfig_82476198 {
    Game_82476198 *game;
    int f4;
    char pad8[0x1c - 0x8];
    int f1c;
};

struct Delegate_82476198 {
    void *object;
    void *method;
    void *copy;
    void *destroy;
};

struct Selection_82476198 {
    int index;
    int count;
    int focus;

    Selection_82476198() : index(0), count(0), focus(-1)
    {
    }

    void Reset()
    {
        index = 0;
        focus = -1;
        count = 0;
    }
};

struct Panel_82476198 {
    void *vt;                   /* 0x000 */
    Delegate_82476198 delegate; /* 0x004 */
    void *list;                 /* 0x014 */
    int f18;                    /* 0x018 */
    int f1c;                    /* 0x01c */
    int f20;                    /* 0x020 */
    char pad24[4];
    Function_82476198 callback; /* 0x028 */
    char pad3c[4];
    int f40; /* 0x040 */
    char pad44[0x98 - 0x44];
    Settings_82476198 settings;   /* 0x098 */
    int fe0;                      /* 0x0e0 */
    int fe4;                      /* 0x0e4 */
    unsigned int fe8;             /* 0x0e8 */
    int fec;                      /* 0x0ec */
    int ff0;                      /* 0x0f0 */
    unsigned char ff4;            /* 0x0f4 */
    unsigned char ff5;            /* 0x0f5 */
    unsigned char ff6;            /* 0x0f6 */
    float ff8;                    /* 0x0f8 */
    float ffc;                    /* 0x0fc */
    float f100;                   /* 0x100 */
    float f104;                   /* 0x104 */
    int f108;                     /* 0x108 */
    float f10c;                   /* 0x10c */
    float f110;                   /* 0x110 */
    float f114;                   /* 0x114 */
    float f118;                   /* 0x118 */
    float f11c;                   /* 0x11c */
    float f120;                   /* 0x120 */
    int f124;                     /* 0x124 */
    int f128;                     /* 0x128 */
    unsigned char f12c;           /* 0x12c */
    float f130;                   /* 0x130 */
    int f134;                     /* 0x134 */
    float f138;                   /* 0x138 */
    float f13c;                   /* 0x13c */
    float f140;                   /* 0x140 */
    unsigned char f144;           /* 0x144 */
    float f148;                   /* 0x148 */
    float f14c;                   /* 0x14c */
    unsigned char f150;           /* 0x150 */
    int f154;                     /* 0x154 */
    float f158;                   /* 0x158 */
    Game_82476198 *game;          /* 0x15c */
    int f160;                     /* 0x160 */
    Selection_82476198 selection; /* 0x164 */
    int f170;                     /* 0x170 */
    int f174;                     /* 0x174 */
    float f178;                   /* 0x178 */
    char pad17c[4];
    int f180;           /* 0x180 */
    int f184;           /* 0x184 */
    unsigned char f188; /* 0x188 */

    Panel_82476198(Settings_82476198 *settings, int a, int b, Game_82476198 *game, Function_82476198 callback,
                   int c);
};

extern "C" {
extern char lbl_821A8C90[];
extern ListConfig_82476198 lbl_831D3A70;
void *fn_8265C9E0(unsigned int size);
void *fn_8227FDA0(void *list, ListConfig_82476198 *config);
void fn_82476F48(void);
void fn_82BA02A8(void);
void fn_82476B88(Panel_82476198 *self);
}

Panel_82476198::Panel_82476198(Settings_82476198 *settings, int a, int b, Game_82476198 *game,
                               Function_82476198 callback, int c)
    : vt(lbl_821A8C90), list(0), f18(game->f8c8), f1c(a), f20(b), callback(callback), f40(c),
      settings(*settings), fe0(2), fe4(3), fe8(0xffffffff), fec(0), ff0(0), ff4(0), ff5(0), ff6(0), ff8(0.0f),
      ffc(0.0f), f100(0.0f), f104(0.0f), f108(0), f10c(0.0f), f110(0.0f), f114(0.0f), f118(0.0f), f11c(0.0f),
      f120(0.0f), f124(0), f128(0), f12c(0), f130(0.0f), f134(0), f138(0.0f), f13c(0.0f), f140(0.0f), f144(0),
      f148(0.0f), f14c(0.0f), f150(0), f154(0), f158(0.0f), game(game), f160(0), f178(0.0f), f180(0), f184(0),
      f188(0)
{
    void *memory;

    lbl_831D3A70.game = game;
    lbl_831D3A70.f4 = settings->f0;
    lbl_831D3A70.f1c = settings->f4;
    memory = fn_8265C9E0(0xa0);
    list = memory != 0 ? fn_8227FDA0(memory, &lbl_831D3A70) : 0;
    delegate.object = this;
    delegate.method = (void *)fn_82476F48;
    delegate.copy = (void *)fn_82BA02A8;
    delegate.destroy = (void *)fn_82BA02A8;
    selection.Reset();
    f174 = -1;
    f170 = settings->f44;
    fn_82476B88(this);
}
