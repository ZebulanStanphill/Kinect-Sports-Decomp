typedef struct Source_8302D5C8 {
    struct {
        void *pad[3];
        unsigned int (*count)(void *);
        void *pad10[6];
        unsigned char (*weight)(void *, unsigned short);
    } *vt;
} Source_8302D5C8;

typedef struct Selector_8302D5C8 {
    char pad[0x88];
    Source_8302D5C8 *source;
    char pad8c[0x90];
    unsigned short window;
    unsigned char mode, flags;
} Selector_8302D5C8;

typedef struct List_8302D5C8 {
    unsigned short *first, *end, *limit;
} List_8302D5C8;

typedef struct State_8302D5C8 {
    char pad[12];
    unsigned int total, weight;
    unsigned short available, remaining;
    List_8302D5C8 recent;
} State_8302D5C8;

typedef struct Counter_8302D5C8 {
    short count;
    unsigned char flags;
} Counter_8302D5C8;

extern unsigned int fn_82F65350(void);
extern void fn_82FB9358(List_8302D5C8 *, int);
extern unsigned short *fn_82FB95B0(List_8302D5C8 *);
extern void fn_8300CBD0(State_8302D5C8 *, unsigned short);
extern unsigned char fn_8300CC40(State_8302D5C8 *, unsigned short);
extern void fn_8300CC80(State_8302D5C8 *, unsigned int);
extern void fn_8300CCD0(State_8302D5C8 *, unsigned short);
extern void fn_8300CD08(State_8302D5C8 *, unsigned short);
extern unsigned char fn_8302C7A8(Selector_8302D5C8 *, State_8302D5C8 *, unsigned short);
extern void fn_8302D480(Selector_8302D5C8 *, State_8302D5C8 *, unsigned short);

unsigned short fn_8302D5C8(Selector_8302D5C8 *self, State_8302D5C8 *state, unsigned char *ready,
                           Counter_8302D5C8 *counter)
{
    Source_8302D5C8 *source;
    int sum = -1;
    unsigned short index;
    unsigned int cursor = 0;
    *ready = 1;
    source = self->source;
    if (!state->remaining) {
        unsigned char restart = 0;
        if (!counter)
            restart = 1;
        else if (counter->flags & 128) {
            if (counter->flags & 64)
                restart = 1;
            else
                restart = --counter->count != 0;
        }
        if (!restart) {
            *ready = 0;
            return 0;
        }
        state->remaining = self->source->vt->count(self->source);
        fn_8300CC80(state, self->source->vt->count(self->source));
        if ((self->mode & 12) == 4) {
            unsigned short *it;
            state->weight = state->total;
            for (it = state->recent.first; it != state->recent.end; ++it)
                state->weight -= source->vt->weight(source, *it);
        }
        state->available -= state->recent.end - state->recent.first;
    }
    if (self->flags & 16) {
        int target = (unsigned short)(fn_82F65350() % state->weight);
        while (sum < target) {
            if (fn_8302C7A8(self, state, cursor))
                sum += source->vt->weight(source, cursor);
            ++cursor;
        }
    } else {
        int target = (unsigned short)((int)fn_82F65350() % state->available);
        while (sum < target) {
            if (fn_8302C7A8(self, state, cursor))
                ++sum;
            ++cursor;
        }
    }
    index = (unsigned short)(cursor - 1);
    if (!(self->mode & 12)) {
        if (!fn_8300CC40(state, index)) {
            fn_8300CBD0(state, index);
            --state->remaining;
        }
        fn_8302D480(self, state, index);
    } else {
        unsigned short window = self->window ? self->window : 1;
        unsigned short *slot;
        List_8302D5C8 *recent;
        state->weight -= source->vt->weight(source, index);
        --state->remaining;
        --state->available;
        fn_8300CBD0(state, index);
        recent = &state->recent;
        slot = fn_82FB95B0(recent);
        if (slot) {
            unsigned short max;
            *slot = index;
            fn_8300CCD0(state, index);
            max = self->source->vt->count(self->source) - 1;
            if (window < max)
                max = window;
            if ((unsigned int)(recent->end - recent->first) > (max)) {
                unsigned short old = *state->recent.first;
                fn_82FB9358(recent, 0);
                fn_8300CD08(state, old);
                if (!fn_8300CC40(state, old)) {
                    unsigned char w = source->vt->weight(source, old);
                    ++state->available;
                    state->weight += w;
                }
            }
        } else
            state->remaining = 0;
    }
    return index;
}
