typedef unsigned char Byte;
typedef unsigned short Index;

typedef struct {
    Byte pad[14];
    Index weight;
} Choice;

typedef struct {
    Choice **first, **last, **end;
} List;

typedef struct {
    Byte pad[12];
    unsigned total, remaining;
    Index count, size;
    Index *first, *last;
} State;

typedef struct {
    Byte pad[16];
    List choices;
    int kind;
    State *shared;
    Byte weighted, exclude;
} Group;

typedef struct {
    short loops;
    Byte flags;
} Repeat;

typedef struct {
    Group *group;
    Repeat repeat;
    State *local;
} Item;

extern State *fn_82FB7980(Group *);
extern void fn_8300CC80(State *, unsigned);
extern int fn_82F65350(void);
extern Byte fn_82FB7858(void *, Group *, State *, Index);
extern void fn_82FB8558(void *, Group *, Index, List *, State *);

static __forceinline Byte advance(Repeat *r)
{
    Byte more = 0;
    if (!r)
        more = 1;
    else if (r->flags & 128) {
        if (r->flags & 64)
            more = 1;
        else
            more = --r->loops != 0;
    }
    return more;
}

static __forceinline unsigned size(List *list)
{
    return list->last - list->first;
}

Index fn_82FB8808(void *self, Item *item, Byte *done)
{
    State *state;
    Group *group;
    List *list;
    int sum, i = 0;
    int target;
    *done = 0;
    if (item->group->kind == 1 || item->group->kind == 3)
        state = fn_82FB7980(item->group);
    else
        state = item->local;
    if (!state)
        return 0;
    group = item->group;
    sum = -1;
    list = &group->choices;
    if (!state->size) {
        if (!advance(&item->repeat)) {
            *done = 1;
            return 0;
        }
        state->size = (Index)size(list);
        fn_8300CC80(state, size(list));
        if (group->exclude) {
            Index *p;
            state->remaining = state->total;
            for (p = state->first; p != state->last; p++)
                state->remaining -= list->first[*p]->weight;
        }
        state->count -= (Index)(state->last - state->first);
    }
    if (group->weighted) {
        target = (Index)(fn_82F65350() % state->remaining);
        while (sum < target) {
            if (fn_82FB7858(self, group, state, (Index)i))
                sum += list->first[i]->weight;
            i++;
        }
    } else {
        target = (Index)(fn_82F65350() % state->count);
        while (sum < target) {
            if (fn_82FB7858(self, group, state, (Index)i))
                sum++;
            i++;
        }
    }
    fn_82FB8558(self, group, (Index)(i - 1), list, state);
    return (Index)(i - 1);
}
