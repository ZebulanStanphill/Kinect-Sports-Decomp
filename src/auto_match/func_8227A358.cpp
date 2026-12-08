#include "stdext/exception.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Vec2 {
    float x, y;
};

struct Flags {
    unsigned int pad : 25;
    unsigned int ptr : 1;
    unsigned int rest : 6;
};

struct Val {
    int pad;
    Flags flags;
    union {
        double d;
        int i;
        int *p;
    } u;
};

struct Info {
    Val a[13];
};

struct Obj;

struct Node {
    Node *next;
    Node *prev;
    Obj *value;
};

struct Rect {
    Vec2 pos;
    Vec2 end;
};

struct Pair {
    int a, b;
};

struct Big {
    char pad[0x40];
    char obj[0x20];
};

struct Entry {
    Pair key;
    Rect bounds;
};

struct List {
    Node *head;
    unsigned int size;
};

struct Self {
    char pad0[8];
    int f8, fc;
    List list;
    char pad18[0x24 - 0x18];
    int f24;
    Rect arr[7];
    int count;
    char *map;
    char pada0[0xa8 - 0xa0];
    char mapa8[4];
    char padac[0xd4 - 0xac];
    int counter;
    char padd8[0xf0 - 0xd8];
    void *hook;
    char padf4[0x110 - 0xf4];
    char f110[4];
};

struct Obj {
    char pad0[0x10];
    unsigned int id;
    char pad14[0x224 - 0x14];
    int f224;
    char pad228[0x238 - 0x228];
    Vec2 q238, q240, q248, q250;
    char b258;
};

extern "C" {
void *fn_8265C9E0(unsigned int);
__declspec(noreturn) void fn_82F622A8(const char *);
void fn_8227A7B8(Self *, Vec2 *, Vec2 *, Vec2 *, Vec2 *, void *);
void fn_8227AC58(Self *, Vec2 *, Vec2 *);
void fn_82517978(void *, int, int, int);
void *fn_822C5B18(void *, void *);
Obj *fn_82278BA0(void *, void *, int, int, Vec2 *, Vec2 *, void *);
void fn_8227E330(char *, Pair *, void *);
void fn_8227A990(Self *, Obj *);
}

static int Cmp(const char *b, const char *a)
{
    unsigned char c = *(unsigned char *)a, d = *(unsigned char *)b;
    while (c == d) {
        ++a;
        ++b;
        if (!c)
            return 0;
        d = *(unsigned char *)b;
        c = *(unsigned char *)a;
    }
    return c - d;
}


static int Cmp2(const char *a, const char *b)
{
    unsigned char c = *(unsigned char *)a, d = *(unsigned char *)b;
    while (c == d) {
        ++a;
        ++b;
        if (!c)
            return 0;
        c = *(unsigned char *)a;
        d = *(unsigned char *)b;
    }
    return c - d;
}
extern "C" void fn_8227A358(Self *self, const char *name, Info *info, unsigned int type)
{
    if (Cmp("RegisterButton", name) == 0) {
        Entry e;
        int v;
        bool isPtr = info->a[0].flags.ptr;
        if (isPtr)
            v = *info->a[0].u.p;
        else
            v = info->a[0].u.i;
        Vec2 p, q, r;

        p.x = (float)info->a[1].u.d;
        p.y = (float)info->a[2].u.d;
        r.x = (float)info->a[3].u.d;
        r.y = (float)info->a[4].u.d;
        q.x = r.x + p.x; q.y = r.y + p.y;

        bool isType13 = false;
        if (type == 0xd)
            isType13 = true;
        Vec2 s0, s1, s2, s3;
        if (isType13) {
            s0.x = (float)info->a[5].u.d;
            s2.x = (float)info->a[7].u.d;
            s0.y = (float)info->a[6].u.d;
            s2.y = (float)info->a[8].u.d;
            s1.x = (float)info->a[9].u.d;
            s3.x = (float)info->a[11].u.d;
            s1.y = (float)info->a[10].u.d;
            s3.y = (float)info->a[12].u.d;
            s2.x = s2.x + s0.x;
            s2.y = s2.y + s0.y;
            s3.x = s3.x + s1.x;
            s3.y = s3.y + s1.y;
        }
        {
            Vec2 o0, o1;
            if (self->hook != 0) {
                Big big;
                fn_8227A7B8(self, &p, &q, &o1, &o0, big.obj);
            } else {
                o1 = p;
                o0 = q;
            }
            e.bounds.pos.x = o1.x;
            e.bounds.pos.y = o1.y;
            e.bounds.end.x = o0.x - o1.x;
            e.bounds.end.y = o0.y - o1.y;
        }
        Obj *obj;
        void *mem = fn_8265C9E0(0x280);
        if (mem != 0) {
            Pair tmp;
            tmp.a = 0;
            tmp.b = 0;
            fn_82517978(&tmp, self->f8, self->fc, 0);
            Big big2;
            void *z = fn_822C5B18(big2.obj, self->f110);
            obj = fn_82278BA0(mem, &tmp, self->f24, v, &p, &r, z);
        } else {
            obj = 0;
        }
        if (isType13) {
            obj->b258 = 1;
            obj->q238 = s1;
            obj->q240 = s3;
            obj->q248 = s0;
            obj->q250 = s2;
        }
        List *list = &self->list;
        Node *head = list->head;
        Node *prev = head->prev;
        Node *n = (Node *)fn_8265C9E0(sizeof(Node));
        if (n != 0) {
            n->next = head;
            n->prev = prev;
            if (&n->value != 0)
                n->value = obj;
            if (0x3ffffffe - list->size < 1)
                fn_82F622A8("list<T> too long");
            list->size = list->size + 1;
            head->prev = n;
            n->prev->next = n;
            if (obj->f224 != 0) {
                int c = self->counter;
                e.key.a = obj->id;
                self->counter = c + 1;
                e.key.b = c;
                if (self->map != 0)
                    fn_8227E330(self->map, &e.key, self->mapa8);
                if (self->hook != 0)
                    fn_8227A990(self, obj);
            }
        } else {
            stdext::bad_alloc(0)._Raise();
        }
    } else if (Cmp2(name, "RegisterJiggle") == 0) {
        Vec2 a, b;
        int n = self->count;
        a.x = (float)info->a[0].u.d;
        a.y = (float)info->a[1].u.d;
        b.x = (float)info->a[2].u.d + a.x;
        b.y = (float)info->a[3].u.d + a.y;
        Rect *r = &self->arr[n];
        r->pos = a;
        r->end = b;
        self->count = self->count + 1;
        if (self->hook != 0)
            fn_8227AC58(self, &a, &b);
    }
}
