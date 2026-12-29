typedef unsigned int UInt;
typedef unsigned __int64 Time;

typedef struct Segment {
    void *owner;
    int flags;
    UInt track, offset, total, length, remaining;
    Time time;
    int hasExtra;
    void *extra;
    int started, pending;
    struct Segment *prev, *next;
} Segment;

typedef struct Track {
    char pad[0x14];
    int count;
    Segment *head, *tail;
    UInt used;
    int state, process;
} Track;

typedef struct Sink {
    void *reserved[8];
    int (*read)(struct Sink *, void *, void **, UInt *);
    int (*deliver)(struct Sink *, void *);
} Sink;

typedef struct Processor {
    void *reserved[2];
    int (*apply)(struct Processor *, void *, UInt, void *, int);
} Processor;

typedef struct Player {
    void *heap;
    char pad04[0x10];
    Processor *processor;
    Sink *sink;
    char pad1c[0x24];
    Time time;
    void *tracks;
    UInt pad4c, complete[4];
    unsigned char current;
} Player;

extern int fn_82C10F40(void *, unsigned char, Track **);
extern void fn_82C10B28(void *, int, void *);

int fn_82C117F0(Player *self, void **data, UInt *size, int *end, Time *time, int *start, UInt *total,
                int *flags)
{
    Segment *segment = 0;
    Track *track = 0;
    int first = 0;
    int hr, result;
    *data = 0;
    *size = 0;
    *end = 0;
    *time = 0;
    *start = 0;
    *total = 0;
    *flags = 0;
    result = fn_82C10F40(self->tracks, self->current, &track);
    if (result < 0)
        goto done;
    if (!track->head) {
        result = 0x8050000b;
        goto done;
    }
    segment = track->head;
    if (segment->pending) {
        if (segment->next)
            segment->next->prev = 0;
        else
            track->tail = 0;
        track->head = segment->next;
        result = self->sink->deliver(self->sink, segment->owner);
        if (result < 0)
            goto done;
        if (segment->extra) {
            fn_82C10B28(self->heap, 32, segment->extra);
            fn_82C10B28(self->heap, 32, &segment->extra);
        }
        fn_82C10B28(self->heap, 32, &segment);
        --track->count;
    }
    if (!track->head) {
        result = 0x8050000b;
        goto done;
    }
    segment = track->head;
    result = self->sink->read(self->sink, segment->owner, data, size);
    if (result < 0)
        goto done;
    if (track->process) {
        if (segment->length == segment->remaining)
            first = 1;
        hr = self->processor->apply(self->processor, *data, *size, segment->extra, first);
        if (hr < 0) {
            result = hr;
            goto done;
        }
    }
    segment->remaining -= *size;
    *time = segment->time;
    self->time = segment->time;
    *total = segment->total;
    *flags = segment->flags;
    if (!segment->started && !track->used) {
        segment->started = 1;
        *start = 1;
        track->used = *size;
    } else {
        track->used += *size;
    }
    if (track->used == segment->total) {
        *end = 1;
        track->used = 0;
        self->complete[self->current >> 5] |= 1u << (self->current % 32);
    }
    if (result == 0x500001)
        segment->pending = 1;
done:
    return result;
}
