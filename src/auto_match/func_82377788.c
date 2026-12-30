#include "xdk/vectorintrinsics.h"

__vector4 __VMXGetReg(int n);

typedef struct Group_82377788 {
    void **items; /* 0x00 */
    char pad04[0xc];
    int idx; /* 0x10 */
} Group_82377788;

typedef struct Mgr_82377788 {
    Group_82377788 **groups; /* 0x00 */
} Mgr_82377788;

typedef struct Self_82377788 {
    char pad0[0x8];
    Mgr_82377788 *mgr; /* 0x08 */
} Self_82377788;

typedef struct Player_82377788 {
    char pad0[0x24];
    int f24; /* 0x24 */
    int f28; /* 0x28 */
    int f2c; /* 0x2c */
    char pad30[0x310];
    int f340; /* 0x340 */
} Player_82377788;

typedef struct Sub_82377788 {
    int f0;
    char pad04[0xa0]; /* 0xa4 bytes */
} Sub_82377788;

typedef struct Entry_82377788 {
    Sub_82377788 sub[2]; /* 0x148 bytes */
} Entry_82377788;

typedef struct Ball_82377788 {
    void *f0;                   /* 0x00 */
    char pad04[0x2c];           /* 0x04 */
    __vector4 v30;              /* 0x30 */
    char pad40[0x5c];           /* 0x40 */
    int f9c;                    /* 0x9c */
    char pada0[0x20];           /* 0xa0 */
    int fc0;                    /* 0xc0 */
    int fc4;                    /* 0xc4 */
    int fc8;                    /* 0xc8 */
    int fcc;                    /* 0xcc */
    int fd0;                    /* 0xd0 */
    char padd4[0x08];           /* 0xd4 */
    int fdc;                    /* 0xdc */
    char pade0[0x38];           /* 0xe0 */
    float f118;                 /* 0x118 */
    float f11c;                 /* 0x11c */
    float f120;                 /* 0x120 */
    int f124;                   /* 0x124 */
    char pad128[0x68];          /* 0x128 */
    __vector4 v190;             /* 0x190 */
    __vector4 v1a0;             /* 0x1a0 */
    float f1b0;                 /* 0x1b0 */
    char pad1b4[0x28];          /* 0x1b4 */
    Entry_82377788 entries[16]; /* 0x1dc */
    char pad165c[0xa40];        /* 0x165c */
    int f209c;                  /* 0x209c */
    char pad20a0[0x30];         /* 0x20a0 */
    void *f20d0;                /* 0x20d0 */
    char pad20d4[0x14];         /* 0x20d4 */
    int f20e8;                  /* 0x20e8 */
    char pad20ec[0x24];         /* 0x20ec */
    __vector4 v2110;            /* 0x2110 */
    float f2120;                /* 0x2120 */
    char pad2124[0x0c];         /* 0x2124 */
    Player_82377788 *f2130;     /* 0x2130 */
    Player_82377788 *f2134;     /* 0x2134 */
    Player_82377788 *f2138;     /* 0x2138 */
    char pad213c[0x0c];         /* 0x213c */
    int f2148;                  /* 0x2148 */
} Ball_82377788;

typedef struct Handle_82377788 {
    Ball_82377788 *obj;
    void *ref;
} Handle_82377788;

typedef struct Event_82377788 {
    __vector4 v0;      /* 0x00 */
    __vector4 v10;     /* 0x10 */
    __vector4 v20;     /* 0x20 */
    float f30;         /* 0x30 */
    unsigned int f34;  /* 0x34 */
    char pad38[0x08];  /* 0x38 */
    int f40;           /* 0x40 */
    unsigned int f44;  /* 0x44 */
    int f48;           /* 0x48 */
    unsigned int f4c;  /* 0x4c */
    int f50;           /* 0x50 */
    char pad54[0x0c];  /* 0x54 */
    __vector4 v60;     /* 0x60 */
    int f70;           /* 0x70 */
    int f74;           /* 0x74 */
    float f78;         /* 0x78 */
    float f7c;         /* 0x7c */
    unsigned char f80; /* 0x80 */
} Event_82377788;

typedef struct AnimEvent_82377788 {
    int slot;            /* 0x00 */
    float f4;            /* 0x04 */
    int from;            /* 0x08 */
    int to;              /* 0x0c */
    __vector4 position;  /* 0x10 */
    __vector4 direction; /* 0x20 */
    float blendTime;     /* 0x30 */
    char pad34[0x0c];    /* 0x34 */
} AnimEvent_82377788;

extern Player_82377788 *fn_822ABA88(void *map, unsigned int key);
extern Handle_82377788 *fn_823730C0(Handle_82377788 *out, Self_82377788 *self, unsigned int key);
extern void fn_825275B0(void *p);
extern void fn_8237AFE8(Ball_82377788 *ball, __vector4 pos);
extern float fn_82379A60(Ball_82377788 *ball);
extern Handle_82377788 *fn_82365BD8(Handle_82377788 *dst, Handle_82377788 *src);
extern void fn_82370F38(Self_82377788 *self, Handle_82377788 *ball, Player_82377788 *a, Player_82377788 *b,
                        int slot, int zero1, float f78, float f7c, int zero2, int zero3);
extern void fn_82384CA0(void *p, AnimEvent_82377788 *ev, int blend);
extern Player_82377788 *fn_822CEE40(Player_82377788 *b);
extern int fn_822CEFA0(Player_82377788 *p);
extern void fn_8237B3E0(Ball_82377788 *ball, Player_82377788 *p);
extern int fn_8237C768(Player_82377788 *p, __vector4 v);
extern void fn_8237C838(Ball_82377788 *ball, Player_82377788 *b);
extern void fn_822315A0(void *ref);
extern const float lbl_8218E8E8;

static __forceinline int CanReach_82377788(Player_82377788 *p, __vector4 v)
{
    return p->f24 == 0 || fn_8237C768(p, v) != 0;
}

void fn_82377788(Self_82377788 *self, Event_82377788 *ev)
{
    Group_82377788 **groups = self->mgr->groups;
    Group_82377788 *g1 = groups[ev->f40];
    Player_82377788 *a = fn_822ABA88(g1->items[g1->idx], ev->f44);
    Group_82377788 *g2 = groups[ev->f48];
    Player_82377788 *b = fn_822ABA88(g2->items[g2->idx], ev->f4c);
    Handle_82377788 h;
    Ball_82377788 *ball;
    Sub_82377788 *sub;
    AnimEvent_82377788 anim;
    Player_82377788 *p;

    fn_823730C0(&h, self, ev->f34);
    ball = h.obj;
    if (ball->f9c != 0) {
        fn_825275B0(ball->f0);
        ball->f9c = 0;
    }

    sub = &ball->entries[ev->f50].sub[0];
    if (ev->f78 >= lbl_8218E8E8) {
        sub += 1;
    }
    ball->f124 = sub->f0;
    fn_8237AFE8(ball, ev->v0);

    {
        __vector4 vel;
        float grav;
        ball->v30 = ev->v10;
        {
            float t = ev->f30;
            ball->f118 = t;
            ball->f11c = t;
        }
        ball->v190 = ev->v20;
        ball->f2130 = a;
        ball->f2134 = b;
        ball->f2138 = 0;
        ball->fdc = 0;
        ball->f2148 = ev->f50;
        vel = ball->v30;
        grav = fn_82379A60(ball);
        ball->f120 = (-vel.vector4_f32[1]) / grav;
    }
    ball->fcc = 0;
    ball->fd0 = 0;
    ball->fc8 = 0;
    ball->fc0 = 0;

    {
        Handle_82377788 copy;
        fn_82370F38(self, fn_82365BD8(&copy, &h), a, b, ev->f50, 0, ev->f78, ev->f7c, 0, 0);
    }

    anim.position = __VMXGetReg(77);
    anim.direction = ev->v60;
    anim.f4 = ev->f78;
    anim.to = ev->f74;
    anim.blendTime = lbl_8218E8E8;
    anim.slot = ev->f50;
    anim.from = ev->f70;
    fn_82384CA0(ball->f20d0, &anim, 1);

    ball->f209c = 0;
    p = fn_822CEE40(b);
    ball->f2138 = 0;
    if (p != 0 && fn_822CEFA0(p) != 0 && p->f2c != a->f2c) {
        fn_8237B3E0(ball, p);
        if (p->f340 != 0 || CanReach_82377788(p, ball->v1a0)) {
            ball->f2138 = p;
            p->f340 = 1;
            ball->f2120 = ball->f1b0;
            ball->v2110 = ball->v1a0;
        }
    }

    ball->f20e8 = 0;
    if (ev->f80 != 0) {
        ball->fc0 = 1;
    }
    fn_8237C838(ball, b);
    if (h.ref != 0) {
        fn_822315A0(h.ref);
    }
}
