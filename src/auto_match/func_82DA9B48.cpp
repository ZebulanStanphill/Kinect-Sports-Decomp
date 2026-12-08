#include "havok/hkBase.h"
#include "havok/hkFlags.h"

inline void *__cdecl operator new(hk_size_t, void *p) throw()
{
    return p;
}

struct ProfEntry_82DA9B48 {
    const char *name;
    unsigned int time;
    int pad;
};

struct ProfBuf_82DA9B48 {
    int pad0;
    ProfEntry_82DA9B48 *cur;
    int pad8;
    ProfEntry_82DA9B48 *end;
};

struct Sub_82DA9B48 {
    int pad0[4];
    int active;  /* 0x10 */
    hkBool flag; /* 0x14 */
    char pad15[0x2b];
};

struct World_82DA9B48 {
    char pad[0x1c20];
    Sub_82DA9B48 subs[1];
};

struct Owner_82DA9B48 {
    char pad0[0x78];
    void *f78; /* 0x78 */
    int pad7c;
    World_82DA9B48 *world; /* 0x80 */
    int pad84[2];
    int f8c;  /* 0x8c */
    int f90;  /* 0x90 */
    int busy; /* 0x94 */
    int pad98;
    unsigned char f9c; /* 0x9c */
    char pad9d[7];
    int fa4; /* 0xa4 */
};

struct Self_82DA9B48 {
    int pad0[3];
    Owner_82DA9B48 *owner; /* 0xc */
};

struct Node_82DA9B48 {
    char pad[0x10];
    signed char c10;
};

struct Obj_82DA9B48 {
    int pad0[3];
    signed char idx; /* 0xc */
    char padd[3];
    Node_82DA9B48 *n10; /* 0x10 */
    Node_82DA9B48 *n14; /* 0x14 */
};

struct Body_82DA9B48 {
    char pad0[0x10];
    char sub10[0xbc];
    int vcc; /* 0xcc */
    char padd0[0x18];
    unsigned char type; /* 0xe8 */
    char pade9[0x63];
    float f14c; /* 0x14c */
};

struct Slot_82DA9B48 {
    int key;
    Body_82DA9B48 *body;
};

struct Table_82DA9B48 {
    Slot_82DA9B48 *slots;
    int pad;
    int max;
};

struct Elem_82DA9B48 {
    Obj_82DA9B48 *obj;
    int val;
};

struct Group_82DA9B48 {
    unsigned int key;
    int count;
    int start;
    int cur;
    int f10;
    int f14;

    HK_FORCE_INLINE Group_82DA9B48() : key(0), count(0), start(0), cur(0), f10(0), f14(0)
    {
    }
};

extern "C" {
void *KeTlsGetValue(unsigned int);
unsigned __int64 __mftb(void);

extern unsigned int lbl_8323B4A0;

int fn_82CEA280(void *, Obj_82DA9B48 *, int);
void fn_82CEA160(void *, hkMemoryAllocator *, Obj_82DA9B48 *, int);
void fn_83089E78(void *, hkArray<Elem_82DA9B48> *);
void fn_82CEA480(Table_82DA9B48 *);

enum RecollideFlags_82DA9B48 {
    FLAG_NONE_82DA9B48 = 0
};

typedef hkFlags<RecollideFlags_82DA9B48, hkUint8> Flags_82DA9B48;

void fn_82DA8F88(Self_82DA9B48 *, Obj_82DA9B48 **, int, Group_82DA9B48 *, int, void *, Flags_82DA9B48 = 0);
void fn_82D80C18(Owner_82DA9B48 *);
void fn_82D80C30(Owner_82DA9B48 *);
}

static HK_FORCE_INLINE int nextValid_82DA9B48(Table_82DA9B48 *t, int i)
{
    if (i <= t->max) {
        Slot_82DA9B48 *p = &t->slots[i];
        do {
            if (p->key != -1)
                break;
            i++;
            p++;
        } while (i <= t->max);
    }
    return i;
}

static HK_FORCE_INLINE hkUlong getOwner_82DA9B48(Node_82DA9B48 *n)
{
    return (hkUlong)((char *)n + n->c10);
}

static HK_FORCE_INLINE Group_82DA9B48 *findOrAddGroup_82DA9B48(hkArray<Group_82DA9B48> &groups,
                                                               unsigned int key)
{
    for (int i = 0; i < groups.getSize(); i++) {
        if (key == groups[i].key) {
            return &groups[i];
        }
    }
    hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
    if (groups.m_size == groups.getCapacity()) {
        hkArrayUtil::_reserveMore(alloc, &groups, sizeof(Group_82DA9B48));
    }
    hkArrayUtil::construct(groups.m_data + groups.m_size, 1, hkArrayTypeIsPod<false>());
    ::new (static_cast<void *>(&groups.m_data[groups.m_size++])) Group_82DA9B48();
    groups[groups.getSize() - 1].key = key;
    return &groups[groups.getSize() - 1];
}

extern "C" void fn_82DA9B48(Self_82DA9B48 *self, void *p2, Table_82DA9B48 *tbl)
{
    ProfBuf_82DA9B48 *pb = (ProfBuf_82DA9B48 *)KeTlsGetValue(lbl_8323B4A0);
    ProfEntry_82DA9B48 *pe = pb->cur;
    if (pe < pb->end) {
        pe->name = "TtRecollide PSI";
        pe->time = (unsigned int)__mftb();
        pb->cur = pe + 1;
    }
    Owner_82DA9B48 *ow0 = self->owner;
    ow0->busy = ow0->busy + 1;
    hkPointerMap<Obj_82DA9B48 *, int> s;
    hkArray<Elem_82DA9B48> pairs;
    hkArray<Group_82DA9B48> groups;
    int total = 0;
    int i = nextValid_82DA9B48(tbl, 0);
    if (i <= tbl->max) {
        do {
            Body_82DA9B48 *b = tbl->slots[i].body;
            hkArray<Elem_82DA9B48> list;
            fn_83089E78(b->sub10, &list);
            int n = list.getSize();
            for (int j = 0; j < n; j++) {
                Obj_82DA9B48 *o = list[j].obj;
                if (fn_82CEA280(&s, o, 0) == 0) {
                    int active = self->owner->world->subs[o->idx].active;
                    hkBool fl = self->owner->world->subs[o->idx].flag;
                    bool z = (b->f14c == 0.0f);
                    if (active == 0 || (fl && z)) {
                        unsigned int v = (unsigned int)b->vcc;
                        if (b->type == 5) {
                            v = (unsigned int)((Body_82DA9B48 *)(getOwner_82DA9B48(o->n10) ^
                                                                 getOwner_82DA9B48(o->n14) ^ (hkUlong)b))
                                    ->vcc;
                        }
                        fn_82CEA160(&s, &hkMemoryRouter::getInstance().heap(), o, 1);
                        hkMemoryAllocator &alloc = hkMemoryRouter::getInstance().heap();
                        if (pairs.m_size == pairs.getCapacity()) {
                            hkArrayUtil::_reserveMore(alloc, &pairs, sizeof(Elem_82DA9B48));
                        }
                        Elem_82DA9B48 *e = &pairs.m_data[pairs.m_size++];
                        e->obj = o;
                        e->val = (int)v;
                        Group_82DA9B48 *g = findOrAddGroup_82DA9B48(groups, v);
                        g->count++;
                        total++;
                    }
                }
            }
            fn_82CE4118(reinterpret_cast<const hkReferencedObject *>(b));
            i = nextValid_82DA9B48(tbl, i + 1);
        } while (i <= tbl->max);
    }
    fn_82CEA480(tbl);
    int offset = 0;
    for (int k = 0; k < groups.getSize(); k++) {
        groups[k].start = offset;
        groups[k].cur = offset;
        offset += groups[k].count;
    }
    hkMemoryRouter *router = hkMemoryRouter::getInstancePtr();
    Obj_82DA9B48 **buf = *(Obj_82DA9B48 ***)router;
    *(void **)router = (char *)buf + (((total * 4) + 0x7f) & ~0x7f);
    for (int k = 0; k < pairs.getSize(); k++) {
        Obj_82DA9B48 *o = pairs[k].obj;
        unsigned int v = (unsigned int)pairs[k].val;
        Group_82DA9B48 *g = findOrAddGroup_82DA9B48(groups, v);
        int idx = g->cur;
        g->cur = idx + 1;
        buf[idx] = o;
    }
    fn_82DA8F88(self, buf, total, groups.m_data, groups.m_size, self->owner->f78);
    Owner_82DA9B48 *ow = self->owner;
    if (--ow->busy == 0 && ow->f9c == 0) {
        if (ow->f8c != 0) {
            fn_82D80C18(ow);
        }
        if (ow->fa4 == 1 && ow->f90 != 0) {
            fn_82D80C30(ow);
        }
    }
    pb = (ProfBuf_82DA9B48 *)KeTlsGetValue(lbl_8323B4A0);
    pe = pb->cur;
    if (pe < pb->end) {
        pe->name = "Et";
        pe->time = (unsigned int)__mftb();
        pb->cur = pe + 1;
    }
    *(void **)hkMemoryRouter::getInstancePtr() = buf;
}
