typedef struct {
    int id;
    void *movie;
    char pad8[0x34];
    int state;
    unsigned char enabled, visible, tracked, active;
} Input_82274A80;

typedef struct {
    char pad[0x6c];
    unsigned other : 31;
    unsigned disabled : 1;
} Item_82274A80;
typedef struct Menu_82274A80 Menu_82274A80;
typedef struct Manager_82274A80 Manager_82274A80;

typedef struct {
    void (*destroy)(Menu_82274A80 *);
    void (*update)(Menu_82274A80 *);
    void (*activate)(Menu_82274A80 *, Manager_82274A80 *, int);
    void (*deactivate)(Menu_82274A80 *, Manager_82274A80 *, int);
    void (*reserved[2])(void);
    void (*reset)(Menu_82274A80 *);
} Methods_82274A80;

struct Menu_82274A80 {
    Methods_82274A80 *methods;
    int pad, modal;
    Item_82274A80 **begin, **end;
    char pad14[0x1c];
    int active, state, blocked, pending, atEnd, atStart;
};

typedef struct {
    Menu_82274A80 *menu;
    int priority;
} Entry_82274A80;

typedef struct {
    Entry_82274A80 *begin, *end, *capacity;
    int pad;
} Stack_82274A80;

struct Manager_82274A80 {
    Input_82274A80 *inputs[2];
    unsigned current;
    float disableTime, hideTime;
    int pad14, dirty, first, second;
    Stack_82274A80 primary, secondary;
};

typedef struct {
    void *buffer;
    int used, size, requested;
    void *owner;
} Buffer_82274A80;

typedef struct {
    int a, b;
    unsigned char active;
    char pad[7];
} Value_82274A80;

extern Manager_82274A80 *fn_82275128(void);
extern float lbl_8327F880[];

extern struct {
    int state;
    unsigned mask;
} lbl_83265A58;

extern unsigned char fn_82F4D690(void);
extern void fn_822771E8(Input_82274A80 *, float);
extern void fn_82275470(Entry_82274A80 *, Entry_82274A80 *, int, Buffer_82274A80 *);
extern void fn_8265CA20(void *);
extern void fn_8227EB10(Menu_82274A80 *, int);
extern void fn_8227DED0(Menu_82274A80 *, Input_82274A80 *, float);
extern void fn_8227E820(Menu_82274A80 *, int, int);
extern void fn_8266F628(void *, int);
extern void fn_82273CD8(Value_82274A80 *, int);
extern void fn_82672C20(void *, const char *, Value_82274A80 *, int);
extern void fn_82273C88(Value_82274A80 *);
extern void fn_82274768(Manager_82274A80 *);

static __forceinline Input_82274A80 *Current(void)
{
    Manager_82274A80 *manager = fn_82275128();
    return manager->inputs[manager->current];
}

static __forceinline unsigned char Available(Item_82274A80 *item)
{
    return !item->disabled;
}

static __forceinline int Nonempty(Stack_82274A80 *stack)
{
    Entry_82274A80 *begin = stack->begin;
    return begin != stack->end;
}

static __forceinline int HasEnabled(Menu_82274A80 *menu)
{
    Item_82274A80 **it;
    for (it = menu->begin; it != menu->end; ++it) {
        if (Available(*it))
            return 1;
    }
    return 0;
}

static __forceinline void Transfer(Menu_82274A80 *from, Menu_82274A80 *to)
{
    if (from && to) {
        if (from->atEnd) {
            from->state = 0;
            from->atEnd = 0;
            from->atStart = 0;
            fn_8227E820(to, 1, 0);
        } else if (to->atStart) {
            to->state = 0;
            to->atEnd = 0;
            to->atStart = 0;
            fn_8227E820(from, 1, 1);
        }
    }
}

extern double __fsel(double, double, double);

static __forceinline float ClampTimer(float t)
{
    t = (float)__fsel(t - -1.0f, t, -1.0f);
    return (float)__fsel(t - 10.0f, 10.0f, t);
}

static __forceinline void SetActive(Input_82274A80 *input, unsigned char active, Value_82274A80 *arg)
{

    arg->a = 0;
    arg->b = 0;
    input->active = active;
    fn_82273CD8(arg, 2);
    arg->active = active;
    fn_82672C20(input->movie, "SetActive", arg, 1);
    fn_82273C88(arg);
}

void fn_82274A80(void)
{
    Manager_82274A80 *self = fn_82275128();
    float dt = lbl_8327F880[5];
    Menu_82274A80 *first = 0, *previous = 0;
    unsigned char enabled = 0, visible = 0;
    unsigned char ready = fn_82F4D690();
    int primary, secondary, i;
    Input_82274A80 *active;
    Value_82274A80 on, off;
    if (!self->inputs[self->current]->tracked && self->inputs[self->current ^ 1]->tracked)
        self->current ^= 1;
    primary = Nonempty(&self->primary) && self->first && ready;
    secondary = Nonempty(&self->secondary) && self->second && ready;
    if (primary || secondary) {
        for (i = 0; i < 2; ++i) {
            fn_822771E8(self->inputs[i], dt);
            self->inputs[i]->state = 0;
        }
        if (primary) {
            Menu_82274A80 *menu;
            if (self->dirty) {
                Entry_82274A80 *begin = self->primary.begin, *end = self->primary.end;
                Menu_82274A80 *old = end[-1].menu;
                if (begin != end) {
                    int count = end - begin;
                    Buffer_82274A80 tmp;
                    tmp.buffer = 0;
                    tmp.used = 0;
                    tmp.size = 0;
                    tmp.requested = (count + 1) / 2;
                    tmp.owner = &tmp;
                    fn_82275470(begin, end, count, &tmp);
                    if (tmp.buffer)
                        fn_8265CA20(tmp.buffer);
                }
                menu = self->primary.end[-1].menu;
                if (old && menu && old != menu) {
                    fn_8227EB10(old, 0);
                    old->methods->reset(old);
                    old->active = 0;
                    old->methods->deactivate(old, self, 2);
                }
            }
            menu = self->primary.end[-1].menu;
            if (self->dirty) {
                menu->active = 1;
                menu->methods->activate(menu, self, 2);
                self->dirty = 0;
            }
            menu->methods->update(menu);
            fn_8227DED0(menu, Current(), dt);
            first = menu;
            previous = menu;
            enabled = HasEnabled(menu) != 0;
            visible = 1;
            secondary = secondary && !menu->modal;
        }
        if (secondary) {
            Entry_82274A80 *it;
            for (it = self->secondary.begin; it != self->secondary.end; ++it) {
                Menu_82274A80 *menu = it->menu;
                Transfer(previous, menu);
                previous = menu;
                menu->methods->update(menu);
                fn_8227DED0(menu, Current(), dt);
                enabled |= HasEnabled(menu) != 0;
                visible |= HasEnabled(menu) != 0;
            }
        }
        Transfer(previous, first);
    }
    if (lbl_83265A58.state == 1 || lbl_83265A58.mask) {
        enabled = 0;
        visible = 0;
    }
    if (self->disableTime > 0.0f)
        enabled = 0;
    self->disableTime = ClampTimer(self->disableTime - dt);
    if (self->hideTime > 0.0f)
        visible = 0;
    self->hideTime = ClampTimer(self->hideTime - dt);
    for (i = 0; i < 2; ++i) {
        self->inputs[i]->enabled = enabled;
        {
            Input_82274A80 *input = self->inputs[i];
            input->visible = visible;
            if (!input->visible)
                fn_8266F628(input->movie, 1);
        }
    }
    active = Current();
    for (i = 0; i < 2; ++i) {
        if (self->inputs[i] == active)
            SetActive(self->inputs[i], 1, &on);
        else
            SetActive(self->inputs[i], 0, &off);
    }
    fn_82274768(self);
}
