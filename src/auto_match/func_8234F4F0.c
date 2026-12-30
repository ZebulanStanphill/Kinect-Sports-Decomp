#include "xdk/vectorintrinsics.h"

/* Sport constructor: zeroes the sport state, loads its resources and copies the
   tuning values out of the sport's description record. */

typedef struct Vec3_8234F4F0 {
    float x, y, z;
} Vec3_8234F4F0;

typedef struct Handle_8234F4F0 {
    void *ptr;
    void *rep;
} Handle_8234F4F0;

typedef struct Node_8234F4F0 {
    char pad0[0x14];
    Vec3_8234F4F0 position; /* 0x14 */
    Vec3_8234F4F0 rotation; /* 0x20 */
} Node_8234F4F0;

typedef struct Game_8234F4F0 {
    char pad0[0x2fc];
    void *nodes; /* 0x2fc */
    char pad300[0x4c0 - 0x300];
    char streams[4]; /* 0x4c0 */
} Game_8234F4F0;

typedef struct Names_8234F4F0 {
    char pad0[0xc];
    int count;                   /* 0x0c */
    const unsigned char **names; /* 0x10 */
} Names_8234F4F0;

typedef struct SportDesc_8234F4F0 {
    int pad0;
    int f4;                    /* 0x004 */
    int f8;                    /* 0x008 */
    int fc;                    /* 0x00c */
    unsigned int sport;        /* 0x010 */
    unsigned int sportCommon;  /* 0x014 */
    int f18;                   /* 0x018 */
    float f1c;                 /* 0x01c */
    float f20;                 /* 0x020 */
    int f24;                   /* 0x024 */
    unsigned int resource28;   /* 0x028 */
    unsigned int resource2c;   /* 0x02c */
    unsigned int resource30;   /* 0x030 */
    unsigned char kind[0x40];  /* 0x034 */
    char title[0x40];          /* 0x074 */
    int fb4;                   /* 0x0b4 */
    int fb8;                   /* 0x0b8 */
    int fbc;                   /* 0x0bc */
    unsigned char venue[0x40]; /* 0x0c0 */
    int f100;                  /* 0x100 */
    int f104;                  /* 0x104 */
    int pad108;
    int f10c;       /* 0x10c */
    int startNode;  /* 0x110 */
    int cameraNode; /* 0x114 */
    int f118;       /* 0x118 */
    int f11c;       /* 0x11c */
    int f120;       /* 0x120 */
    float f124;     /* 0x124 */
    float f128;     /* 0x128 */
    int f12c;       /* 0x12c */
    float seconds;  /* 0x130 */
    float f134;     /* 0x134 */
    int f138;       /* 0x138 */
    float f13c;     /* 0x13c */
    int f140;       /* 0x140 */
    int f144;       /* 0x144 */
    int pad148;
    int f14c; /* 0x14c */
    int f150; /* 0x150 */
    int pad154;
    int f158; /* 0x158 */
    int f15c; /* 0x15c */
    int f160; /* 0x160 */
    int pad164[4];
    int f174; /* 0x174 */
    int f178; /* 0x178 */
    int f17c; /* 0x17c */
    int f180; /* 0x180 */
    int f184; /* 0x184 */
    int f188; /* 0x188 */
    int f18c; /* 0x18c */
} SportDesc_8234F4F0;

typedef struct Base_8234F4F0 {
    int f0; /* 0x00 */
    int f4; /* 0x04 */
    int f8; /* 0x08 */
    int padc;
    int f10; /* 0x10 */
    int f14; /* 0x14 */
    int f18; /* 0x18 */
    int pad1c;
    __vector4 v20; /* 0x20 */
    __vector4 v30; /* 0x30 */
    int f40;       /* 0x40 */
    int f44;       /* 0x44 */
    int pad48[2];
} Base_8234F4F0;

typedef struct Sport_8234F4F0 {
    int f0;              /* 0x000 */
    int f4;              /* 0x004 */
    int mode;            /* 0x008 */
    int prevMode;        /* 0x00c */
    int f10;             /* 0x010 */
    Game_8234F4F0 *game; /* 0x014 */
    int f18;             /* 0x018 */
    int f1c;             /* 0x01c */
    int f20;             /* 0x020 */
    int f24;             /* 0x024 */
    int f28;             /* 0x028 */
    int f2c;             /* 0x02c */
    int f30;             /* 0x030 */
    int pad34[3];
    Base_8234F4F0 base; /* 0x040 */
    void *sport;        /* 0x090 */
    void *sportCommon;  /* 0x094 */
    void *common;       /* 0x098 */
    int pad9c;
    int fa0; /* 0x0a0 */
    int pada4[3];
    char emitter[0x180]; /* 0x0b0 */
    void *resource28;    /* 0x230 */
    int f234;            /* 0x234 */
    int f238;            /* 0x238 */
    int pad23c;
    __vector4 startPosition;   /* 0x240 */
    Vec3_8234F4F0 startAngles; /* 0x250 */
    int pad25c;
    __vector4 cameraPosition;   /* 0x260 */
    Vec3_8234F4F0 cameraAngles; /* 0x270 */
    Handle_8234F4F0 h27c;       /* 0x27c */
    int f284;                   /* 0x284 */
    Handle_8234F4F0 h288;       /* 0x288 */
    int f290;                   /* 0x290 */
    int f294;                   /* 0x294 */
    int f298;                   /* 0x298 */
    int f29c;                   /* 0x29c */
    int f2a0;                   /* 0x2a0 */
    int f2a4;                   /* 0x2a4 */
    int f2a8;                   /* 0x2a8 */
    int f2ac;                   /* 0x2ac */
    int f2b0;                   /* 0x2b0 */
    int pad2b4[3];
    void *resource30; /* 0x2c0 */
    void *resource2c; /* 0x2c4 */
    int kind;         /* 0x2c8 */
    char title[0x40]; /* 0x2cc */
    int f30c;         /* 0x30c */
    int f310;         /* 0x310 */
    int f314;         /* 0x314 */
    int venue;        /* 0x318 */
    int f31c;         /* 0x31c */
    int f320;         /* 0x320 */
    int f324;         /* 0x324 */
    int f328;         /* 0x328 */
    int f32c;         /* 0x32c */
    float f330;       /* 0x330 */
    int f334;         /* 0x334 */
    int f338;         /* 0x338 */
    float f33c;       /* 0x33c */
    int f340;         /* 0x340 */
    int f344;         /* 0x344 */
    int f348;         /* 0x348 */
    int f34c;         /* 0x34c */
    int f350;         /* 0x350 */
    int pad354;
    int f358;   /* 0x358 */
    float f35c; /* 0x35c */
    int f360;   /* 0x360 */
    float f364; /* 0x364 */
    int pad368;
    float f36c; /* 0x36c */
    int pad370;
    float frames; /* 0x374 */
    int f378;     /* 0x378 */
    int pad37c;
    float f380;           /* 0x380 */
    float f384;           /* 0x384 */
    int f388;             /* 0x388 */
    int f38c;             /* 0x38c */
    float f390;           /* 0x390 */
    int f394;             /* 0x394 */
    int f398;             /* 0x398 */
    int f39c;             /* 0x39c */
    int f3a0;             /* 0x3a0 */
    int f3a4;             /* 0x3a4 */
    int f3a8;             /* 0x3a8 */
    int f3ac;             /* 0x3ac */
    int f3b0;             /* 0x3b0 */
    int f3b4;             /* 0x3b4 */
    int f3b8;             /* 0x3b8 */
    int f3bc;             /* 0x3bc */
    float f3c0;           /* 0x3c0 */
    int f3c4;             /* 0x3c4 */
    int f3c8;             /* 0x3c8 */
    Handle_8234F4F0 h3cc; /* 0x3cc */
    int f3d4;             /* 0x3d4 */
    int f3d8;             /* 0x3d8 */
    int f3dc;             /* 0x3dc */
    int *f3e0;            /* 0x3e0 */
    int f3e4;             /* 0x3e4 */
    int pad3e8;
    int f3ec;   /* 0x3ec */
    int f3f0;   /* 0x3f0 */
    int f3f4;   /* 0x3f4 */
    int f3f8;   /* 0x3f8 */
    int f3fc;   /* 0x3fc */
    int f400;   /* 0x400 */
    int f404;   /* 0x404 */
    int f408;   /* 0x408 */
    int f40c;   /* 0x40c */
    int f410;   /* 0x410 */
    int f414;   /* 0x414 */
    int f418;   /* 0x418 */
    int f41c;   /* 0x41c */
    float f420; /* 0x420 */
    float f424; /* 0x424 */
    int f428;   /* 0x428 */
    int f42c;   /* 0x42c */
    int f430;   /* 0x430 */
    int f434;   /* 0x434 */
} Sport_8234F4F0;

extern Names_8234F4F0 lbl_83265A2C;
extern const unsigned char *lbl_831CF9D0[];
extern const Vec3_8234F4F0 lbl_821CA1A0;

extern void *fn_8251F720(unsigned int *resource, int flags);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_82528B78(void *name, void *ctx, const char *text);
extern int fn_82526AF8(int count, const unsigned char **names, const unsigned char *key);
extern Node_8234F4F0 *fn_8255BFC0(void *nodes, unsigned short id);
extern void fn_82356F98(Handle_8234F4F0 *out);
extern void fn_823F2E20(Handle_8234F4F0 *self, Handle_8234F4F0 *src);
extern void fn_822315A0(void *rep);
extern void fn_82561778(void *emitter, const char *name, unsigned int flags);
extern void fn_82350888(Sport_8234F4F0 *self, int arg);
extern void fn_825668D0(void *streams);

static __forceinline void Base_Init(Base_8234F4F0 *base, __vector4 one)
{
    base->f0 = 0;
    base->f4 = 0;
    base->f8 = 0;
    base->f10 = 0;
    base->f14 = 0;
    base->f18 = 0;
    base->v20 = one;
    base->v30 = __VMXGetReg(77);
    base->f40 = 0;
    base->f44 = 0;
}

static __forceinline int *Counter_Init(int *counter)
{
    *counter = 0;
    return counter;
}

static __forceinline int IsValid(const unsigned int *resource)
{
    if (resource == 0) {
        return 0;
    }
    return *resource != 0;
}

static __forceinline __vector4 LoadFloat3(const Vec3_8234F4F0 *src)
{
    __vector4 vl, vr;

    vr = __lvrx(src, 12);
    vl = __lvlx(src, 0);
    vr = __vsldoi(vr, vr, 1 << 2);
    return __vor(vl, vr);
}

static __forceinline int FindIndex(int count, const unsigned char **names, const unsigned char *key)
{
    int index = fn_82526AF8(count, names, key);
    return index != -1 ? index + 1 : 0;
}

static __forceinline void Handle_Init(Handle_8234F4F0 *handle)
{
    handle->ptr = 0;
    handle->rep = 0;
}

static __forceinline void ResetHandle(Handle_8234F4F0 *handle)
{
    Handle_8234F4F0 empty;

    fn_82356F98(&empty);
    fn_823F2E20(handle, &empty);
    if (empty.rep != 0) {
        fn_822315A0(empty.rep);
    }
}

static __forceinline void CopyTitle(char *dst, const char *src)
{
    char *end = dst + 0x40;

    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end) {
        dst[-1] = 0;
    }
}

Sport_8234F4F0 *fn_8234F4F0(Sport_8234F4F0 *self, SportDesc_8234F4F0 *desc, Game_8234F4F0 *game)
{
    __vector4 one = __VMXGetReg(77);
    Node_8234F4F0 *start;
    Node_8234F4F0 *camera;
    void *nodes;
    void *mem;

    self->game = game;
    self->f0 = 0;
    self->f4 = 0;
    self->mode = 0x13;
    self->f10 = 0;
    self->f18 = 0;
    self->f1c = 0;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
    self->f2c = 0;
    self->f30 = 0;
    Base_Init(&self->base, one);
    self->sport = 0;
    self->sportCommon = 0;
    self->common = 0;
    Handle_Init(&self->h27c);
    Handle_Init(&self->h288);
    self->f388 = 0;
    self->f38c = 0;
    Handle_Init(&self->h3cc);
    self->f3e4 = 0;
    self->f3ec = 0;
    self->f3f0 = 0;
    self->f42c = 0;
    self->f430 = 0;
    self->f434 = 1;

    if (IsValid(&desc->sportCommon)) {
        self->common = fn_8251F720(&desc->sportCommon, 0);
    }
    if (self->common != 0) {
        mem = fn_8265C9E0(0x24);
        self->sportCommon = mem != 0 ? fn_82528B78(mem, self->common, "sportcommon") : 0;
    }
    if (IsValid(&desc->sport)) {
        mem = fn_8265C9E0(0x24);
        self->sport = mem != 0 ? fn_82528B78(mem, &desc->sport, "sport") : 0;
    }

    self->f320 = 0;
    self->f324 = 0;
    self->f330 = 0.0f;
    self->f314 = desc->fbc;
    self->venue = FindIndex(lbl_83265A2C.count - 1, lbl_83265A2C.names + 1, desc->venue);
    self->f31c = 0;
    CopyTitle(self->title, desc->title);
    self->f30c = desc->fb4;
    self->f310 = desc->fb8;
    self->f328 = desc->f100;
    self->f334 = desc->f10c;
    self->f32c = desc->f104;
    self->f33c = 5.0f;
    self->f338 = 0;
    self->f340 = 0;

    nodes = self->game->nodes;
    start = fn_8255BFC0(nodes, (unsigned short)desc->startNode);
    camera = fn_8255BFC0(nodes, (unsigned short)desc->cameraNode);
    if (start != 0) {
        Vec3_8234F4F0 angles;
        __vector4 mask = __VMXGetReg(67);
        __vector4 w = __VMXGetReg(77);

        self->startPosition = __vsel(LoadFloat3(&start->position), w, mask);
        angles = start->rotation;
        self->startAngles.x = -angles.x;
        self->startAngles.y = angles.y + 3.14159265f;
        self->startAngles.z = angles.z;
    } else {
        self->startPosition = __VMXGetReg(77);
        self->startAngles = lbl_821CA1A0;
    }
    if (camera != 0) {
        Vec3_8234F4F0 angles;
        __vector4 mask = __VMXGetReg(67);
        __vector4 w = __VMXGetReg(77);

        self->cameraPosition = __vsel(LoadFloat3(&camera->position), w, mask);
        angles = camera->rotation;
        self->cameraAngles.z = angles.z;
        self->cameraAngles.y = angles.y + 3.14159265f;
        self->cameraAngles.x = -angles.x;
    } else {
        self->cameraPosition = __VMXGetReg(77);
        self->cameraAngles = lbl_821CA1A0;
    }

    self->f2b0 = desc->f184;
    if (IsValid(&desc->resource30)) {
        self->resource30 = fn_8251F720(&desc->resource30, 0);
    } else {
        self->resource30 = 0;
    }
    if (IsValid(&desc->resource2c)) {
        self->resource2c = fn_8251F720(&desc->resource2c, 0);
    } else {
        self->resource2c = 0;
    }
    self->kind = FindIndex(0x358, lbl_831CF9D0 + 1, desc->kind);
    self->f298 = 0;
    self->f29c = 0;
    ResetHandle(&self->h27c);
    self->f284 = 0;
    ResetHandle(&self->h288);
    self->f290 = 0;
    self->fa0 = 0;
    self->f294 = 0;
    self->f2ac = 0;
    self->f2a4 = 0;
    self->f2a0 = 0;
    self->f2a8 = 0;
    self->resource28 = fn_8251F720(&desc->resource28, 0);
    self->f234 = desc->f118;
    self->f238 = desc->f11c;
    fn_82561778(self->emitter, "Intro VS Screen", 0x200);

    self->f35c = desc->f134;
    self->f348 = desc->f12c;
    self->frames = desc->seconds * 60.0f;
    self->f36c = desc->f128;
    self->f364 = desc->f124;
    self->f358 = desc->f138;
    self->f380 = 0.0f;
    self->f344 = 0;
    self->f34c = 0;
    self->f350 = 0;
    self->f378 = 1;
    self->f384 = desc->f13c;
    self->f360 = desc->f120;
    self->f390 = 0.0f;
    self->f3a0 = desc->f140;
    self->f3a4 = desc->f144;
    self->f39c = 0;
    self->f394 = desc->f14c;
    self->f398 = desc->f150;
    self->f3b8 = desc->f158;
    self->f3bc = desc->f15c;
    self->f3a8 = desc->f160;
    self->f3c0 = 0.0f;
    self->f3ac = 0;
    self->f3b0 = 0;
    self->f3b4 = 0;
    self->f3c8 = desc->f174;
    self->f3d8 = desc->f178;
    ResetHandle(&self->h3cc);
    self->f3d4 = 0;
    self->f3dc = 0;
    self->f3c4 = 0;
    self->f408 = desc->f8;
    self->f40c = desc->fc;
    self->f410 = desc->f18;
    self->f414 = desc->f4;
    self->f418 = desc->f188;
    self->f41c = desc->f18c;
    self->f420 = desc->f1c;
    self->f424 = desc->f20;
    self->f428 = desc->f24;
    self->f3f4 = 0;
    self->f3f8 = 0;
    self->f3fc = 0;
    self->f400 = desc->f17c;
    self->f404 = desc->f180;
    fn_82350888(self, 0);

    mem = fn_8265C9E0(4);
    self->f3e0 = mem != 0 ? Counter_Init((int *)mem) : 0;
    fn_825668D0(self->game->streams);
    return self;
}
