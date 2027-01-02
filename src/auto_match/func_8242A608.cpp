#include "xdk/vectorintrinsics.h"

namespace Second
{
extern "C" char lbl_821AD588[];
}

struct Control {
    void *vtable;
    int strong, weak;
};

struct Shared {
    void *ptr;
    Control *rep;
};

struct Child {
    void *vtable;
    int state;
    Shared owner;
};

struct Owner {
    char pad[0x30];
    Shared first, second;
};

extern "C" {
extern char lbl_821AD588[], lbl_821B9018[], lbl_821A8D8C[];
void *fn_8265C9E0(unsigned);
void fn_82446A88(void *);
bool fn_8223AAC0(Control *);
void fn_822315A0(Control *);
void fn_823BCD98(void *, __vector4, int, int, int, int, int, int);
Shared *fn_82361390(Shared *, Shared *);
void fn_823BC360(Owner *, Shared *);
}

extern "C" void fn_8242A608(Owner *self)
{
    Control *parent, *child, *config;
    Control *p = (Control *)fn_8265C9E0(0x18);
    if (p) {
        p->strong = 1;
        p->weak = 1;
        p->vtable = lbl_821AD588;
        if (p + 1)
            fn_82446A88(p + 1);
        parent = p;
    } else
        parent = 0;
    void *obj = parent + 1;
    p = (Control *)fn_8265C9E0(0x1c);
    if (p) {
        p->strong = 1;
        p->weak = 1;
        p->vtable = Second::lbl_821AD588;
        Child *c = (Child *)(p + 1);
        if (c) {
            c->state = 0;
            c->vtable = lbl_821B9018;
            Shared *slot = &c->owner;
            slot->ptr = 0;
            slot->rep = 0;
            if (parent && fn_8223AAC0(parent)) {
                Shared *link = &c->owner;
                if (link->rep)
                    fn_822315A0(link->rep);
                link->rep = parent;
                link->ptr = obj;
            }
        }
        child = p;
    } else
        child = 0;
    {
        Shared *dst = &self->second;
        Control *old = dst->rep;
        self->second.rep = child;
        dst->ptr = child + 1;
        if (old)
            fn_822315A0(old);
    }
    p = (Control *)fn_8265C9E0(0x40);
    if (p) {
        p->strong = 1;
        p->weak = 1;
        p->vtable = lbl_821A8D8C;
        void *value = (char *)p + 16;
        if (value)
            fn_823BCD98(value, __VMXGetReg(77), 6, 6, 6, 6, 6, 6);
        config = p;
    } else
        config = 0;
    Shared src, tmp;
    src.rep = config;
    src.ptr = (char *)config + 16;
    Shared *copy = fn_82361390(&tmp, &src);
    Control *rep = copy->rep;
    void *ptr = copy->ptr;
    copy->ptr = 0;
    copy->rep = 0;
    {
        Shared *dst = &self->first;
        Control *old = dst->rep;
        dst->rep = rep;
        dst->ptr = ptr;
        if (old)
            fn_822315A0(old);
    }
    if (tmp.rep)
        fn_822315A0(tmp.rep);
    fn_823BC360(self, &self->second);
    fn_823BC360(self, &self->first);
    if (config)
        fn_822315A0(config);
    if (parent)
        fn_822315A0(parent);
}
