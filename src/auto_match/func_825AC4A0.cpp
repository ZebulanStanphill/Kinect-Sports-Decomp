// Registers an object in the global std::map from an id to a std::set of (handle, object) entries: when
// the map has no set for the object's id yet it inserts an empty one, then it inserts the object's entry
// into the id's set. The map and set code is what the containers' find, insert and destructors inline;
// the out-of-line members keep their fn_ names. Exact only when compiled with 825ACD10 (the map's
// operator[]) in the same link-time code generation set: that is what lets the result of the last insert
// share the stack slot of the key temporary.
#include "stdext/xmemory.h"

struct Handle_825AC4A0;
extern "C" {
Handle_825AC4A0 *fn_828B5580(Handle_825AC4A0 *self, const Handle_825AC4A0 *src);
void fn_828B55B0(Handle_825AC4A0 *self);
}

struct Handle_825AC4A0 {
    void *p;
    void *rep;

    Handle_825AC4A0(const Handle_825AC4A0 &o)
    {
        fn_828B5580(this, &o);
    }

    ~Handle_825AC4A0()
    {
        fn_828B55B0(this);
    }
};

struct Object_825AC4A0;

struct Entry_825AC4A0 {
    Handle_825AC4A0 x;
    Object_825AC4A0 *obj;

    Entry_825AC4A0(const Handle_825AC4A0 &a, Object_825AC4A0 *o) : x(a), obj(o)
    {
    }
};

struct SetNode_825AC4A0 {
    SetNode_825AC4A0 *left;
    SetNode_825AC4A0 *parent;
    SetNode_825AC4A0 *right;
    Entry_825AC4A0 val;
    char color;
    char isnil;
};

struct SetIter_825AC4A0 {
    SetNode_825AC4A0 *ptr;
};

struct Set_825AC4A0 {
    int comp;
    SetNode_825AC4A0 *head;
    unsigned int size;
    int alval;
};

struct MapValue_825AC4A0 {
    unsigned int first;
    Set_825AC4A0 second;
};

struct MapNode_825AC4A0 {
    MapNode_825AC4A0 *left;
    MapNode_825AC4A0 *parent;
    MapNode_825AC4A0 *right;
    MapValue_825AC4A0 val;
    char color;
    char isnil;
};

struct MapIter_825AC4A0 {
    MapNode_825AC4A0 *ptr;
};

struct MapInserted_825AC4A0 {
    MapIter_825AC4A0 first;
    bool second;

    MapInserted_825AC4A0()
    {
    }
};

struct SetInserted_825AC4A0 {
    SetIter_825AC4A0 first;
    bool second;

    SetInserted_825AC4A0()
    {
    }
};

struct SetErased_825AC4A0 {
    SetNode_825AC4A0 *ptr;

    SetErased_825AC4A0()
    {
    }
};

struct Map_825AC4A0 {
    int comp;
    MapNode_825AC4A0 *head;
    unsigned int size;
};

struct Info_825AC4A0 {
    char pad[0x28];
    unsigned int id;
};

struct Object_825AC4A0 {
    char pad[0x10];
    Info_825AC4A0 *info;
    Handle_825AC4A0 x;

    unsigned int GetId()
    {
        return info->id;
    }
};

extern "C" {
Map_825AC4A0 *fn_825AA5F8(void);
Set_825AC4A0 *fn_825ACD10(Map_825AC4A0 *m, const unsigned int &key);
MapInserted_825AC4A0 fn_825ADF18(Map_825AC4A0 *m, MapNode_825AC4A0 *node);
SetErased_825AC4A0 fn_825AD738(Set_825AC4A0 *s, SetIter_825AC4A0 first, SetIter_825AC4A0 last);
SetInserted_825AC4A0 fn_825AE1A0(Set_825AC4A0 *s, SetNode_825AC4A0 *node);
Set_825AC4A0 *fn_825AD818(Set_825AC4A0 *self, Set_825AC4A0 *other);
void fn_8265CA20(void *p);
}

inline void *operator new(unsigned int, void *p)
{
    return p;
}

// std::set::insert(value_type &&): buys a node for the value and inserts it.
static inline void SetInsert(Set_825AC4A0 *s2, const Entry_825AC4A0 &v)
{
    SetNode_825AC4A0 *n2 = std::_Allocate(1, (SetNode_825AC4A0 *)0);
    n2->left = s2->head;
    n2->parent = s2->head;
    n2->right = s2->head;
    n2->color = 0;
    n2->isnil = 0;
    ::new ((void *)&n2->val) Entry_825AC4A0(v);
    fn_825AE1A0(s2, n2);
}

extern "C" void fn_825AC4A0(Object_825AC4A0 *self)
{
    Set_825AC4A0 s;
    MapValue_825AC4A0 v;
    unsigned int key = self->info->id;
    MapIter_825AC4A0 end = {fn_825AA5F8()->head};
    Map_825AC4A0 *m = fn_825AA5F8();
    MapNode_825AC4A0 *p = m->head->parent;
    MapNode_825AC4A0 *w = m->head;
    while (!p->isnil) {
        if (p->val.first < key) {
            p = p->right;
        } else {
            w = p;
            p = p->left;
        }
    }
    MapIter_825AC4A0 where;
    where.ptr = w;
    MapIter_825AC4A0 e2;
    MapIter_825AC4A0 *f;
    if (where.ptr == m->head || key < where.ptr->val.first) {
        e2.ptr = m->head;
        f = &e2;
    } else {
        f = &where;
    }
    if (f->ptr == end.ptr) {
        unsigned int k = self->info->id;
        s.size = 0;
        s.head = std::_Allocate(1, (SetNode_825AC4A0 *)0);
        s.head->left = s.head;
        s.head->parent = s.head;
        s.head->right = s.head;
        s.head->color = 1;
        s.head->isnil = 1;
        v.first = k;
        fn_825AD818(&v.second, &s);
        Map_825AC4A0 *m2 = fn_825AA5F8();
        MapNode_825AC4A0 *n = std::_Allocate(1, (MapNode_825AC4A0 *)0);
        n->left = m2->head;
        n->parent = m2->head;
        n->right = m2->head;
        n->color = 0;
        n->isnil = 0;
        MapValue_825AC4A0 *pv = &n->val;
        if (pv != 0) {
            pv->first = v.first;
            fn_825AD818(&pv->second, &v.second);
        }
        fn_825ADF18(m2, n);
        {
            SetIter_825AC4A0 b, e;
            b.ptr = v.second.head->left;
            e.ptr = v.second.head;
            fn_825AD738(&v.second, b, e);
            fn_8265CA20(v.second.head);
        }
        {
            SetIter_825AC4A0 b, e;
            b.ptr = s.head->left;
            e.ptr = s.head;
            fn_825AD738(&s, b, e);
            fn_8265CA20(s.head);
        }
    }
    SetInsert(fn_825ACD10(fn_825AA5F8(), self->GetId()), Entry_825AC4A0(Handle_825AC4A0(self->x), self));
}
