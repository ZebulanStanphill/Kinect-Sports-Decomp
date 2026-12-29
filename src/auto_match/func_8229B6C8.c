typedef struct Panel_8229B6C8 Panel_8229B6C8;

struct Panel_8229B6C8 {
    struct {
        char pad[0x80];
        void (*update)(Panel_8229B6C8 *);
    } *vt;
};

typedef struct Layer_8229B6C8 {
    char pad[0x18];
    Panel_8229B6C8 *panel;
} Layer_8229B6C8;

typedef struct LayerState_8229B6C8 {
    int owner;
    Layer_8229B6C8 *layer;
    int blocked;
} LayerState_8229B6C8;

typedef struct Layers_8229B6C8 {
    char pad[0x10];
    LayerState_8229B6C8 state;
} Layers_8229B6C8;

typedef struct List_8229B6C8 {
    char entries[2][0x10];
    int next;
} List_8229B6C8;

typedef struct Event_8229B6C8 {
    int state, id;
} Event_8229B6C8;

typedef struct Manager_8229B6C8 {
    char pad[0x1c];

    struct {
        char pad[0x10];
        int active;
    } **status;

    char pad20[0x50];

    struct {
        char pad[0xd54];
        Layers_8229B6C8 *layers;
    } *window;

    char pad74[0x110 - 0x74];
    List_8229B6C8 *list;
} Manager_8229B6C8;

typedef struct Slot_8229B6C8 {
    float time;
    unsigned int handle;
} Slot_8229B6C8;

typedef struct Caption_8229B6C8 {
    void *movie;
    int field04, state, busy, subtitle, mode;
    float duration;
    int active, field20, field24;
    char callback[12];
    int field34, field38;
    Slot_8229B6C8 slots[2];
    void *strings;
    int first, second, field58, field5c, enabled;
    float delay;
    int pending, waiting;
    char lines[0x38];
    void *context;
    int saved, oldFirst, oldSecond;
} Caption_8229B6C8;

extern void fn_8229BA88(Caption_8229B6C8 *);
extern void fn_8229CAD0(Caption_8229B6C8 *, const unsigned short *);
extern void fn_8229CB40(Caption_8229B6C8 *, const unsigned short *, const unsigned short *);
extern void fn_82358FD8(void *, unsigned short *, int, const char *);
extern Manager_8229B6C8 *fn_8249ABC0(void);
extern int fn_8249B4F0(Manager_8229B6C8 *, int, float);
extern void fn_824BF8A8(void *, Event_8229B6C8 *);
extern void *fn_825129C8(int);
extern void fn_8266C6D8(void *, int, int);
extern int fn_8266C700(void *);
extern void fn_8266C708(void *, int, int);
extern int fn_8266C728(void *);
extern void *fn_8266EC60(void);
extern void fn_8266F628(void *, int);
extern void fn_8266F640(void *, int);
extern void *fn_82F4EC30(unsigned int);
extern unsigned int fn_82F53380(void *, void *, int, int);

void fn_8229B6C8(Caption_8229B6C8 *self, float duration, float delay, int mode)
{
    unsigned int i;
    List_8229B6C8 *list;
    fn_8229BA88(self);
    for (i = 0; i < 2; ++i) {
        void *port = fn_82F4EC30(i);
        unsigned int handle = fn_82F53380(port, self->callback, 0, 1);
        unsigned int value = 0;
        if (handle)
            value = handle;
        self->slots[i].handle = value;
        self->slots[i].time = 0.0f;
    }
    self->field20 = 0;
    self->field24 = 0;
    self->active = 1;
    list = fn_8249ABC0()->list;
    {
        Event_8229B6C8 event;
        int id;
        event.state = 0;
        id = list->next++;
        event.id = id;
        fn_824BF8A8(list->entries[0], &event);
        self->first = id;
    }
    {
        Event_8229B6C8 event;
        int id;
        event.state = 0;
        id = list->next++;
        event.id = id;
        fn_824BF8A8(list->entries[1], &event);
        self->second = id;
    }
    if (mode) {
        self->oldFirst = fn_8266C700(fn_8266EC60());
        self->oldSecond = fn_8266C728(fn_8266EC60());
        fn_8266C6D8(fn_8266EC60(), 0xdf, 1);
        fn_8266C708(fn_8266EC60(), 0xdf, 1);
        self->saved = 1;
        if (!self->context)
            self->context = fn_825129C8(0);
    }
    fn_8266F640(self->movie, 0);
    fn_8266F628(self->movie, 0);
    self->duration = duration;
    self->delay = delay;
    self->mode = mode;
    self->state = 0;
    self->busy = 1;
    self->field34 = 0;
    self->enabled = 1;
    self->field58 = 0;
    self->field5c = 0;
    self->waiting = 0;
    if (!mode) {
        self->waiting = fn_8249B4F0(fn_8249ABC0(), 1, delay);
        if (self->waiting) {
            unsigned short text[256];
            fn_82358FD8(self->strings, text, 256, "caption_tilt");
            if (self->subtitle)
                fn_8229CB40(self, text, text);
            else
                fn_8229CAD0(self, text);
            self->pending = 1;
        }
    } else {
        Manager_8229B6C8 *manager = fn_8249ABC0();
        (*manager->status)->active = 1;
        if (manager->window) {
            LayerState_8229B6C8 *state = &manager->window->layers->state;
            Layer_8229B6C8 *layer = state->layer;
            if (layer && !state->blocked && layer->panel)
                layer->panel->vt->update(layer->panel);
        }
    }
}
