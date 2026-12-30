#include "xdk/vectorintrinsics.h"

typedef struct Match_822D0570 {
    char pad0[0x1e4];
    int f1e4;
    char pad1E8[0x204 - 0x1e8];
    int f204;
    char pad208[0x270 - 0x208];
    float f270[5];
    char pad284[0x658 - 0x284];
    int f658;
} Match_822D0570;

typedef struct Player_822D0570 {
    char pad0[0x1c];
    void *f1c;
    char pad20[0x24 - 0x20];
    int f24;
    int pad28;
    int f2c;
    char pad30[0x80 - 0x30];
    __vector4 f80;
    char pad90[0x2a0 - 0x90];
    int f2a0;
    int f2a4;
    char pad2A8[0x2b4 - 0x2a8];
    int f2b4;
    char pad2B8[0x2c0 - 0x2b8];
    __vector4 f2c0;
    int f2d0;
    char pad2D4[0x34c - 0x2d4];
    int f34c;
    int f350;
} Player_822D0570;

typedef struct Ball_822D0570 {
    char pad0[0x20e4];
    Player_822D0570 *f20e4;
    int pad20E8;
    int f20ec;
    char pad20F0[0x2100 - 0x20f0];
    __vector4 f2100;
    char pad2110[0x2134 - 0x2110];
    Player_822D0570 *f2134;
    char pad2138[0x2148 - 0x2138];
    int f2148;
} Ball_822D0570;

typedef struct SharedBall_822D0570 {
    Ball_822D0570 *ptr;
    void *ref;
} SharedBall_822D0570;

typedef struct Self_822D0570 {
    char pad0[0x10];
    Match_822D0570 *match;
    Player_822D0570 *player;
} Self_822D0570;

typedef struct Config_822D0570 {
    char pad0[0x14];
    float offset;
} Config_822D0570;

extern const __vector4 lbl_8329EA20;
extern Config_822D0570 lbl_831CDB38;

extern int fn_82372F88(Match_822D0570 *);
extern void fn_822CDCF8(Player_822D0570 *, __vector4 *, __vector4 *);
extern SharedBall_822D0570 *fn_82374520(SharedBall_822D0570 *, Match_822D0570 *);
extern unsigned int fn_822AA770(void *);
extern void fn_822315A0(void *);
extern int fn_822CEEC8(Player_822D0570 *);
extern void fn_822D0858(Self_822D0570 *, int, __vector4, __vector4);

void fn_822D0570(Self_822D0570 *self, int flag1, int param3, int flag2)
{
    __vector4 pos;
    __vector4 dir;
    Player_822D0570 *p;
    Match_822D0570 *m = self->match;
    int skip;

    if (m->f204 == 0) {
        skip = (fn_82372F88(m) != -1);
    } else {
        skip = m->f658;
    }
    if (skip != 0) {
        return;
    }

    if (flag1 != 0) {
        Player_822D0570 *pl = self->player;
        if (pl->f2a0 != 0) {
            pl->f2a0 = 0;
            pl->f2a4 = !pl->f2a4;
        }
    }

    fn_822CDCF8(self->player, &pos, &dir);

    if (self->player->f2b4 != 0) {
        pos = self->player->f2c0;
    } else if (flag2 != 0 && self->match->f204 == 0) {
        __vector4 tmp = pos;
        SharedBall_822D0570 sp;
        fn_82374520(&sp, self->match);
        if (sp.ptr != 0) {
            if (sp.ptr->f2134 != 0 && sp.ptr->f2134->f24 != 0 && sp.ptr->f2134->f2c != self->player->f2c) {
                int st = sp.ptr->f2148;
                if (st == 7 || st == 6 || st == 5) {
                    float sum = 0.0f;
                    float *it = self->match->f270;
                    int i;
                    for (i = 0; i < 5; ++i) {
                        sum += *it++;
                    }
                    tmp.x += (sum * 0.2f) * 1.5f;
                }
            } else if (sp.ptr->f20ec != 24 && self->player == sp.ptr->f20e4) {
                tmp = __vsel(sp.ptr->f2100, __VMXGetReg(77), lbl_8329EA20);
            }
        } else {
            Match_822D0570 *m2 = self->match;
            Player_822D0570 *p2 = self->player;
            if (p2->f2c != m2->f1e4 && fn_822AA770(p2->f1c) == 0) {
                float sum = 0.0f;
                float *it = m2->f270;
                int i;
                for (i = 0; i < 5; ++i) {
                    sum += *it++;
                }
                tmp.x += sum * 0.2f;
            }
        }
        pos = tmp;
        if (sp.ref != 0) {
            fn_822315A0(sp.ref);
        }
    }

    p = self->player;
    if (p->f34c != 0 || p->f350 != 0) {
        float off;
        if (fn_822CEEC8(p) != 0) {
            off = -lbl_831CDB38.offset;
        } else {
            off = lbl_831CDB38.offset;
        }
        pos = __vaddfp(pos, __vmulfp(__VMXGetReg(71), __vspltw(__lvlx(&off, 0), 0)));
    }

    if (p->f2d0 != 0) {
        __vector4 v = p->f80;
        pos.z = v.z;
    }

    fn_822D0858(self, param3, pos, dir);
}
