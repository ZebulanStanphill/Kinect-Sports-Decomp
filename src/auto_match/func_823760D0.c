#include "xdk/vectorintrinsics.h"

typedef struct {
    char pad[0x20];
    __vector4 point;
    char pad30[0x144];
    int active;
} Target;

typedef struct {
    Target *target;
    void *control;
} Ref;

typedef struct {
    char pad[0x30];
    __vector4 point;
    int valid;
} Output;

typedef struct {
    char pad[0x70];
    Output value;
} Holder;

typedef struct {
    char pad[0x28];
    int index;
    char pad2[0x54];
    __vector4 frame[2];
    char pad3[0x78];
    Holder *output;
} Item;

typedef struct {
    char pad[8];
    unsigned int count;
    int unused, side;
} Group;

typedef struct {
    Group **groups;
    char pad[0xc];
    int current;
} List;

typedef struct {
    List **begin, **end;
} Lists;

typedef struct {
    char pad[8];
    Lists *lists;
    char pad2[0x48];
    unsigned int mode;
    char pad3[0x184 - 0x58];
    Ref *begin, *end;
    char pad4[0x1e4 - 0x18c];
    int side;
} Owner;

extern Ref *fn_823765C8(Ref *);
extern Ref *fn_82365BD8(Ref *, Ref *);
extern void fn_822315A0(void *);
extern Item *fn_822ABA88(Group *, unsigned int);
extern int fn_82373530(Owner *);
extern int fn_822C6000(const __vector4 *, __vector4);
extern __vector4 fn_822C6130(const __vector4 *, __vector4);

static __forceinline Group *Current(List *list)
{
    return list->groups[list->current];
}

void fn_823760D0(Owner *self)
{
    Ref selected;
    Ref temp;
    Ref *it, *end;
    int i;
    unsigned char skip;
    fn_823765C8(&selected);
    it = self->begin;
    end = self->end;
    do {
        if (it == end)
            break;
        skip = 0;
        if (!it->target->active)
            skip = 1;
        else {
            Ref *copy = fn_82365BD8(&temp, it);
            void *control = copy->control;
            Target *target;
            copy->control = selected.control;
            selected.control = control;
            target = copy->target;
            copy->target = selected.target;
            selected.target = target;
            if (temp.control)
                fn_822315A0(temp.control);
        }
        if (skip)
            ++it;
    } while (skip);
    for (i = 0; i < self->lists->end - self->lists->begin; ++i) {
        List *list = self->lists->begin[i];
        unsigned int j;
        for (j = 0; j < Current(list)->count; ++j) {
            List **begin = self->lists->begin;
            Group *group = Current(begin[i]);
            Item *item = fn_822ABA88(group, j);
            switch (self->mode) {
            case 2:
                if (Current(list)->side == self->side) {
                    int side = self->side;
                    int idx = item->index;
                    if (idx != fn_82373530(self)) {
                        Output *out = &item->output->value;
                        Item *other = fn_822ABA88(Current(begin[!side]), idx);
                        out->point = other->frame[0];
                        out->valid = 1;
                    }
                    break;
                }
            case 3:
                if (selected.target) {
                    Output *out = &item->output->value;
                    if (fn_822C6000(item->frame, selected.target->point)) {
                        out->point = fn_822C6130(item->frame, selected.target->point);
                        out->valid = 1;
                    }
                }
            }
        }
    }
    if (selected.control)
        fn_822315A0(selected.control);
}
