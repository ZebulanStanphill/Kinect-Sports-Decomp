#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Rep;

struct Info {
    char pad0[8];
    unsigned int m8;
};

struct Player {
    Info **arr;
    char pad4[0xc];
    int idx;
};

struct PlayerVec {
    Player **first;
    Player **last;
};

struct Slot {
    char pad0[0x18];
    int m18;
    char pad1c[0x2c - 0x1c];
};

struct Anim {
    char pad0[0x150];
    char m150[0x268 - 0x150];
    Slot slots[16];
};

struct Ctl {
    char pad0[0x14];
    int m14;
    char pad18[0x24 - 0x18];
    int m24;
    char pad28[0x118 - 0x28];
    Anim *m118;
    int m11c;
    char pad120[0x214 - 0x120];
    int m214;
    char pad218[0x260 - 0x218];
    float m260;
    char pad264[0x2dc - 0x264];
    int m2dc;
};

struct Mgr {
    char pad0[4];
    unsigned char m4;
};

struct Team {
    char pad0[0xa8];
    int ma8;
    char padac[0xb4 - 0xac];
    int mb4;
    char padb8[0x2a8 - 0xb8];
    int m2a8;
};

struct IGame;
struct IGameVtbl {
    void *pad0;
    int (*getIndex)(IGame *);
    void *pad8[2];
    int (*getValue)(IGame *);
    void *pad14[15];
    void (*start)(IGame *);
};

struct IGame {
    IGameVtbl *vtbl;
    char pad4[0x68 - 4];
    int m68;
};

struct Vec3 {
    int a, b, c;
};

struct RefObj {
    void **vtbl;
    int uses;
    int weaks;
    int pad;
    Vec3 obj;
};

struct SP {
    Vec3 *ptr;
    RefObj *rep;
};

struct LNode {
    LNode *next;
    LNode *prev;
    SP val;
};

struct List {
    LNode *head;
    unsigned int size;
};

struct Self;

struct MemFn {
    void (*fn)(Self *);
    int adj;
};

struct Bind {
    MemFn f;
    Self *self;
    int pad;
    __int64 pad2;
};

struct Func {
    unsigned int vtbl;
    int pad;
    Bind functor;
};

struct Str {
    char d[0x20];
};

struct Self {
    char pad0[8];
    PlayerVec *players;
    char padc[0x178 - 0xc];
    int m178;
    char pad17c[0x1e4 - 0x17c];
    Team *m1e4;
    char pad1e8[0x1f8 - 0x1e8];
    Ctl *m1f8;
    char pad1fc[0x2dc - 0x1fc];
    int m2dc;
    IGame *game;
    char pad2e4[0x830 - 0x2e4];
    List list;
};

extern "C" {
extern void *lbl_821B5194[];
extern Mgr *lbl_832975B0;
extern float lbl_821CC160;
extern char lbl_831DDAC8[];
void fn_8239AD28(Self *);
Ctl *fn_822ABA88(Info *info, unsigned int idx);
void fn_8239FF60(int a, int b);
Mgr *fn_82250A18(void);
Team *fn_82398BD8(Self *self, unsigned char v);
unsigned char fn_82D7E470(Bind *b);
void *fn_823B3808(void *out, Func *f);
void fn_822C9BF8(int a, Vec3 *b, void *c);
void fn_822DBD60(Func *f);
bool fn_8223AAC0(RefObj *rep);
void fn_822315A0(RefObj *rep);
__declspec(noreturn) void fn_82F622A8(const char *msg);
void fn_82230110(Str *s, const char *text);
void fn_8234C258(char *p, int v, Str *s);
void fn_82230300(Str *s, int a, int b);
void fn_8234C320(int v, Slot *s);
void fn_822B91F8(int a, int b, int c);
void fn_822B9390(int a, int b, int c);
}

extern "C" void fn_823987C8(Self *self)
{
    int k = self->game->vtbl->getIndex(self->game);
    Player *pl = self->players->first[k];
    Ctl *c = fn_822ABA88(pl->arr[pl->idx], self->game->vtbl->getValue(self->game));
    if (self->m178 != 2 || self->game->m68 == 0)
        fn_8239FF60(self->m2dc, 0x14);
    self->m1f8 = c;
    Mgr *mgr = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
    Team *team = fn_82398BD8(self, mgr->m4);
    RefObj *ro = (RefObj *)fn_8265C9E0(0x38);
    if (ro != 0) {
        ro->uses = 1;
        ro->weaks = 1;
        ro->vtbl = lbl_821B5194;
        Vec3 *o = &ro->obj;
        if (o != 0) {
            o->a = 0;
            o->b = 0;
            o->c = 0;
        }
    } else
        ro = 0;
    Vec3 *optr = &ro->obj;
    {
        Func f;
        Bind b;
        b.f.fn = fn_8239AD28;
        b.f.adj = 0;
        b.self = self;
        Bind tmp = b;
        if (!fn_82D7E470(&tmp)) {
            f.functor = tmp;
            f.vtbl = (unsigned int)lbl_831DDAC8 | 1;
        } else
            f.vtbl = 0;
        char buf[0x20];
        fn_822C9BF8(team->m2a8, optr, fn_823B3808(buf, &f));
        fn_822DBD60(&f);
    }
    List *l = &self->list;
    LNode *where = l->head;
    LNode *prev = where->prev;
    LNode *n = std::_Allocate(1, (LNode *)0);
    n->next = where;
    n->prev = prev;
    SP *v = &n->val;
    if (v != 0) {
        v->ptr = 0;
        v->rep = 0;
        if (ro && fn_8223AAC0(ro)) {
            if (v->rep != 0)
                fn_822315A0(v->rep);
            v->rep = ro;
            v->ptr = optr;
        }
    }
    if (0x1ffffffe - l->size < 1)
        fn_82F622A8("list<T> too long");
    l->size += 1;
    where->prev = n;
    n->prev->next = n;
    int z = c->m214 == 0;
    if (c->m24 != 0) {
        int side = z == 0;
        Str s;
        fn_82230110(&s, "hold_ball");
        fn_8234C258(c->m118->m150, side, &s);
        fn_82230300(&s, 1, 0);
        Slot *sl = &c->m118->slots[side];
        if (sl->m18 != 1)
            fn_8234C320(1, sl);
    }
    if (c->m24 != 0)
        fn_822B91F8(c->m11c, c->m14, team->ma8);
    else
        fn_822B9390(c->m11c, team->ma8, (z == 0) + 0x20);
    team->mb4 = 1;
    self->m1e4 = team;
    if (self->m178 != 2)
        self->game->vtbl->start(self->game);
    for (int i = 0; i < self->players->last - self->players->first; i++) {
        Player *p = self->players->first[i];
        for (unsigned int j = 0; j < p->arr[p->idx]->m8; j++) {
            Ctl *cc = fn_822ABA88(p->arr[p->idx], j);
            cc->m260 = lbl_821CC160;
            cc->m2dc = 0;
        }
    }
    if (ro != 0)
        fn_822315A0(ro);
}
