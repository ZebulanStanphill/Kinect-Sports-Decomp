typedef struct Entry_830545B0 Entry_830545B0;

typedef struct Queue_830545B0 {
    Entry_830545B0 *head;
    Entry_830545B0 *tail;
    unsigned int size;
} Queue_830545B0;

struct Entry_830545B0 {
    unsigned __int64 start;
    int pad08;
    Entry_830545B0 *next;
    unsigned __int64 end;
    int pad18;
    unsigned int detail;
    unsigned int length;
    char pad24[0xc];
    unsigned int flags;
};
typedef struct Sink_830545B0 Sink_830545B0;

typedef struct SinkVTable_830545B0 {
    void *pad00[6];
    void (*notify)(Sink_830545B0 *, void *, unsigned __int64 *, unsigned char *);
} SinkVTable_830545B0;

struct Sink_830545B0 {
    const SinkVTable_830545B0 *vt;
};

typedef struct State_830545B0 {
    char pad00[0x10];
    char lock[0x70];
    Sink_830545B0 *sink;
    char pad84[0x14];
    Entry_830545B0 *retired;
} State_830545B0;

typedef struct Stream_830545B0 {
    char pad00[0x18];
    char channel[0x48];
    State_830545B0 *state;
    char pad64[0x4c];
    Queue_830545B0 pending;
    Entry_830545B0 *completed;
} Stream_830545B0;

typedef struct Position_830545B0 {
    Entry_830545B0 *current;
    Entry_830545B0 *previous;
} Position_830545B0;

extern void fn_83051330(Stream_830545B0 *, unsigned __int64 *, unsigned int, unsigned int, char);
extern void fn_830508A0(Stream_830545B0 *, unsigned __int64, unsigned __int64);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

static __forceinline Entry_830545B0 *Advance(Position_830545B0 *position)
{
    Entry_830545B0 *current = position->current;
    position->previous = current;
    position->current = current->next;
    return current;
}

static __forceinline Position_830545B0 Erase(Queue_830545B0 *queue, Position_830545B0 position)
{
    Position_830545B0 next;
    next.current = position.current->next;
    next.previous = position.previous;
    if (position.current == queue->head) {
        queue->head = position.current->next;
    } else {
        position.previous->next = position.current->next;
    }
    if (position.current == queue->tail) {
        queue->tail = position.previous;
    }
    --queue->size;
    return next;
}

static __forceinline void ProcessEnd(Stream_830545B0 *stream, unsigned int length, unsigned int detail,
                                     unsigned __int64 end)
{
    fn_83051330(stream, &end, length, detail, 0);
}

void fn_830545B0(Stream_830545B0 *self, unsigned __int64 limit)
{
    Queue_830545B0 *queue = &self->pending;
    Entry_830545B0 *current;
    Entry_830545B0 *entry;
    Entry_830545B0 *next;
    Entry_830545B0 **link;
    Position_830545B0 position;
    unsigned char stop = 1;
    unsigned char notify;

    position.current = queue->head;
    position.previous = 0;
    while (position.current != 0) {
        Entry_830545B0 *visited;

        if (position.current->end >= limit) {
            break;
        }
        visited = Advance(&position);
        stop = 0;
        if (visited->start >= limit) {
            break;
        }
    }
    if (position.current != 0)
        do {
            entry = position.current;
            link = &entry->next;
            next = *link;
            position = Erase(queue, position);
            if ((entry->flags & 0xe0000000) != 0x20000000) {
                entry->flags = (entry->flags & 0x1fffffff) | 0x40000000;
                if (self->completed == 0) {
                    self->completed = entry;
                    *link = 0;
                } else {
                    *link = self->completed;
                    self->completed = entry;
                }
            } else {
                State_830545B0 *state;
                ProcessEnd(self, entry->length, entry->detail, entry->end);
                fn_830508A0(self, entry->start, entry->end);
                state = self->state;
                RtlEnterCriticalSection(state->lock);
                if (state->retired == 0) {
                    state->retired = entry;
                    *link = 0;
                } else {
                    *link = state->retired;
                    state->retired = entry;
                }
                RtlLeaveCriticalSection(state->lock);
            }
        } while (next != 0);

    current = self->completed;
    notify = 1;
    if (current != 0)
        do {
            Sink_830545B0 *sink = self->state->sink;
            entry = current;
            current = current->next;
            if (notify) {
                if ((entry->flags & 0x10000000) == 0) {
                    sink->vt->notify(sink, self->channel, &entry->end, &stop);
                } else {
                    stop = 0;
                }
            }
            entry->flags |= 0x10000000;
            notify = !stop;
        } while (current != 0);
}
