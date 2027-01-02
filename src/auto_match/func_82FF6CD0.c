static __forceinline int different(const void *a, const void *b)
{
    return a != b;
}

typedef unsigned char Byte;

typedef struct {
    void *target;
    unsigned mask;
    float from, to;
    int duration, curve;
    Byte enabled;
} Transition;

typedef struct {
    char pad[0x1c];
    int target;
} Voice;

typedef struct Node {
    struct Node *next;
    Voice *voice;
} Node;

typedef struct {
    unsigned id;
    int value;
    char pad[8];
} State;

typedef struct {
    int unknown, duration;
    unsigned current;
    int value;
    State *first, *last, *end;
    Node *head;
    char pad[0x1c];
    char times[12];
} Group;

typedef struct {
    unsigned id;
    Group *group;
} Entry;

typedef struct {
    int pad;
    Entry *first, *last;
} Manager;

typedef union {
    struct {
        unsigned from, to;
    } states;

    unsigned __int64 key;
} Change;

extern Byte (*lbl_83264334)(unsigned, unsigned);
extern void *lbl_832642F4;
extern void fn_82FF62F8(Manager *, unsigned, unsigned, unsigned);
extern int *fn_82FF8170(void *, unsigned __int64);
extern void *fn_83006EF8(Voice *, unsigned);
extern void fn_83006F88(Voice *, unsigned);
extern void *fn_83006E68(Voice *);
extern float fn_8302AEF0(void *);
extern float fn_8302AFA0(void *);
extern float fn_8302B050(void *);
extern float fn_8302B100(void *);
extern void *fn_83006BF0(Voice *, int);
extern void fn_83006C88(Voice *, float);
extern void fn_83006D78(Voice *, float);
extern void fn_83006D00(Voice *, float);
extern void fn_83006DF0(Voice *, float);
extern void fn_82FF5400(void *, void *, unsigned, float, int, int, int);
extern void *fn_82FF59A8(void *, Transition *, int, int);
extern void fn_83006B48(Voice *, void *, int);
extern void fn_83005020(Voice *);

static __forceinline void init(Transition *t, unsigned mask, Byte enabled)
{
    t->mask = mask;
    t->curve = 4;
    t->enabled = enabled;
}

static __forceinline void update(Voice *v, Transition *t, int index, unsigned mask,
                                 void (*set)(Voice *, float), Byte *changed)
{
    if (t->from == t->to && !fn_83006BF0(v, index)) {
        set(v, t->to);
        *changed = 1;
    } else {
        void *active;
        if (v)
            t->target = &v->target;
        else
            t->target = 0;
        active = fn_83006BF0(v, index);
        if (active)
            fn_82FF5400(lbl_832642F4, active, mask, t->to, t->duration, 4, 0);
        else {
            set(v, t->from);
            *changed = 1;
            fn_83006B48(v, fn_82FF59A8(lbl_832642F4, t, 1, 1), index);
        }
    }
}

static __forceinline Group **findEntry(Entry *p, Entry *end, unsigned id)
{
    while (p != end && p->id != id)
        ++p;
    return different(p, end) ? &p->group : 0;
}

static __forceinline int *findState(State *p, State *end, unsigned id)
{
    while (p != end && p->id != id)
        ++p;
    return different(p, end) ? &p->value : 0;
}

void fn_82FF6CD0(Manager *self, unsigned id, unsigned next, Byte immediate, Byte skip)
{
    Group **slot, *group;
    int *value;
    Transition volume, pitch, filter, aux;
    Change change;
    int duration;
    Byte changed;
    Node *node;
    slot = findEntry(self->first, self->last, id);
    if (!slot)
        return;
    group = *slot;
    if (!skip)
        fn_82FF62F8(self, id, group->current, next);
    if (!skip && lbl_83264334 && !immediate && lbl_83264334(id, next))
        return;
    volume.from = 0;
    pitch.from = 0;
    filter.from = 0;
    aux.from = 0;
    volume.to = 0;
    pitch.to = 0;
    filter.to = 0;
    aux.to = 0;
    init(&volume, 0x10000, 1);
    init(&pitch, 0x20000, 0);
    init(&filter, 0x40000, 0);
    init(&aux, 0x80000, 1);
    changed = 0;
    duration = 0;
    change.states.from = group->current;
    change.states.to = next;
    if (!immediate) {
        int *time = fn_82FF8170(group->times, change.key);
        duration = time ? *time : group->duration;
    }
    volume.duration = duration;
    pitch.duration = duration;
    filter.duration = duration;
    aux.duration = duration;
    value = findState(group->first, group->last, next);
    if (value)
        group->value = *value;
    else
        group->value = 0;
    for (node = group->head; node; node = node->next) {
        Voice *v = node->voice;
        void *p = fn_83006EF8(v, change.states.from);
        if (p) {
            volume.from = fn_8302AEF0(p);
            pitch.from = fn_8302AFA0(p);
            filter.from = fn_8302B050(p);
            aux.from = fn_8302B100(p);
        } else {
            volume.from = 0;
            pitch.from = 0;
            filter.from = 0;
            aux.from = 0;
        }
        fn_83006F88(v, next);
        p = fn_83006E68(v);
        if (p) {
            volume.to = fn_8302AEF0(p);
            pitch.to = fn_8302AFA0(p);
            filter.to = fn_8302B050(p);
            aux.to = fn_8302B100(p);
        } else {
            volume.to = 0;
            pitch.to = 0;
            filter.to = 0;
            aux.to = 0;
        }
        update(v, &volume, 0, 0x10000, fn_83006C88, &changed);
        update(v, &aux, 1, 0x80000, fn_83006D78, &changed);
        update(v, &pitch, 2, 0x20000, fn_83006D00, &changed);
        update(v, &filter, 3, 0x40000, fn_83006DF0, &changed);
        if (changed)
            fn_83005020(v);
    }
    group->current = next;
}
