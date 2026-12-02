typedef struct Entry_830543B8 Entry_830543B8;

typedef struct Queue_830543B8 {
    Entry_830543B8 *head;
    Entry_830543B8 *tail;
    unsigned int size;
} Queue_830543B8;

struct Entry_830543B8 {
    unsigned __int64 start;
    int pad08;
    Entry_830543B8 *next;
    unsigned __int64 end;
    int pad18;
    unsigned int detail;
    unsigned int length;
    char pad24[0xc];
    unsigned int flags;
};
typedef struct Sink_830543B8 Sink_830543B8;

typedef struct SinkVTable_830543B8 {
    void *pad00[6];
    void (*notify)(Sink_830543B8 *, void *, unsigned __int64 *, unsigned char *);
} SinkVTable_830543B8;

struct Sink_830543B8 {
    const SinkVTable_830543B8 *vt;
};

typedef struct State_830543B8 {
    char pad00[0x10];
    char lock[0x70];
    Sink_830543B8 *sink;
    char pad84[0x14];
    Entry_830543B8 *retired;
} State_830543B8;

typedef struct Stream_830543B8 {
    char pad00[0x18];
    char channel[0x48];
    State_830543B8 *state;
    char pad64[0x3c];
    Queue_830543B8 pending;
    Entry_830543B8 *completed;
} Stream_830543B8;

typedef struct Position_830543B8 {
    Entry_830543B8 *current;
    Entry_830543B8 *previous;
} Position_830543B8;

extern void fn_830503D0(Stream_830543B8 *, unsigned __int64 *, unsigned int, unsigned int, char);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);

static __forceinline Entry_830543B8 *Advance(Position_830543B8 *position)
{
    Entry_830543B8 *current = position->current;
    position->previous = current;
    position->current = current->next;
    return current;
}

static __forceinline Position_830543B8 Erase(Queue_830543B8 *queue, Position_830543B8 position)
{
    Position_830543B8 next;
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

static __forceinline void ProcessEnd(Stream_830543B8 *stream, unsigned int length, unsigned int detail,
                                     unsigned __int64 end)
{
    fn_830503D0(stream, &end, length, detail, 0);
}

void fn_830543B8(Stream_830543B8 *self, unsigned __int64 limit)
{
    Queue_830543B8 *queue = &self->pending;
    Entry_830543B8 *current;
    Entry_830543B8 *entry;
    Entry_830543B8 *next;
    Entry_830543B8 **link;
    Position_830543B8 position;
    unsigned char stop = 1;
    unsigned char notify;

    position.current = queue->head;
    position.previous = 0;
    while (position.current != 0) {
        Entry_830543B8 *visited;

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
                State_830543B8 *state;
                ProcessEnd(self, entry->length, entry->detail, entry->end);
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
            Sink_830543B8 *sink = self->state->sink;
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
