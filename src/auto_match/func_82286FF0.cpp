#include "xdk/vectorintrinsics.h"

extern "C" {
long _InterlockedExchangeAdd(volatile long *Addend, long Value);
#pragma intrinsic(_InterlockedExchangeAdd)
}

struct Item52C_82286FF0 {
    char pad00[0x52c];
    int state52c;
};

struct ListNode_82286FF0 {
    ListNode_82286FF0 *next;
    ListNode_82286FF0 *prev;
    Item52C_82286FF0 *item;
};

struct ListMgr_82286FF0 {
    int pad00;
    unsigned int activeCount;
    int pad08;
    ListNode_82286FF0 *head;
};

struct Sub60C_82286FF0 {
    char pad00[0x5c0];
    ListMgr_82286FF0 *mgr;
    __forceinline ~Sub60C_82286FF0();

    static void operator delete(void *)
    {
    }
};

struct Elem38_82286FF0 {
    char pad[0x38];
};

struct Sub614_82286FF0 {
    char pad00[0x5c0];
    ListMgr_82286FF0 *mgr;
    char pad5c4[0x630 - 0x5c4];
    unsigned int limit630;
    char pad634[0x6e8 - 0x634];
    Elem38_82286FF0 *begin6e8;
    Elem38_82286FF0 *end6ec;
    __forceinline ~Sub614_82286FF0();
    static void operator delete(void *p);
};

struct Sub618_82286FF0 {
    char pad00[0x2b4];
    int f2b4;
    int f2b8;
    char pad2bc[0x2cc - 0x2bc];
    ListMgr_82286FF0 *mgr;
    char pad2d0[0x380 - 0x2d0];
    void *f380;
    __forceinline ~Sub618_82286FF0();

    static void operator delete(void *)
    {
    }
};

class ObjB4_82286FF0
{
  public:
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual int Slot14();
};

struct ObjB_82286FF0 {
    char pad00[0xb4];
    ObjB4_82286FF0 *fB4;
};

struct Entry61C_82286FF0 {
    ObjB_82286FF0 *f00;
    void *f04;
    int f08;
    int f0c;
    int f10;
    int active;
};

struct Sub67C_82286FF0 {
    char pad00[0x80];
    void *f80;
};

struct Sub69C_82286FF0 {
    char pad00[0x44];
    int f44;
    char pad48[0x6c - 0x48];
    int f6c;
    char pad70[0x8c - 0x70];
    void *f8c;
};

struct Slot6A8_82286FF0 {
    int f00;
    int f04;
    int f08;
    int f0c;
    int f10;
    int f14;
    char pad18[0x40 - 0x18];
};

struct Sub11F0_82286FF0 {
    char pad00[0x234];
    char f234[0x18b8 - 0x234];
    int f18b8;
};

struct GlobalC8_82286FF0 {
    char pad00[0xa0];
    long countA0;
};

struct Self_82286FF0 {
    char pad00[0x600];
    int state;                 /* 0x600 */
    int nextState;             /* 0x604 */
    int pad608;                /* 0x608 */
    Sub60C_82286FF0 *f60c;     /* 0x60c */
    Sub60C_82286FF0 *f610;     /* 0x610 */
    Sub614_82286FF0 *f614;     /* 0x614 */
    Sub618_82286FF0 *f618;     /* 0x618 */
    Entry61C_82286FF0 e61c[4]; /* 0x61c */
    Sub67C_82286FF0 *f67c;     /* 0x67c */
    char pad680[0x69c - 0x680];
    Sub69C_82286FF0 *f69c; /* 0x69c */
    char pad6a0[0x6a8 - 0x6a0];
    Slot6A8_82286FF0 slots[4]; /* 0x6a8 */
    char pad7a8[0x7c8 - 0x7a8];
    int f7c8; /* 0x7c8 */
    int f7cc; /* 0x7cc */
    char pad7d0[0x11f0 - 0x7d0];
    Sub11F0_82286FF0 *f11f0; /* 0x11f0 */
    void *f11f4;             /* 0x11f4 */
    char pad11f8[0x1210 - 0x11f8];
    __vector4 vec1210; /* 0x1210 */
    float flt1220;     /* 0x1220 */
};

struct CbFn_82286FF0 {
    void *vt;
    Self_82286FF0 *self;
    int pad8[2];
    void *impl;
    int pad14[3];
};

struct SmartPtr_82286FF0 {
    void *ptr;
    void *ctrl;
};

extern "C" {
extern GlobalC8_82286FF0 *lbl_832767C8;
extern char lbl_821A96C8[];

void fn_82289408(Self_82286FF0 *self, int a, int b, int c);
int fn_82287590(Self_82286FF0 *self, int idx);
void fn_82267890(void *mgr, float dt);
void fn_82286EA8(Sub60C_82286FF0 *p);
CbFn_82286FF0 *fn_822C5B18(CbFn_82286FF0 *out, CbFn_82286FF0 *src);
void fn_8228BF40(Sub67C_82286FF0 *a, Sub67C_82286FF0 *b, float flt, CbFn_82286FF0 *cb, __vector4 vec);
void fn_82359C18(CbFn_82286FF0 *cb);
void fn_822686B0(Sub614_82286FF0 *p, float dt);
void fn_82268330(Sub614_82286FF0 *p);
void fn_8265CA20(void *p);
void fn_82269440(Sub618_82286FF0 *p);
void fn_82284B08(void *p, float dt);
void fn_82286F08(Sub618_82286FF0 *p);
void *fn_8225C590(void);
void *fn_8225DA18(void *mgr, int id);
int fn_8225DA70(void *mgr, void *buf, void *player, int flag);
void fn_8234F298(void *sub, int slot, void *out50, void *out58);
void fn_8228ABB8(Self_82286FF0 *self, int idx, void *buf, void *in50, void *in58);
void fn_82287638(Self_82286FF0 *self);
void fn_822888F0(SmartPtr_82286FF0 *out, Self_82286FF0 *self);
void fn_8266F628(void *ptr, int val);
void fn_822315A0(void *ctrl);
void fn_8228B270(Self_82286FF0 *self, int idx);
void fn_8228B330(Self_82286FF0 *self, int idx, int f10);
void fn_82282468(ObjB_82286FF0 *obj, int f0c);
}

__forceinline Sub60C_82286FF0::~Sub60C_82286FF0()
{
    fn_82286EA8(this);
}

__forceinline Sub614_82286FF0::~Sub614_82286FF0()
{
    fn_82268330(this);
}

__forceinline void Sub614_82286FF0::operator delete(void *p)
{
    fn_8265CA20(p);
}

__forceinline Sub618_82286FF0::~Sub618_82286FF0()
{
    fn_82286F08(this);
}

static __forceinline void DeleteIfDone60C_82286FF0(Sub60C_82286FF0 *&ptr)
{
    ListMgr_82286FF0 *mgr = ptr->mgr;
    if (mgr->activeCount > 0) {
        return;
    }
    ListNode_82286FF0 *head = mgr->head;
    for (ListNode_82286FF0 *it = head->next; it != head; it = it->next) {
        if (it->item->state52c != 8) {
            return;
        }
    }
    delete ptr;
    ptr = 0;
}

static __forceinline void DeleteIfDone614_82286FF0(Sub614_82286FF0 *&ptr)
{
    ListMgr_82286FF0 *mgr = ptr->mgr;
    if (mgr->activeCount > 0) {
        return;
    }
    ListNode_82286FF0 *head = mgr->head;
    for (ListNode_82286FF0 *it = head->next; it != head; it = it->next) {
        if (it->item->state52c != 8) {
            return;
        }
    }
    delete ptr;
    ptr = 0;
}

static __forceinline void DeleteIfDone618_82286FF0(Sub618_82286FF0 *&ptr)
{
    ListMgr_82286FF0 *mgr = ptr->mgr;
    if (mgr->activeCount > 0) {
        return;
    }
    ListNode_82286FF0 *head = mgr->head;
    for (ListNode_82286FF0 *it = head->next; it != head; it = it->next) {
        if (it->item->state52c != 8) {
            return;
        }
    }
    delete ptr;
    ptr = 0;
}

extern "C" void fn_82286FF0(Self_82286FF0 *self, float dt)
{
    switch (self->state) {
    case 0: {
        void *mgr = fn_8225C590();
        Slot6A8_82286FF0 *slot = self->slots;
        int allDone = 1;
        for (int i = 0; i < 4; i++, slot++) {
            if (slot->f04 != -1 && (slot->f00 == 1 || slot->f00 == 0)) {
                void *player = fn_8225DA18(mgr, slot->f04);
                if (slot->f10 != 0) {
                    unsigned char buf[1000];
                    if (fn_8225DA70(mgr, buf, player, 0) != 0) {
                        int out50;
                        int out58;
                        int lane = i;
                        Sub11F0_82286FF0 *sub = self->f11f0;
                        if (sub->f18b8 == 1) {
                            lane = ((unsigned int)i >= 2u) ? 1 : 0;
                        }
                        fn_8234F298(sub->f234, lane, &out50, &out58);
                        fn_8228ABB8(self, i, buf, &out50, &out58);
                        slot->f14 = 1;
                        slot->f10 = 0;
                    }
                    allDone = 0;
                }
            }
            if (slot->f14 != 0) {
                if (fn_82287590(self, i) == 0) {
                    allDone = 0;
                }
            }
        }
        if (allDone != 0) {
            self->nextState = 1;
        }
        break;
    }

    case 4:
        if (self->f7c8 == 0) {
            self->f7c8 = 1;
            fn_82289408(self, 1, 0, 1);
        }
        break;

    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13: {
        Slot6A8_82286FF0 *s = self->slots;
        for (int i = 0; i < 4; i++, s++) {
            if (s->f14 != 0) {
                fn_82287590(self, i);
            }
        }
        if (self->f60c != 0) {
            fn_82267890(self->f60c->mgr, dt);
            DeleteIfDone60C_82286FF0(self->f60c);
        }
        if (self->f610 != 0) {
            fn_82267890(self->f610->mgr, dt);
            DeleteIfDone60C_82286FF0(self->f610);
        }
        if (self->f614 != 0) {
            if (self->f7cc == 0) {
                Sub614_82286FF0 *p = self->f614;
                if ((unsigned int)(p->end6ec - p->begin6e8) > p->limit630) {
                    CbFn_82286FF0 fn;
                    CbFn_82286FF0 copy;
                    fn.vt = lbl_821A96C8;
                    fn.self = self;
                    fn.impl = &fn;
                    {
                        float flt = self->flt1220;
                        Sub67C_82286FF0 *s = self->f67c;
                        __vector4 v = self->vec1210;
                        CbFn_82286FF0 *cb = fn_822C5B18(&copy, &fn);
                        fn_8228BF40(s, s, flt, cb, v);
                    }
                    fn_82359C18(&fn);
                    self->f7cc = 1;
                }
            }
            fn_822686B0(self->f614, dt);
            DeleteIfDone614_82286FF0(self->f614);
        }
        if (self->f618 != 0) {
            Sub618_82286FF0 *p = self->f618;
            if (p->f2b4 != 0 || p->f2b8 != 0) {
                fn_82269440(p);
            }
            if (p->f380 != 0) {
                fn_82284B08(p->f380, dt);
            }
            fn_82267890(p->mgr, dt);
            DeleteIfDone618_82286FF0(self->f618);
        }
        break;
    }

    case 14:
        if (_InterlockedExchangeAdd(&lbl_832767C8->countA0, 0) == 0) {
            self->nextState = 15;
        }
        break;
    }

    fn_82287638(self);
    if (self->f11f4 != 0) {
        fn_82284B08(self->f11f4, dt);
    }
    if (self->f67c != 0) {
        fn_82267890(self->f67c->f80, dt);
    }
    if (self->state != 1 && self->state != 10) {
        Sub69C_82286FF0 *s = self->f69c;
        if (s->f44 != 0 && s->f44 != 2 && s->f8c == 0 && s->f6c == 0) {
            SmartPtr_82286FF0 sp;
            fn_822888F0(&sp, self);
            if (sp.ptr != 0) {
                fn_8266F628(sp.ptr, 1);
            }
            if (sp.ctrl != 0) {
                fn_822315A0(sp.ctrl);
            }
        }
    }
    for (int i = 0; i < 4; i++) {
        Entry61C_82286FF0 *e = &self->e61c[i];
        if (e->active != 0) {
            if (e->f04 == 0) {
                fn_8228B270(self, i);
            }
            fn_8228B330(self, i, e->f10);
            ObjB4_82286FF0 *b4 = e->f00->fB4;
            if (b4->Slot14() != 0) {
                fn_82282468(e->f00, e->f0c);
                e->active = 0;
            } else {
                b4->Slot0C();
            }
        }
    }
}
