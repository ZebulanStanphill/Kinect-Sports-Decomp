typedef struct Screen_822800E8 Screen_822800E8;

typedef struct Methods_822800E8 {
    void *destroy;
    void (*update)(Screen_822800E8 *, float);
} Methods_822800E8;

struct Screen_822800E8 {
    Methods_822800E8 *methods;
    char pad[0x128 - 4];
    unsigned char ready;
};

typedef struct Entry_822800E8 {
    Screen_822800E8 *screen;
    void *layer;
} Entry_822800E8;

typedef struct Resource_822800E8 {
    void *object, *owner;
} Resource_822800E8;

typedef struct Config_822800E8 {
    int pad[3];
    void **first, **last;
} Config_822800E8;

typedef struct View_822800E8 {
    char pad[0xd0];
    char layers[0x198 - 0xd0];
    int state;
    void *primary, *secondary;
} View_822800E8;

typedef struct Manager_822800E8 {
    char pad[0x14];
    View_822800E8 *view;
    char pad18[0x40 - 0x18];
    float delta;
    unsigned int mode;
    unsigned char active;
    char pad49[3];
    Entry_822800E8 primary, secondary, old, pending;
    int loaded;
    Entry_822800E8 next;
    unsigned char hasNext, transition;
    char pad7A[2];
    Config_822800E8 *config;
    void *token;
    char pad84[8];
    void *blocker;
} Manager_822800E8;

extern void *lbl_8326B370[];
extern Resource_822800E8 *fn_82279C58(Resource_822800E8 *, Screen_822800E8 *);
extern void fn_82671E20(void *, int *);
extern void fn_82671F28(void *, int *);
extern void fn_822315A0(void *);
extern void fn_82547C80(void *, int, int);
extern void fn_822808C0(Manager_822800E8 *, Entry_822800E8 *);
extern void fn_82279DA8(Screen_822800E8 *, int);
extern void fn_82280B40(Entry_822800E8 *);
extern void fn_822805D8(Manager_822800E8 *);
extern void fn_82280F18(Manager_822800E8 *, float);
extern void fn_82280E28(Manager_822800E8 *, float);

static __forceinline unsigned char contains(Config_822800E8 *config, void *token)
{
    void **it;
    for (it = config->first; it != config->last; it++)
        if (*it == token)
            return 1;
    return 0;
}

static __forceinline void clearEntry(Entry_822800E8 *entry)
{
    if (entry->screen)
        fn_82280B40(entry);
    else
        entry->layer = 0;
}

static __forceinline void finishTransition(Manager_822800E8 *self, Entry_822800E8 *current,
                                           Entry_822800E8 *other, int index, Resource_822800E8 *temp)
{
    if (self->loaded && !self->blocker) {
        Screen_822800E8 *previous = current->screen;
        if (previous) {
            Screen_822800E8 *screen = current->screen;
            void *layer = current->layer;
            self->old.screen = screen;
            self->old.layer = layer;
        }
        {
            Screen_822800E8 *screen = self->pending.screen;
            void *layer = self->pending.layer;
            current->screen = screen;
            current->layer = layer;
        }
        if (current->screen) {
            Resource_822800E8 *res = fn_82279C58(temp, current->screen);
            if (index)
                fn_82671F28(res->object, &self->view->state);
            else
                fn_82671E20(res->object, &self->view->state);
            if (res->owner)
                fn_822315A0(res->owner);
            fn_82547C80(self->view->layers, index, 1);
        } else {
            if (index)
                self->view->secondary = lbl_8326B370[9];
            else
                self->view->primary = lbl_8326B370[9];
            fn_82547C80(self->view->layers, index, 0);
        }
        if (self->config && self->transition) {
            self->mode = index ? 2 : 0;
            if (self->hasNext)
                fn_822808C0(self, &self->next);
            else
                fn_822808C0(self, 0);
            if (other->screen)
                fn_82279DA8(other->screen, 0);
        }
        self->loaded = 0;
        self->pending.screen = 0;
        self->pending.layer = 0;
    } else if (!other->screen)
        self->active = 0;
}

void fn_822800E8(Manager_822800E8 *self, float dt)
{
    Resource_822800E8 first, second;
    self->delta = dt;
    self->active = 1;
    switch (self->mode) {
    case 0: {
        if (self->config && (!self->token || !contains(self->config, self->token))) {
            self->mode = 1;
            self->token = 0;
            self->view->secondary = lbl_8326B370[9];
            clearEntry(&self->secondary);
            if (self->primary.screen)
                fn_82279DA8(self->primary.screen, 1);
            if (self->primary.screen && self->primary.screen->ready && !self->loaded)
                fn_822805D8(self);
        }
    } break;
    case 1:
        finishTransition(self, &self->secondary, &self->primary, 1, &second);
        break;
    case 2: {
        if (self->config && (!self->token || !contains(self->config, self->token))) {
            self->token = 0;
            self->mode = 3;
            self->view->primary = lbl_8326B370[9];
            clearEntry(&self->primary);
            if (self->secondary.screen)
                fn_82279DA8(self->secondary.screen, 1);
            if (self->secondary.screen && self->secondary.screen->ready && !self->loaded)
                fn_822805D8(self);
        }
    } break;
    case 3:
        finishTransition(self, &self->primary, &self->secondary, 0, &first);
        break;
    }
    if (self->primary.screen)
        self->primary.screen->methods->update(self->primary.screen, dt);
    if (self->secondary.screen)
        self->secondary.screen->methods->update(self->secondary.screen, dt);
    if (self->old.screen)
        clearEntry(&self->old);
    fn_82280F18(self, dt);
    if (self->config && self->active)
        fn_82280E28(self, dt);
}
