#include "game/Value_8225E360.h"

struct Counter_8225C900 {
    unsigned int count;
    int initialized;
};

struct Words_8225C900 {
    unsigned int count;
    void *table;
    int initialized;
};

struct BitBuf_8225C900 {
    int pad0;
    unsigned int size;
    void *data;
};

struct Player_8225C900 {
    char pad0[0xfc];
    BitBuf_8225C900 *flags;
    void *words;
};

struct State_8225C900 {
    char buf0[0x3e8];
    char buf1[0x1c];
    int f404;
    int f408;
    int f40c;
};
struct CbObj_8225C900;

struct CbVt_8225C900 {
    void *s0;
    void (*invoke)(CbObj_8225C900 *, unsigned int);
};

struct CbObj_8225C900 {
    CbVt_8225C900 *vt;
};

struct Cb_8225C900 {
    char pad0[0x10];
    CbObj_8225C900 *obj;
    int pad14;
};

struct CbPair_8225C900 {
    Cb_8225C900 onAdd;
    Cb_8225C900 onRemove;
};

struct ListNode_8225C900 {
    ListNode_8225C900 *next;
    char pad4[0x14];
    CbPair_8225C900 callbacks;
};

struct Mgr_8225C900 {
    Map_8225E360 map;
    char pad10[0x38 - 0x10];
    ListNode_8225C900 *listeners;
    char pad3c[0xc];
    int states;
    void *statesHead;
};

extern "C" {
extern Words_8225C900 lbl_832767BC;
extern unsigned int lbl_831CF9D0;
void fn_8225F580(Player_8225C900 *);
unsigned char fn_828EA5F8(Player_8225C900 *);
unsigned char fn_828EA600(Player_8225C900 *);
void fn_82522ED8(void *);
BitBuf_8225C900 *fn_825231B8(unsigned int);
void *fn_82522DF8(unsigned int);
void *XMemSet(void *, int, unsigned int);
void **fn_82829120(void **, int *, Player_8225C900 **);
State_8225C900 *fn_8265C9E0(unsigned int);
State_8225C900 **fn_82526608(int *, Player_8225C900 **);
void fn_822C5B18(Cb_8225C900 *, Cb_8225C900 *);
void fn_82359C18(Cb_8225C900 *);
void fn_822509A0(ListNode_8225C900 **);
void __declspec(noreturn) fn_82F63108(void);
}

#define COUNTER_AT(w) ((Counter_8225C900 *)((char *)(w) - 0x710))

extern "C" void fn_8225C900(Mgr_8225C900 *self, unsigned int key)
{
    unsigned int savedKey = key;
    Player_8225C900 *player;
    {
        Map_8225E360::iterator mit = self->map.find(key);
        player = (Player_8225C900 *)mit->second.object;
    }
    fn_8225F580(player);

    if (COUNTER_AT(&lbl_832767BC)->initialized == 0) {
        COUNTER_AT(&lbl_832767BC)->count = 6;
        COUNTER_AT(&lbl_832767BC)->initialized = 1;
    }
    if (fn_828EA5F8(player) && !fn_828EA600(player)) {
        BitBuf_8225C900 *buf;
        {
            BitBuf_8225C900 *old = player->flags;
            if (old != 0) {
                fn_82522ED8(old);
                player->flags = 0;
            }
        }
        buf = fn_825231B8(COUNTER_AT(&lbl_832767BC)->count);
        player->flags = buf;
        XMemSet(buf->data, 0, buf->size);
    }

    if (lbl_832767BC.initialized == 0) {
        lbl_832767BC.count = 0x359;
        lbl_832767BC.table = &lbl_831CF9D0;
        lbl_832767BC.initialized = 1;
    }
    if (fn_828EA5F8(player) && !fn_828EA600(player)) {
        {
            void *old = player->words;
            if (old != 0) {
                fn_82522ED8(old);
                player->words = 0;
            }
        }
        player->words = fn_82522DF8(lbl_832767BC.count << 2);
    }

    {
        void *stateIt;
        if (*fn_82829120(&stateIt, &self->states, &player) == self->statesHead) {
            State_8225C900 *state = fn_8265C9E0(sizeof(State_8225C900));
            if (state != 0) {
                state->f404 = 0;
                state->f408 = 0;
                state->f40c = 3;
                XMemSet(state->buf0, 0, sizeof(state->buf0));
                XMemSet(state->buf1, 0, sizeof(state->buf1));
            } else {
                state = 0;
            }
            *fn_82526608(&self->states, &player) = state;
        }
    }

    for (ListNode_8225C900 *listIt = self->listeners->next; listIt != self->listeners; fn_822509A0(&listIt)) {
        CbPair_8225C900 *src = &listIt->callbacks;
        CbPair_8225C900 pair;
        fn_822C5B18(&pair.onAdd, &src->onAdd);
        fn_822C5B18(&pair.onRemove, &src->onRemove);
        if (pair.onAdd.obj == 0) {
            fn_82F63108();
        }
        pair.onAdd.obj->vt->invoke(pair.onAdd.obj, savedKey);
        fn_82359C18(&pair.onRemove);
        fn_82359C18(&pair.onAdd);
    }
}
