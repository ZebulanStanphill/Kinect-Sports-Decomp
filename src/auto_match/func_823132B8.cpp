typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

struct Vec_823132B8 {
    __vector4 v;
    __forceinline Vec_823132B8() {}
    __forceinline Vec_823132B8(__vector4 x) : v(x) {}
};

struct Body_823132B8 {
    char pad0[0x130];
    __vector4 pos;              /* 0x130 */
    char pad140[0x20];
    int active;                 /* 0x160 */
};

struct Target_823132B8;

struct Obj_823132B8 {
    char pad0[0x24];
    Body_823132B8 *body;        /* 0x24 */
    unsigned int targetId;      /* 0x28 */
    int targetIndex;            /* 0x2c */
    char pad30[0x80 - 0x30];
    __vector4 pos;              /* 0x80 */
    char pad90[0x120 - 0x90];
    int locked;                 /* 0x120 */
    char pad124[0x168 - 0x124];
    Target_823132B8 *target;    /* 0x168 */
    int detached;               /* 0x16c */
};

struct Anchor_823132B8 {
    int valid;                  /* 0x00 */
    char pad4[0x20 - 0x4];
    __vector4 pos;              /* 0x20 */
    char pad30[0x40 - 0x30];
    int active;                 /* 0x40 */
};

struct Ctx_823132B8 {
    char pad0[0x9a0];
    Anchor_823132B8 anchor;     /* 0x9a0 */
    char pad9f0[0xdc0 - 0x9f0];
    __vector4 targetPos;        /* 0xdc0 */
    char paddd0[0xde0 - 0xdd0];
    int targetIndex;            /* 0xde0 */
    unsigned int targetId;      /* 0xde4 */
};

extern "C" unsigned char fn_8288B760(Target_823132B8 *t);
extern "C" Vec_823132B8 fn_822B6908(Obj_823132B8 *o);
extern "C" Vec_823132B8 fn_822C40E8(Obj_823132B8 *o, Ctx_823132B8 *ctx, int b, __vector4 pos);

extern "C" unsigned char fn_823132B8(Ctx_823132B8 *ctx, Obj_823132B8 *o, __vector4 *pos,
                                     __vector4 *aim)
{
    unsigned char found = 0;
    int detached;

    Target_823132B8 *target = o->target;

    *pos = o->pos;
    if (target != 0) {
        detached = fn_8288B760(target);
    } else {
        detached = o->detached;
    }
    if (detached != 0) {
        Body_823132B8 *body = o->body;
        if (body != 0 && body->active != 0) {
            *pos = body->pos;
        } else {
            *pos = o->pos;
        }
        if (o->locked != 0) {
            found = 1;
        } else if (ctx->targetId == o->targetId && ctx->targetIndex == o->targetIndex) {
            *pos = ctx->targetPos;
            found = 1;
        }
    } else {
        *pos = fn_822B6908(o).v;
        if (o->locked != 0) {
            Anchor_823132B8 *anchor = &ctx->anchor;
            if (anchor->valid != 0 && anchor->active != 0) {
                *pos = anchor->pos;
                found = 1;
            }
        }
    }
    *aim = fn_822C40E8(o, ctx, 0, *pos).v;
    return found;
}
