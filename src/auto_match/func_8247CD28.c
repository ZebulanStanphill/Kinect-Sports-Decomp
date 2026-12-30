#include "xdk/vectorintrinsics.h"

__vector4 __VMXGetReg(int);

typedef struct {
    float x, y, z;
} Color;

typedef struct {
    char pad[0x1c];
    Color colors[3];
    char pad40[12];
    float x, y, z;
} Theme;
typedef struct Text Text;

typedef struct {
    void *pad;
    void (*lookup)(Text *, int, const char *, unsigned short *, int);
} Methods;

struct Text {
    Methods *vt;
};

typedef struct {
    int storage[4];
    Text *impl;
} Function;

typedef struct {
    int pad, a, b;
    char padc[8];
    int c, d, e, f, g, h;
    int name;
    int items[4], other;
    void *guests, *panel;
    int user;
    Function text;
    int pad64;
    void *converter;
    int mode;
    void *title, *dialog;
    int flag;
} State;

typedef struct {
    __vector4 colors[3];
    float x, z, y, scale, width;
    int a, b, c, e, d, f, g, h;
    int options[4], refresh;
    void (*callback)(void *);
    State *owner;
    int extra, unused;
} Config;

typedef struct {
    int items[4], a, other;
    float scale;
} Panel;

extern Theme lbl_831D3CF0;
extern const float lbl_821CA45C[];
extern unsigned short lbl_820E975C;
extern void fn_8247D008(void *);
extern void *fn_8265C9E0(unsigned);
extern Function *fn_822C5B18(Function *, Function *);
extern void *fn_82268ED8(void *, Config *, int, Function *, void *, int, int, int);
extern void *fn_8228BD50(void *, Panel *, int, void *);
extern void fn_82F63108(void);
extern void *fn_822A0490(void *, int *);
extern void fn_822A0600(void *, unsigned short *);

static __forceinline __vector4 loadColor(Color *c)
{
    __vector4 left = __lvlx(c, 0), right = __lvrx(c, 12);
    __vector4 zero = __VMXGetReg(77), mask = __VMXGetReg(67);
    return __vsel(__vor(left, __vsldoi(right, right, 4)), zero, mask);
}

static __forceinline void lookup(Function *fn, const char *key, unsigned short *buf, int size)
{
    if (!fn->impl)
        fn_82F63108();
    fn->impl->vt->lookup(fn->impl, 0, key, buf, size);
}

static __forceinline void *createGuests(State *self, Config *config)
{
    void *mem = fn_8265C9E0(0x3b0);
    if (mem) {
        Function copy;
        return fn_82268ED8(mem, config, self->user, fn_822C5B18(&copy, &self->text), self->converter, 0, 0,
                           self->mode);
    }
    return 0;
}

void fn_8247CD28(State *self)
{
    Config config;
    void *mem;
    config.colors[0] = loadColor(&lbl_831D3CF0.colors[0]);
    config.colors[2] = loadColor(&lbl_831D3CF0.colors[1]);
    config.colors[1] = loadColor(&lbl_831D3CF0.colors[2]);
    config.x = lbl_831D3CF0.x;
    config.y = lbl_831D3CF0.y;
    config.z = lbl_831D3CF0.z;
    config.scale = lbl_821CA45C[1];
    config.width = lbl_821CA45C[1];
    config.a = self->a;
    config.b = self->b;
    config.c = self->c;
    config.d = self->d;
    config.e = self->e;
    config.f = self->f;
    config.g = self->g;
    config.h = self->h;
    config.refresh = 1;
    {
        int i;
        for (i = 0; i < 4; i++)
            config.options[i] = 0;
    }
    config.callback = fn_8247D008;
    config.owner = self;
    config.extra = 0;
    config.unused = 0;
    {
        void **slot = &self->guests;
        *slot = createGuests(self, &config);
    }
    {
        Panel panel;
        panel.items[0] = self->items[0];
        panel.items[1] = self->items[1];
        panel.items[2] = self->items[2];
        panel.items[3] = self->items[3];
        panel.a = self->a;
        panel.other = self->other;
        panel.scale = config.scale;
        mem = fn_8265C9E0(0x88);
        self->panel = mem ? fn_8228BD50(mem, &panel, self->user, self->converter) : 0;
    }
    {
        unsigned short signIn[32] = {lbl_820E975C};
        lookup(&self->text, "teamsetup_signin", signIn, 32);
        {
            unsigned short title[256] = {lbl_820E975C};
            lookup(&self->text, "signinscreen", title, 256);
            mem = fn_8265C9E0(0x1c);
            self->title = mem ? fn_822A0490(mem, &self->name) : 0;
            fn_822A0600(self->title, title);
        }
    }
    self->flag = 0;
}
