#include "xdk/vectorintrinsics.h"

typedef struct Anim_82406888 {
    int f0;
    void *active; /* 0x04 */
    char pad8[0x1c4];
    int f1cc;   /* 0x1cc */
    float f1d0; /* 0x1d0 */
    int f1d4;   /* 0x1d4 */
    char pad1d8[8];
    float f1e0; /* 0x1e0 */
} Anim_82406888;

typedef struct Sub5C_82406888 {
    char pad0[0x6c];
    float speed; /* 0x6c */
    char pad70[0xc];
    Anim_82406888 *anim; /* 0x7c */
    char pad80[0x10];
    int initialized; /* 0x90 */
} Sub5C_82406888;

typedef struct Sub24_82406888 {
    char pad0[0xa50];
    int fa50; /* 0xa50 */
} Sub24_82406888;

typedef struct Sub38_82406888 {
    char pad0[0x24];
    Sub24_82406888 *f24; /* 0x24 */
    char pad28[0xf0];
    char *f118; /* 0x118 */
    char pad11c[0x4c];
    void *f168; /* 0x168 */
    int f16c;   /* 0x16c */
} Sub38_82406888;

typedef struct Sub14_82406888 {
    char pad0[0x14];
    int f14; /* 0x14 */
    int f18; /* 0x18 */
} Sub14_82406888;

typedef struct SubD4_82406888 {
    char pad0[0x14];
    Sub14_82406888 *f14; /* 0x14 */
} SubD4_82406888;

typedef struct Sub10_4_82406888 {
    char pad0[0xd4];
    SubD4_82406888 *fd4; /* 0xd4 */
} Sub10_4_82406888;

typedef struct Sub10_82406888 {
    int f0;
    Sub10_4_82406888 *f04; /* 0x04 */
    char pad8[0x30];
    Sub38_82406888 *f38; /* 0x38 */
} Sub10_82406888;

typedef struct Sub08_82406888 {
    char pad0[0x90];
    void *f90; /* 0x90 */
    char pad94[0x75c];
    float f7f0; /* 0x7f0 */
} Sub08_82406888;

typedef struct Sub48_82406888 {
    char pad0[0x88];
    float f88; /* 0x88 */
    char pad8c[0x8];
    float f94; /* 0x94 */
    char pad98[0x84];
    int f11c; /* 0x11c */
} Sub48_82406888;

typedef struct Obj_82406888 {
    char pad0[0x8];
    Sub08_82406888 *f08; /* 0x08 */
    int f0c;
    Sub10_82406888 *f10; /* 0x10 */
    int f14;
    int state; /* 0x18 */
    char pad1c[0x18];
    float f34; /* 0x34 */
    float f38; /* 0x38 */
    char pad3c[0xc];
    Sub48_82406888 *f48; /* 0x48 */
    int f4c;             /* 0x4c */
    char pad50[0xc];
    Sub5C_82406888 *f5c; /* 0x5c */
    char pad60[0x8];
    float timer; /* 0x68 */
    int f6c;     /* 0x6c */
    int f70;     /* 0x70 */
    int f74;     /* 0x74 */
} Obj_82406888;

typedef struct Callback_82406888 {
    void *vtable;
    Obj_82406888 *self;
    int pad8[2];
    void *implementation;
} Callback_82406888;

extern int lbl_821B7E20[];
extern int lbl_821B7E38[];
extern int lbl_821B7E50[];
extern int lbl_821B7E68[];
extern int lbl_821B7E80[];

extern void fn_8229AAF8(SubD4_82406888 *);
extern void fn_8234B0C8(char *, const char *, float);
extern void fn_823599A8(Sub08_82406888 *, Callback_82406888 *);
extern void fn_82359C18(Callback_82406888 *);
extern void fn_82406BE0(Obj_82406888 *, int);
extern void fn_824554C8(Sub5C_82406888 *);
extern void fn_82455740(float *, Callback_82406888 *);
extern void fn_824557C0(float *, Callback_82406888 *);
extern int fn_824A5DE0(int);
extern void fn_824BD9D8(void *);
extern int fn_824CD030(Sub24_82406888 *);
extern void fn_8254E7D8(Anim_82406888 *, float, float, float, __vector4);
extern unsigned char fn_8288B760(void *);

static __forceinline void Blend(Anim_82406888 *anim, float weight, float speed, __vector4 zero)
{
    if (anim->active != 0) {
        fn_8254E7D8(anim, weight, speed, speed, zero);
    }
}

void fn_82406888(Obj_82406888 *self, float dt)
{
    Callback_82406888 cb3, cb1, cb4, cb2, cb5;

    switch (self->state) {
    case 5: {
        Sub24_82406888 *s24;
        float zero;

        self->timer += dt;
        zero = 0.0f;
        s24 = self->f10->f38->f24;
        if (s24 != 0) {
            int ok = fn_824CD030(s24) ? fn_824A5DE0(s24->fa50) : 0;
            const char *mood;
            if (ok != 0) {
                fn_824554C8(self->f5c);
                fn_8234B0C8(self->f10->f38->f118 + 0x2c0, "happy", zero);
            } else {
                Sub5C_82406888 *s5c = self->f5c;
                Anim_82406888 *anim;
                s5c->initialized = 0;
                Blend(s5c->anim, zero, s5c->speed, __VMXGetReg(77));
                anim = s5c->anim;
                if (anim->active != 0) {
                    anim->f1d4 = 0;
                    anim->f1cc = 0;
                    anim->f1d0 = -1.0f;
                    anim->f1e0 = 1.0f;
                }
                fn_8234B0C8(self->f10->f38->f118 + 0x2c0, "neutral", zero);
            }
        }

        if (self->f74 == 0) {
            cb1.vtable = lbl_821B7E68;
            cb1.self = self;
            cb1.implementation = &cb1;
            fn_823599A8(self->f08, &cb1);
            fn_82359C18(&cb1);
            self->f74 = 1;
        }

        if (self->f6c != 0) {
            Sub14_82406888 *s14 = self->f10->f04->fd4->f14;
            if (s14->f14 == 0 && s14->f18 == 0 && self->f70 == 0) {
                Sub38_82406888 *s38 = self->f10->f38;
                int cond = (s38->f168 != 0) ? (int)fn_8288B760(s38->f168) : s38->f16c;
                if (cond != 0) {
                    fn_824BD9D8(self->f08->f90);
                }
                self->f70 = 1;
            }
            if (self->timer > self->f38) {
                fn_82406BE0(self, 0);
                cb2.vtable = lbl_821B7E80;
                cb2.self = self;
                cb2.implementation = &cb2;
                fn_82455740(&self->f08->f7f0, &cb2);
                fn_82359C18(&cb2);
            }
        } else if (self->timer > self->f34) {
            self->timer = zero;
            self->f6c = 1;
            fn_8229AAF8(self->f10->f04->fd4);
        }
        break;
    }
    case 4: {
        if (self->f4c == 0) {
            Sub48_82406888 *s48 = self->f48;
            float *target = &self->f08->f7f0;
            if (s48->f94 - s48->f88 <= *target) {
                if ((int)self->f10->f38->f24 == 0) {
                    cb3.vtable = lbl_821B7E38;
                    cb3.self = self;
                    cb3.implementation = &cb3;
                    fn_82455740(target, &cb3);
                    fn_82359C18(&cb3);
                } else {
                    cb4.vtable = lbl_821B7E50;
                    cb4.self = self;
                    cb4.implementation = &cb4;
                    fn_824557C0(target, &cb4);
                    fn_82359C18(&cb4);
                }
                self->f4c = 1;
            }
        }
        break;
    }
    case 3: {
        if (self->f4c == 0) {
            Sub48_82406888 *s48 = self->f48;
            if (s48->f11c == 0 && s48->f88 >= s48->f94) {
                cb5.vtable = lbl_821B7E20;
                cb5.self = self;
                cb5.implementation = &cb5;
                fn_824557C0(&self->f08->f7f0, &cb5);
                fn_82359C18(&cb5);
                self->f4c = 1;
            }
        }
        break;
    }
    }
}
