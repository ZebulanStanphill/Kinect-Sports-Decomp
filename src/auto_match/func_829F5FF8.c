#include "xdk/vectorintrinsics.h"

typedef struct Logger_829F5FF8 Logger_829F5FF8;

typedef struct LoggerVt_829F5FF8 {
    void (*f0)(Logger_829F5FF8 *self);
    void (*f1)(Logger_829F5FF8 *self, int v);
    void (*f2)(Logger_829F5FF8 *self, int v);
    void (*f3)(void);
    void (*f4)(void);
    void (*f5)(void);
    void (*f6)(void);
    void (*f7)(void);
    void (*f8)(void);
    void (*f9)(void);
    void (*f10)(void);
    void (*f11)(void);
    void (*f12)(Logger_829F5FF8 *self, int v);
} LoggerVt_829F5FF8;

struct Logger_829F5FF8 {
    LoggerVt_829F5FF8 *vt;
};

typedef struct State_829F5FF8 {
    unsigned int f0;
    unsigned int frame;
    unsigned int stage;
    char pad0c[0xc4];
    unsigned int sub;
    char pad_d4[0x1057c];
    __vector4 vec;
    unsigned int arr1[6];
    unsigned int cnt1;
    unsigned int arr2[6];
    unsigned int cnt2;
    unsigned int curArg;
} State_829F5FF8;

typedef struct Data_829F5FF8 {
    __vector4 vec;
    char pad10[0x5c];
    unsigned int flags[19];
    int state[3];
    unsigned int ids[3];
    unsigned int idx[3];
} Data_829F5FF8;

extern int fn_829F5000(int type, void *buf, int size);
extern int fn_82A0CB88(void *sub, int a5, int a6, int *state, unsigned int *ids, unsigned int *idx, int a7,
                       int a3);
extern void *memset(void *dst, int val, unsigned int n);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern Logger_829F5FF8 *lbl_83218C34;

int fn_829F5FF8(State_829F5FF8 *p, Data_829F5FF8 *data, int a3, int a4, int a5, int a6, int a7,
                __vector4 *outVec)
{
    int saved[3];
    int ret;
    int i;

    p->stage = 1;
    p->vec = data->vec;
    p->curArg = a4;
    if (lbl_83218C34 != 0) {
        lbl_83218C34->vt->f12(lbl_83218C34, a4);
    }
    memcpy(saved, data->state, sizeof(saved));
    if (lbl_83218C34 != 0) {
        lbl_83218C34->vt->f1(lbl_83218C34, 2);
    }
    p->stage = 2;
    {
        unsigned int ev[5];
        memset(ev, 0, sizeof(ev));
        ev[0] = 0;
        ev[1] = a5;
        ev[2] = a3;
        ev[3] = a4;
        ev[4] = (unsigned int)data;
        fn_829F5000(6, ev, sizeof(ev));
    }
    ret = fn_82A0CB88(&p->sub, a5, a6, data->state, data->ids, data->idx, a7, a3);
    for (i = 0; i < 3; i++) {
        if (saved[i] == 2) {
            if (data->state[i] == 0) {
                p->arr1[p->cnt1] = data->ids[i];
                p->cnt1++;
            } else if (data->state[i] == 1) {
                p->arr2[p->cnt2] = data->ids[i];
                p->cnt2++;
                data->flags[data->idx[i]] = 1;
                data->idx[i] = 0;
                data->ids[i] = 0;
                data->state[i] = 0;
            }
        }
    }
    {
        unsigned int ev2[8];
        memset(ev2, 0, sizeof(ev2));
        ev2[0] = 0;
        ev2[1] = a5;
        ev2[2] = a6;
        ev2[3] = (unsigned int)outVec;
        ev2[4] = (unsigned int)p->arr1;
        ev2[5] = p->cnt1;
        ev2[6] = (unsigned int)p->arr2;
        ev2[7] = p->cnt2;
        fn_829F5000(7, ev2, sizeof(ev2));
    }
    if (lbl_83218C34 != 0) {
        lbl_83218C34->vt->f2(lbl_83218C34, p->stage);
        lbl_83218C34->vt->f1(lbl_83218C34, 3);
    }
    p->curArg = 0;
    p->stage = 3;
    p->frame++;
    if (outVec != 0) {
        *outVec = data->vec;
    }
    return ret;
}
