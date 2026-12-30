typedef struct {
    char pad[0x44];
    unsigned char lane;
} Player;

typedef struct {
    char pad[0x1a0];
    Player *player;
} Team;

typedef struct {
    void **entries;
    char pad[0xc];
    int selected;
} Group;

typedef struct {
    Group **groups;
} Roster;

typedef struct {
    char pad[8];
    Roster *roster;
} Event;
typedef struct State State;

typedef struct {
    void *pad[2];
    char *(*data)(State *);
} Methods;

struct State {
    Methods *vt;
    char pad[0x7c];
    Event *event;
};
typedef struct Field Field;

typedef struct {
    void *pad[16];
    void (*read)(Field *, unsigned *);
} FieldMethods;

struct Field {
    FieldMethods *vt;
};

typedef struct Node {
    struct Node *first;
} Node;

typedef struct {
    int pad;
    Node *head;
    int size;
} Map;

typedef struct {
    char pad[0x10];
    unsigned *buffer;
    int size;
    void *data;
    int length, capacity;
} Stream;

extern void fn_8242D5A8(Event *, void **);
extern unsigned char fn_8288B760(State *);
extern void fn_82511350(Map *, void *, void *);
extern int fn_8242C410(Event *);
extern Team *fn_822ABA88(void *, int);
extern unsigned *fn_8243CD40(Map *, const unsigned *);
extern void fn_828E9D28(Stream *, unsigned *, int);
extern void fn_8223C478(Stream *, int, int);
extern void fn_828E9DB8(Stream *, unsigned, int);
extern void fn_82248CC8(Field *, unsigned *);
extern void fn_8265CA20(void *);
extern void fn_82825F40(Node **, Map *, Node *, Node *);
extern void fn_8243C320(Field *, unsigned *);

static __forceinline Player *getPlayer(Event *event, int index)
{
    Group *group = event->roster->groups[index];
    return fn_822ABA88(group->entries[group->selected], 0)->player;
}

static __forceinline void readLanes(char *base, unsigned *values)
{
    fn_8243C320((Field *)(base + 0x8a0), values);
}

void fn_8243C5E8(State *self)
{
    Event *event = self->event;

    int i;
    if (!event)
        return;
    {
        void *fields[8];
        fields[0] = self->vt->data(self) + 0xf0;
        fields[1] = self->vt->data(self) + 0x238;
        fields[2] = self->vt->data(self) + 0x380;
        fields[4] = self->vt->data(self) + 0x4c8;
        fields[3] = self->vt->data(self) + 0x610;
        fields[5] = self->vt->data(self) + 0x758;
        fn_8242D5A8(event, fields);
    }
    {
        unsigned lanes[8];
        lanes[0] = 0;
        lanes[1] = 0;
        lanes[2] = 0;
        lanes[3] = 0;
        lanes[4] = 0;
        lanes[5] = 0;
        lanes[6] = 0;
        lanes[7] = 0;
        if (fn_8288B760(self)) {
            Map map;
            char allocator;
            Field *field;
            unsigned buffer;
            Stream stream;
            Node *removed;
            fn_82511350(&map, &allocator, &allocator);
            for (i = 0; i < fn_8242C410(event); i++) {
                unsigned key = i;
                unsigned char lane = getPlayer(event, i)->lane;
                *fn_8243CD40(&map, &key) = lane;
            }
            {
                unsigned key;
                for (key = 0; key < 8; ++key)
                    lanes[key] = *fn_8243CD40(&map, &key);
            }
            field = (Field *)(self->vt->data(self) + 0x8a0);
            field->vt->read(field, &buffer);
            stream.data = 0;
            stream.length = 0;
            stream.capacity = 0;
            stream.buffer = &buffer;
            stream.size = 4;
            fn_828E9D28(&stream, &buffer, 4);
            for (i = 0; i < 8; ++i) {
                fn_8223C478(&stream, 4, 0);
                fn_828E9DB8(&stream, lanes[i], 4);
            }
            fn_82248CC8(field, &buffer);
            if (stream.data)
                fn_8265CA20(stream.data);
            stream.data = 0;
            stream.length = 0;
            stream.capacity = 0;
            fn_82825F40(&removed, &map, map.head->first, map.head);
            fn_8265CA20(map.head);
        } else {
            readLanes(self->vt->data(self), lanes);
            for (i = 0; i < fn_8242C410(event); i++)
                getPlayer(event, i)->lane = (unsigned char)lanes[i];
        }
    }
}
