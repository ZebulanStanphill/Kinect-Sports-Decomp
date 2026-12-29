
struct Vt_8236F2B8 {
    void (*dtor)(void *self, int flags);
};

struct Obj_8236F2B8 {
    struct Vt_8236F2B8 *vt;
};

struct RCVt_8236F2B8 {
    void *f0;
    void (*release)(void *self);
};

struct RC_8236F2B8 {
    struct RCVt_8236F2B8 *vt;
    int f4;
    long weaks;
};

struct Icons_8236F2B8 {
    int movie;
    void *rep;
};

struct Sub180_8236F2B8 {
    int f0;
    int f4;
    int pad8[11];
    struct RC_8236F2B8 *weakRep;
};

struct Glob_8236F2B8 {
    int f0;
    int f4;
    float f8;
    int fc;
    int f10;
    int f14;
    int f18;
    int f1c;
};

long _InterlockedDecrement(long volatile *Addend);

extern void fn_82382090(void *a);
extern void fn_82376508(void *a);
extern void fn_82388020(int a);
extern void fn_82536590(void *a, int b);
extern int fn_8266F6B8(void);
extern void fn_826728E8(int a, const char *b, int c);
extern void fn_822315A0(void *a);
extern void fn_8265CA20(void *a);
extern void fn_8251FA58(void *a);
extern void fn_82529320(void *a, int b);
extern void fn_82374590(void *a);
extern void fn_82359BB0(void *a);
extern void fn_82358058(void *a);

extern char lbl_821B3678[];
extern char lbl_821B4200[];
extern struct Glob_8236F2B8 lbl_831D44F0;

struct Game_8236F2B8 {
    void *vt;
    char pad4[0x84 - 0x4];
    void *controller;
    char pad88[0xa0 - 0x88];
    int state;
    char padA4[0x180 - 0xa4];
    struct Sub180_8236F2B8 resources;
    char pad1B8[0x204 - 0x1b8];
    int mode;
    char pad208[0x254 - 0x208];
    void *source;
    char pad258[0x290 - 0x258];
    void *channel;
    char pad294[0x330 - 0x294];
    struct Icons_8236F2B8 *icons;
    char pad334[0x54c - 0x334];
    int *slot;
    char pad550[0x600 - 0x550];
    int handle;
    void *rep;
    char pad608[0x664 - 0x608];
    void *buffer;
    char pad668[0x7dc - 0x668];
    void *storage;
    char pad7E0[0x7e4 - 0x7e0];
    struct Obj_8236F2B8 *object;
    char pad7E8[0xa14 - 0x7e8];
    void *subVt;
    char padA18[0xc44 - 0xa18];
    int cue;
    int playing;
};

void fn_8236F2B8(struct Game_8236F2B8 *self)
{
    int state;
    int movie;
    struct Obj_8236F2B8 *object;
    struct Icons_8236F2B8 *icons;
    int *slot;
    struct Sub180_8236F2B8 *sub;

    self->vt = lbl_821B3678;
    if (self->controller != 0) {
        fn_82382090(self->controller);
    }
    if (self->mode == 0) {
        fn_82376508(self);
    } else {
        fn_82388020(self->handle);
    }
    state = self->state;
    if ((state == 0 || *(unsigned int *)(state + 0x40) != 1) && self->playing != 0) {
        fn_82536590(&self->cue, 0);
        self->playing = 0;
    }
    object = self->object;
    if (object != 0) {
        object->vt->dtor(object, 1);
    }
    icons = self->icons;
    self->object = 0;
    if (icons != 0) {
        movie = icons->movie;
        if (movie != 0) {
            fn_826728E8(movie, "avatar1icon", fn_8266F6B8());
            movie = icons->movie;
            fn_826728E8(movie, "avatar2icon", fn_8266F6B8());
        }
        if (icons->rep != 0) {
            fn_822315A0(icons->rep);
        }
        fn_8265CA20(icons);
        self->icons = 0;
    }
    if (self->source != 0) {
        fn_8251FA58(self->source);
        self->source = 0;
    }
    if (self->buffer != 0) {
        fn_8265CA20(self->buffer);
    }
    if (self->storage != 0) {
        fn_8265CA20(self->storage);
    }
    slot = self->slot;
    if (slot != 0) {
        *slot = 0;
        fn_8265CA20(slot);
    }
    self->slot = 0;
    fn_82374590(self);
    if (self->channel != 0) {
        fn_82529320(self->channel, 0);
        self->channel = 0;
    }
    self->subVt = lbl_821B4200;
    if (lbl_831D44F0.f18 == 0) {
        lbl_831D44F0.f1c = 0xff;
        lbl_831D44F0.f8 = 0.0f;
        lbl_831D44F0.f18 = 0;
    }
    if (self->rep != 0) {
        fn_822315A0(self->rep);
    }
    sub = &self->resources;
    if (sub->weakRep) {
        struct RC_8236F2B8 *rc = sub->weakRep;
        if (_InterlockedDecrement(&rc->weaks) == 0)
            rc->vt->release(rc);
    }
    fn_82359BB0(&sub->f4);
    fn_82358058(self);
}
