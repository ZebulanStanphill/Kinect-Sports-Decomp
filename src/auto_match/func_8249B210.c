#include "xdk/vectorintrinsics.h"

typedef struct Item_8249B210 {
    int f0;
    int f4;
    int f8;
} Item_8249B210;

typedef struct Mgr_8249B210 {
    char pad0[0x14];
    Item_8249B210 *begin; /* 0x14 */
    Item_8249B210 *end;   /* 0x18 */
} Mgr_8249B210;

typedef struct Skeleton_8249B210 {
    char pad0[0x30];
    int state;            /* 0x30 */
    int trackingId;       /* 0x34 */
    char pad38[0x18];     /* 0x38 */
    __vector4 joints[20]; /* 0x50..0x18f */
    char pad190[0x30];    /* 0x190..0x1bf */
} Skeleton_8249B210;

typedef struct State_8249B210 {
    char pad0[0x8];
    int mode; /* 0x08 */
} State_8249B210;

typedef struct Self_8249B210 {
    char pad0[0x8];
    int state;       /* 0x08 */
    char padc[0x7c]; /* 0x0c */
    int f88;         /* 0x88 */
    char pad8c[0xc]; /* 0x8c */
    void *f98;       /* 0x98 */
} Self_8249B210;

extern Mgr_8249B210 *fn_82512C30(void);
extern void *fn_825129C8(int);
extern Skeleton_8249B210 *fn_82F4DA20(int);
extern void fn_82A1C0C0(int);
extern State_8249B210 *fn_8249ABC0(void);
extern void fn_82264F18(int, int, int, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4,
                        __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4,
                        __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4);

extern void *lbl_832960A0;
extern void *lbl_83265988;

int fn_8249B210(Self_8249B210 *self, int flag)
{
    int showing = 0;
    int firstId;
    int count;
    int firstIdx;
    Skeleton_8249B210 *skels;
    int i;

    if (self->f88 != 0 && self->f98 == 0 && self->state != 3 && lbl_832960A0 == 0 && lbl_83265988 != 0) {
        Mgr_8249B210 *mgr = fn_82512C30();
        Item_8249B210 *it;
        for (it = mgr->begin; it != mgr->end; it++) {
            if (it->f8 != 0) {
                goto done_pause;
            }
        }
        if (self->f98 == 0) {
            self->f98 = fn_825129C8(1);
        }
        showing = 1;
    }

done_pause:
    firstId = 0;
    count = 0;
    firstIdx = -1;
    skels = fn_82F4DA20(2);
    for (i = 0; i < 6; i++) {
        if (skels[i].state == 2) {
            count++;
            if (firstIdx == -1) {
                firstId = skels[i].trackingId;
                firstIdx = i;
            }
        }
    }

    if (showing == 0) {
        if (firstId == -1 && flag == 0) {
            return 0;
        }
        fn_82A1C0C0(0);
    }

    if (flag == 0) {
        State_8249B210 *st = fn_8249ABC0();
        int isCalib = (st->mode == 2 || st->mode == 1) ? 1 : 0;
        Skeleton_8249B210 *s = &skels[firstIdx];
        fn_82264F18(showing, isCalib, count, s->joints[0], s->joints[1], s->joints[2], s->joints[3],
                    s->joints[4], s->joints[5], s->joints[6], s->joints[7], s->joints[8], s->joints[9],
                    s->joints[10], s->joints[11], s->joints[12], s->joints[13], s->joints[14], s->joints[15],
                    s->joints[16], s->joints[17], s->joints[18], s->joints[19]);
    }
    return showing;
}
