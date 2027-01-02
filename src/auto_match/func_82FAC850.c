typedef unsigned short U16;
typedef struct Buffer Buffer;

typedef struct {
    char pad[0x158];
    U16 (*count)(Buffer *);
} BufferOps;

struct Buffer {
    BufferOps *ops;
};

typedef struct {
    unsigned id, key;
    int start, length;
    unsigned period;
    int offset;
} Event;

typedef struct {
    Event *first, *last;
} Events;

typedef struct {
    char pad[0x98];
    Events events;
} Track;

typedef struct {
    char pad[0x14];
    unsigned : 1;
    unsigned loop : 1;
    unsigned type : 5;
    unsigned : 25;
    int unknown;
    U16 format;
    char pad1e[10];
    int delay;
} Sound;

typedef struct {
    char pad[16];
    char data[24];
    int value;
} Settings;

typedef struct {
    char pad[0x38];
    Settings *settings;
} Owner;

typedef struct {
    char pad[12];
    Owner *owner;
    char pad10[0x28];
    char queue[0x28];
    Buffer *buffer;
    int unknown;
    int skip;
    U16 *ids;
    char pad70[8];
    U16 flags;
} Stream;
typedef struct Voice Voice;

typedef struct {
    void (*unused)(void);
    void (*release)(Voice *, int);
} VoiceOps;

struct Voice {
    VoiceOps *ops;
};

typedef struct {
    char pad[0x188];
    Voice voice;
} Playback;

typedef struct {
    int end;
    Playback *playback;
} Pending;

extern Track *fn_82FAE0B0(Buffer *, U16);
extern Sound *fn_82FB1410(Track *, unsigned);
extern int fn_82FA6C50(Stream *, Track *, Sound *, int, int *, void *, Event *, unsigned, int, Playback **);
extern int fn_82FAE140(Buffer *);
extern void *fn_82FB34A0(void *, Pending *);

static __forceinline unsigned char is_loop(const Sound *sound)
{
    return (unsigned char)sound->loop;
}

void fn_82FAC850(Stream *s, int start, int base, int length)
{
    U16 count = s->buffer->ops->count(s->buffer);
    U16 i;
    for (i = 0; i < count; i++) {
        Track *track = fn_82FAE0B0(s->buffer, i);
        Events *events = &track->events;
        Event *e;
        for (e = events->first; e != events->last; ++e) {
            int delay, pos, delta;
            unsigned offset;
            unsigned char play;
            Sound *sound;
            if (e->id != s->ids[i])
                continue;
            delay = 0;
            sound = fn_82FB1410(track, e->key);
            if (!sound)
                continue;
            if (sound->type == 1 && (!is_loop(sound) || (start > e->start && !e->offset)))
                delay = sound->delay;
            if (sound->format == 3)
                delay += 384;
            pos = e->start - delay;
            play = 0;
            delta = 0;
            if (!(s->flags & 0x8000)) {
                if (pos >= start && pos < start + length) {
                    play = 1;
                    delta = pos - start + delay;
                    offset = e->offset;
                }
            } else {
                int cursor = s->skip + start;
                if (pos < start + length && e->length + e->start > cursor) {
                    int elapsed = cursor - e->start;
                    play = 1;
                    delta = s->skip;
                    if (elapsed < 0) {
                        delta -= elapsed;
                        elapsed = 0;
                    }
                    offset = (e->offset + elapsed) % e->period;
                }
            }
            if (play) {
                int when = delta + base;
                if (sound->format == 3)
                    when -= 384;
                {
                    struct {
                        int status;
                        char data[4];
                    } result;

                    Playback *playback;
                    Settings *settings;
                    result.status = 0;
                    playback = 0;
                    settings = s->owner->settings;
                    {
                        int value = settings->value;
                        if (fn_82FA6C50(s, track, fn_82FB1410(track, e->key), value, &result.status,
                                        settings->data, e, offset, when, &playback) == 1) {
                            Pending entry;
                            entry.playback = playback;
                            entry.end = e->length + e->start - fn_82FAE140(s->buffer);
                            if (!fn_82FB34A0(s->queue, &entry))
                                playback->voice.ops->release(&playback->voice, 0);
                        }
                    }
                }
            }
        }
    }
}
