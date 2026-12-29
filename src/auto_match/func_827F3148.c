typedef struct Track_827F3148 {
    void (**vtable)(void *, float);
} Track_827F3148;

typedef struct Mixer_827F3148 {
    void *vtable, *owner;
    char pad08[0x18];
    Track_827F3148 *tracks[4], *blends[4];
    unsigned int versions[4];
    unsigned char dirty, owned, shared[1], last, first;
    char pad55[0x9f];
    float elapsed, start, duration;
    void *context;
    Track_827F3148 *target, *created;
} Mixer_827F3148;

typedef struct Entry_827F3148 {
    Track_827F3148 *track;
    struct Entry_827F3148 *prev, *next;
} Entry_827F3148;

typedef struct List_827F3148 {
    void *blocks, *pool;
    Entry_827F3148 sentinel;
    Entry_827F3148 *end;
    void *allocator;
    int count;
} List_827F3148;

extern void fn_827F2E40(Mixer_827F3148 *, Track_827F3148 *, float, void *, int);
extern void *fn_827FA468(unsigned int);
extern Track_827F3148 *fn_827FA5E8(void *, Mixer_827F3148 *, void *);
extern void fn_827F2D60(Mixer_827F3148 *, Track_827F3148 *, float, void *, int);
extern void fn_827F5708(Track_827F3148 *, float);
extern void fn_827F5730(Track_827F3148 *, float, float);
extern unsigned char fn_827F58E8(Track_827F3148 *);
extern void fn_827F2A90(Mixer_827F3148 *);
extern unsigned int fn_827F4010(Track_827F3148 *);
extern unsigned short fn_827F3C30(void *);
extern Track_827F3148 *fn_827F3C48(Track_827F3148 *, unsigned short);
extern void fn_827F1DB0(List_827F3148 *, Entry_827F3148 *, Track_827F3148 **);
extern void fn_827F3980(Mixer_827F3148 *, unsigned short, int);
extern Track_827F3148 *fn_827F1B90(List_827F3148 *, Entry_827F3148 *);
extern void fn_827F3C58(Mixer_827F3148 *, unsigned short, Track_827F3148 *);
extern void fn_827F1B20(List_827F3148 *);
extern void fn_827F4068(Mixer_827F3148 *);

static __forceinline int shared(Mixer_827F3148 *self, unsigned int i)
{
    return (self->shared[i >> 3] >> (i & 7)) & 1;
}

static __forceinline Entry_827F3148 *find(List_827F3148 *list, Track_827F3148 *track)
{
    Entry_827F3148 *p;
    for (p = list->sentinel.next; p != list->end; p = p->next)
        if (p->track == track)
            break;
    return p;
}

void fn_827F3148(Mixer_827F3148 *self, float dt)
{
    int i;
    self->elapsed += dt;
    if (self->start > 0.0f && self->elapsed >= self->start) {
        float t = self->elapsed < self->duration ? self->elapsed : self->duration;
        if (self->target) {
            fn_827F2E40(self, self->target, self->duration, self->context, 0);
        } else {
            void *memory = fn_827FA468(0xb4);
            Track_827F3148 *track = memory ? fn_827FA5E8(memory, self, self->owner) : 0;
            fn_827F2D60(self, track, self->duration, self->context, 0);
            self->created = track;
        }
        if (self->duration > 0.0f) {
            int prev = (self->last - 1) & 3;
            fn_827F5708(self->blends[prev], t / self->duration);
            fn_827F5730(self->blends[prev], 1.0f, self->duration - t);
        }
    }
    for (i = self->first;; i = (i + 1) & 3) {
        if (!shared(self, i))
            self->tracks[i]->vtable[1](self->tracks[i], dt);
        if (i == self->last)
            break;
    }
    for (i = self->first; i != self->last; i = (i + 1) & 3) {
        self->blends[i]->vtable[1](self->blends[i], dt);
        if (fn_827F58E8(self->blends[i])) {
            unsigned int next = (i + 1) & 3;
            while (self->first != next) {
                fn_827F2A90(self);
                self->first = (self->first + 1) & 3;
            }
        }
    }
    if (!self->dirty) {
        for (i = self->first;; i = (i + 1) & 3) {
            if (fn_827F4010(self->tracks[i]) != self->versions[i]) {
                self->dirty = 1;
                break;
            }
            if (i == self->last)
                break;
        }
    }
    if (self->dirty) {
        List_827F3148 list;
        int count;
        list.blocks = 0;
        list.pool = 0;
        list.sentinel.track = (Track_827F3148 *)&list.sentinel;
        list.sentinel.prev = &list.sentinel;
        list.sentinel.next = &list.sentinel;
        list.end = &list.sentinel;
        list.count = 0;
        for (i = self->first;; i = (i + 1) & 3) {
            Track_827F3148 *track = self->tracks[i];
            Track_827F3148 *item = track;
            if (shared(self, i)) {
                if (find(&list, track) == list.end) {
                    ++list.count;
                    fn_827F1DB0(&list, list.end, &item);
                }
            } else {
                int j;
                for (j = fn_827F3C30(track) - 1; j >= 0; --j) {
                    if (find(&list, fn_827F3C48(track, j)) == list.end) {
                        item = fn_827F3C48(track, j);
                        ++list.count;
                        fn_827F1DB0(&list, list.end, &item);
                    }
                }
            }
            self->versions[i] = fn_827F4010(track);
            if (i == self->last)
                break;
        }
        count = list.count;
        if (count != fn_827F3C30(self))
            fn_827F3980(self, list.count, 0);
        while (list.sentinel.next != list.end) {
            Track_827F3148 *child;
            --list.count;
            child = fn_827F1B90(&list, list.end->prev);
            fn_827F3C58(self, list.count, child);
        }
        self->dirty = 0;
        fn_827F1B20(&list);
    }
    fn_827F4068(self);
}
