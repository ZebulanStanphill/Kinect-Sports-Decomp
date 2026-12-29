#include "xdk/vectorintrinsics.h"

typedef struct Movie_823838E0 {
    char pad0[0x34];
    int loaded;  /* 0x34 */
    int hidden;  /* 0x38 */
    void *movie; /* 0x3c */
} Movie_823838E0;

typedef struct Panel_823838E0 {
    void *vt;
    char pad0[0xc];
    float start; /* 0x10 */
    float end;   /* 0x14 */
    float time;  /* 0x18 */
    char pad1c[0x4];
    __vector4 from; /* 0x20 */
    __vector4 to;   /* 0x30 */
    float x0;       /* 0x40 */
    float y0;       /* 0x44 */
    float x1;       /* 0x48 */
    float y1;       /* 0x4c */
    float scaleX;   /* 0x50 */
    float scaleY;   /* 0x54 */
    float alpha;    /* 0x58 */
    int visible;    /* 0x5c */
    int running;    /* 0x60 */
    int loop;       /* 0x64 */
    char pad68[0x8];
    Movie_823838E0 ui; /* 0x70 */
    char padb0[0x10];
    float velocityX; /* 0xc0 */
    float velocityY; /* 0xc4 */
    char padc8[0x8];
    __vector4 offset; /* 0xd0 */
    int active;       /* 0xe0 */
    int callback;     /* 0xe4 */
    int frames;       /* 0xe8 */
    int mode;         /* 0xec */
} Panel_823838E0;

typedef struct {
    int tag, flags;
    unsigned short *text;
    int extra;
} Value_823838E0;

extern char lbl_821B3BB4[];
extern void fn_8227D7E8(Movie_823838E0 *);
extern void fn_8227D908(Movie_823838E0 *, unsigned int);
extern int fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern void fn_82273CD8(Value_823838E0 *, int);
extern void fn_82672F30(void *, const char *, int, Value_823838E0 *, int, int);
extern void fn_82273C88(Value_823838E0 *);

Panel_823838E0 *fn_823838E0(Panel_823838E0 *self, int type, void *primary, void *fallback)
{
    unsigned short text[32];
    Value_823838E0 value;
    self->start = 0.0f;
    self->end = 0.0f;
    self->time = 0.0f;
    /* The first endpoint gets a copy of the reserved zero vector. */
    self->from = __vor(__VMXGetReg(77), __VMXGetReg(77));
    self->to = __VMXGetReg(77);
    self->x0 = 0.0f;
    self->y0 = 0.0f;
    self->x1 = 0.0f;
    self->y1 = 0.0f;
    self->visible = 0;
    self->vt = lbl_821B3BB4;
    self->running = 0;
    self->loop = 0;
    fn_8227D7E8(&self->ui);
    self->start = 0.0f;
    self->end = 0.0f;
    self->time = 0.0f;
    self->from = __VMXGetReg(77);
    self->to = __VMXGetReg(77);
    self->x0 = 0.0f;
    self->y0 = 0.0f;
    self->x1 = 0.0f;
    self->y1 = 0.0f;
    self->scaleX = 0.0f;
    self->scaleY = 0.0f;
    self->alpha = 0.0f;
    self->visible = 0;
    self->running = 0;
    self->loop = 0;
    self->velocityX = 0.0f;
    self->velocityY = 0.0f;
    self->offset = __VMXGetReg(77);
    self->active = 0;
    self->callback = 0;
    self->frames = 0;
    switch (type) {
    case 0:
        self->mode = 3;
        break;
    case 1:
        self->mode = 2;
        break;
    case 2:
        self->mode = 10;
        break;
    case 3:
        self->mode = 6;
        break;
    case 4:
        self->mode = 4;
        break;
    case 5:
        self->mode = 5;
        break;
    case 6:
        self->mode = 7;
        break;
    case 7:
        self->mode = 9;
        break;
    default:
        self->mode = 2;
        break;
    }

    fn_8227D908(&self->ui, self->mode);
    {
        char key[] = "instantactionprompt_jump";
        text[0] = 0;
        if ((!primary || !fn_82528BF8(primary, key, text, 32, 0, 1)) && fallback)
            fn_82528BF8(fallback, key, text, 32, 0, 1);
    }
    value.tag = 0;
    value.flags = 0;
    fn_82273CD8(&value, 5);
    value.text = text;
    fn_82672F30(self->ui.movie, "_root.jumpLoctext", 0, &value, 1, 1);
    fn_82273C88(&value);
    return self;
}
