#include <string.h>

typedef struct Extra_82C114C0 {
    void *data;            /* 0x0 */
    unsigned int size;     /* 0x4 */
    unsigned int capacity; /* 0x8 */
} Extra_82C114C0;

typedef struct Packet_82C114C0 {
    int flags;            /* 0x00 */
    unsigned short track; /* 0x04 */
    char pad06[2];
    unsigned int offset; /* 0x08 */
    unsigned int total;  /* 0x0c */
    unsigned int length; /* 0x10 */
    char pad14[4];
    unsigned __int64 time; /* 0x18 */
    int hasExtra;          /* 0x20 */
    Extra_82C114C0 *extra; /* 0x24 */
} Packet_82C114C0;

typedef struct Segment_82C114C0 {
    void *owner;          /* 0x00 */
    int flags;            /* 0x04 */
    unsigned short track; /* 0x08 */
    char pad0a[2];
    unsigned int offset;    /* 0x0c */
    unsigned int total;     /* 0x10 */
    unsigned int length;    /* 0x14 */
    unsigned int remaining; /* 0x18 */
    char pad1c[4];
    unsigned __int64 time;         /* 0x20 */
    int hasExtra;                  /* 0x28 */
    Extra_82C114C0 *extra;         /* 0x2c */
    int skipped;                   /* 0x30 */
    int pending;                   /* 0x34 */
    struct Segment_82C114C0 *prev; /* 0x38 */
    struct Segment_82C114C0 *next; /* 0x3c */
} Segment_82C114C0;

typedef struct Track_82C114C0 {
    char pad0[0x14];
    int count;              /* 0x14 */
    Segment_82C114C0 *head; /* 0x18 */
    Segment_82C114C0 *tail; /* 0x1c */
    char pad20[4];
    int state; /* 0x24 */
    char pad28[4];
    unsigned int nextOffset; /* 0x2c */
} Track_82C114C0;

typedef struct Sink_82C114C0 {
    void *reserved[9];
    int (*Deliver)(struct Sink_82C114C0 *self, void *owner); /* 0x24 */
} Sink_82C114C0;

typedef struct Player_82C114C0 {
    void *heap; /* 0x00 */
    char pad04[0x18 - 0x4];
    Sink_82C114C0 *sink; /* 0x18 */
    char pad1c[4];
    unsigned __int64 lastTime;  /* 0x20 */
    unsigned __int64 firstTime; /* 0x28 */
    int hasFirstTime;           /* 0x30 */
    char pad34[0x48 - 0x34];
    void *tracks; /* 0x48 */
} Player_82C114C0;

extern int fn_82C10AD0(void *heap, int tag, unsigned int size, void *out);
extern void fn_82C10B28(void *heap, int tag, void *block);
extern int fn_82C10F40(void *table, unsigned char index, Track_82C114C0 **out);

int fn_82C114C0(Player_82C114C0 *self, void *owner, Packet_82C114C0 *packet)
{
    Segment_82C114C0 *segment = 0;
    Extra_82C114C0 *extra = 0;
    Track_82C114C0 *track = 0;
    Segment_82C114C0 *first;
    int hr;

    hr = fn_82C10F40(self->tracks, (unsigned char)packet->track, &track);
    if (hr < 0) {
        goto done;
    }
    if (track->state == 2) {
        if (packet->flags == 0 || packet->offset != 0) {
            hr = self->sink->Deliver(self->sink, owner);
            if (hr >= 0) {
                return hr;
            }
            goto done;
        }
        track->state = 1;
    }
    hr = fn_82C10AD0(self->heap, 0x20, sizeof(Segment_82C114C0), &segment);
    if (hr < 0) {
        goto done;
    }
    memset(segment, 0, sizeof(Segment_82C114C0));
    segment->next = 0;
    segment->prev = 0;
    if (packet->hasExtra != 0) {
        hr = fn_82C10AD0(self->heap, 0x20, sizeof(Extra_82C114C0), &extra);
        if (hr < 0) {
            goto done;
        }
        memset(extra, 0, sizeof(Extra_82C114C0));
        hr = fn_82C10AD0(self->heap, 0x20, packet->extra->size, extra);
        if (hr < 0) {
            goto done;
        }
        memcpy(extra->data, packet->extra->data, packet->extra->size);
        extra->size = packet->extra->size;
        extra->capacity = packet->extra->capacity;
    }
    segment->owner = owner;
    segment->flags = packet->flags;
    segment->track = (unsigned char)packet->track;
    segment->offset = packet->offset;
    segment->total = packet->total;
    segment->length = packet->length;
    segment->remaining = packet->length;
    segment->pending = 0;
    segment->skipped = 0;
    segment->time = packet->time;
    segment->hasExtra = packet->hasExtra;
    segment->extra = extra;
    if (packet->offset > 0 && packet->offset != track->nextOffset) {
        hr = 0x805000d6;
        goto done;
    }
    track->nextOffset = packet->offset + packet->length;
    if (track->head == 0) {
        track->head = segment;
        track->tail = segment;
        first = track->head;
    } else {
        first = track->tail;
        first->next = segment;
        segment->prev = first;
        track->tail = segment;
    }
    track->count++;
    self->lastTime = first->time;
    if (self->hasFirstTime == 0) {
        self->firstTime = self->lastTime;
        self->hasFirstTime = 1;
    }
done:
    if (hr < 0) {
        if (segment != 0) {
            fn_82C10B28(self->heap, 0x20, &segment);
        }
        if (extra != 0) {
            if (extra->data != 0) {
                fn_82C10B28(self->heap, 0x20, extra);
            }
            fn_82C10B28(self->heap, 0x20, &extra);
        }
    }
    return hr;
}
