typedef struct Pool_82577D38 {
    unsigned short stride;
    char pad2[4 - 2];
    char *begin;
    char *end;
} Pool_82577D38;

typedef struct Track_82577D38 {
    char pad0[0x40];
    int id;
} Track_82577D38;

typedef struct Event_82577D38 {
    int id;
    char pad4[0xa0 - 4];
} Event_82577D38;

typedef struct EventList_82577D38 {
    int count;
    Event_82577D38 *events;
} EventList_82577D38;

typedef struct Table_82577D38 Table_82577D38;

typedef struct Source_82577D38 Source_82577D38;

typedef struct SourceVtbl_82577D38 {
    void *pad0[0x1c / 4];
    Table_82577D38 *(*GetTable)(Source_82577D38 *self);
} SourceVtbl_82577D38;

struct Source_82577D38 {
    SourceVtbl_82577D38 *vtable;
};

typedef struct Owner_82577D38 {
    char pad0[0x8c0];
    Source_82577D38 *source;
} Owner_82577D38;

typedef struct Player_82577D38 {
    char pad0[4];
    void *context;
    char pad8[0x34 - 8];
    Pool_82577D38 *pool;
    Pool_82577D38 *commands;
    void *mixer;
    int shift;
} Player_82577D38;

extern unsigned int fn_82573EE0(Table_82577D38 *table, int key);
extern void fn_82578F00(Player_82577D38 *self, int id, Track_82577D38 *track, EventList_82577D38 *list);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_825CB538(void *mixer, void *context, Player_82577D38 *self, char *data, int mask);
extern void fn_825776F8(Player_82577D38 *self, char *command);
extern void fn_82522ED8(Pool_82577D38 *pool);

static char *Begin(Pool_82577D38 *pool)
{
    return pool->begin;
}

void fn_82577D38(Player_82577D38 *self, Owner_82577D38 *owner)
{
    Table_82577D38 *table;
    Track_82577D38 *track;
    EventList_82577D38 *list;
    Pool_82577D38 *pool;
    int available;
    int i;
    int count;
    char *data;
    void *mixer;
    Source_82577D38 *source;

    source = owner->source;
    table = source != 0 ? source->vtable->GetTable(source) : 0;
    track = (Track_82577D38 *)fn_82573EE0(table, 0x18);
    list = (EventList_82577D38 *)fn_82573EE0(table, 0x26);
    if (list != 0) {
        pool = self->pool;
        available = (pool->end - pool->begin) / pool->stride;
        count = list->count;
        for (i = 0; i < count; i++) {
            if (track != 0 && track->id != list->events[i].id) {
                fn_82578F00(self, track->id, track, 0);
                track = 0;
            }
            if (list->events[i].id < available) {
                fn_82578F00(self, list->events[i].id, track, list);
                track = 0;
            }
        }
    }
    if (track != 0) {
        fn_82578F00(self, track->id, track, 0);
    }
    if (self->pool->end != self->pool->begin) {
        data = Begin(self->pool);
        mixer = fn_8265C9E0(0xd0);
        self->mixer = mixer != 0 ? fn_825CB538(mixer, self->context, self, data + 0x30, 1 << self->shift) : 0;
    }
    if (self->commands != 0) {
        pool = self->commands;
        count = (pool->end - pool->begin) / pool->stride;
        if (count != 0) {
            data = Begin(self->commands);
            for (i = 0; i < count; i++) {
                fn_825776F8(self, data);
                data += 0x1c;
            }
        }
        fn_82522ED8(self->commands);
        self->commands = 0;
    }
}
