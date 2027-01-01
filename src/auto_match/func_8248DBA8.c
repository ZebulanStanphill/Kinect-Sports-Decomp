typedef struct {
    void *obj, *control;
} Ref;

typedef struct {
    Ref ref;
    float duration;
} Entry;

typedef struct {
    Entry *begin, *end, *capacity;
} List;
typedef struct Listener Listener;

struct Listener {
    int (**vt)(Listener *, Ref *);
};

typedef struct {
    Listener *check, *notify;
    List items;
    char pad14[8];
    int playing, finishing, pending;
    unsigned index;
    char pad2c[16];
    float elapsed;
    char pad40[8];
    int paused;
} Track;

extern void fn_8248DF70(Ref *, Track *);
extern Ref *fn_82365BD8(Ref *, const Ref *);
extern void fn_822315A0(void *);
extern int fn_8248E0B0(Track *);
extern void fn_8248E338(Track *, Ref *);
extern void fn_8248DE88(Track *);

static __forceinline void release(Ref *ref)
{
    if (ref->control)
        fn_822315A0(ref->control);
}

static __forceinline unsigned size(List *list)
{
    return list->end - list->begin;
}

static __forceinline float duration(Track *track)
{
    return track->index >= size(&track->items) ? 0.0f : track->items.begin[track->index].duration;
}

int fn_8248DBA8(Track *track, float dt, int wait)
{
    Ref item, tmp;
    if (track->finishing) {
        Ref copy;
        Listener *listener;
        int (**vt)(Listener *, Ref *);
        fn_8248DF70(&item, track);
        listener = track->check;
        vt = listener->vt;
        if (!vt[1](listener, fn_82365BD8(&copy, &item)) && size(&track->items)) {
            Ref *last = &(track->items.end - 1)->ref;
            Ref *prev = fn_82365BD8(&tmp, &track->items.begin[size(&track->items) - 2].ref);
            void *old = prev->control;
            prev->control = last->control;
            {
                void **pControl = &last->control;
                *pControl = old;
            }
            old = prev->obj;
            prev->obj = last->obj;
            last->obj = old;
            release(&tmp);
        }
        release(&item);
    } else if (track->playing) {
        while (fn_8248E0B0(track)) {
        }
        if (track->playing && !track->paused) {
            track->elapsed += dt;
            while (track->playing && !track->paused && track->elapsed > duration(track)) {
                Ref copy;
                track->elapsed -= duration(track);
                fn_82365BD8(&item, &track->items.begin[track->index].ref);
                if (item.obj)
                    fn_8248E338(track, fn_82365BD8(&copy, &item));
                if (++track->index >= size(&track->items))
                    fn_8248DE88(track);
                release(&item);
            }
        }
        if (track->playing) {
            Ref copy;
            fn_82365BD8(&item, &track->items.begin[track->index].ref);
            if (item.obj) {
                Listener *listener = track->notify;
                if (listener->vt[0](listener, fn_82365BD8(&copy, &item)))
                    track->paused = 0;
                else if (wait) {
                    track->paused = 1;
                    release(&item);
                    return 0;
                }
            }
            release(&item);
        }
    } else if (track->pending) {
        while (fn_8248E0B0(track)) {
        }
    }
    return 1;
}
