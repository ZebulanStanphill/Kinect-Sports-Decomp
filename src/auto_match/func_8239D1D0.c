#include "xdk/vectorintrinsics.h"

typedef struct List_8239D1D0 {
    int pad[2];
    unsigned int count;
} List_8239D1D0;

typedef struct Group_8239D1D0 {
    List_8239D1D0 **lists;
    int pad[3];
    int selected;
} Group_8239D1D0;

typedef struct Vector_8239D1D0 {
    Group_8239D1D0 **begin, **end;
} Vector_8239D1D0;

typedef struct State_8239D1D0 {
    int pad[2];
    Vector_8239D1D0 *groups;
} State_8239D1D0;

typedef struct Item_8239D1D0 {
    char pad[0x24];
    int flag;
    char pad28[0x80 - 0x28];
    __vector4 current;
    char pad90[0x290 - 0x90];
    __vector4 saved;
} Item_8239D1D0;

extern Item_8239D1D0 *fn_822ABA88(List_8239D1D0 *, unsigned int);
extern int fn_82397F88(State_8239D1D0 *);

void fn_8239D1D0(State_8239D1D0 *self)
{
    Vector_8239D1D0 *groups = self->groups;
    int i = 0;
    if (groups->end - groups->begin > 0) {
        do {
            unsigned int j = 0;
            Group_8239D1D0 *g = groups->begin[i];
            if (g->lists[g->selected]->count > 0) {
                do {
                    Item_8239D1D0 *item = fn_822ABA88(g->lists[g->selected], j);
                    if (!item->flag || fn_82397F88(self))
                        item->current = item->saved;
                    ++j;
                } while (j < g->lists[g->selected]->count);
            }
            groups = self->groups;
            ++i;
        } while (i < groups->end - groups->begin);
    }
}
