#include "xdk/vectorintrinsics.h"

typedef struct {
    void *vtable;
    void *owner;
    void (*notify)(void);
    void (*start)(void);
    void (*stop)(void);
} Callback_82267F50;

extern void *lbl_821A8C90[];
extern void fn_82BA02A8(void);
extern void *fn_8265C9E0(unsigned);
extern void *fn_82267460(void *, Callback_82267F50 *, int, int *, int *, int, void *);
extern int *fn_8251F720(int *, int);
extern void fn_82266230(void *, const char *, int, int, int *, int *, float, float, __vector4, int *, int *,
                        int *, __vector4, __vector4, int);

static __forceinline int CountItems(int *p)
{
    int n = 0;
    while (p && (unsigned)*p) {
        ++n;
        if (p[1])
            p = p + 1;
        else
            p = 0;
    }
    return n;
}

typedef struct {
    int id;
    int pad[2];
    int base;
    __vector4 color[4], secondary[4], highlight[4];
    float x[4], y;
    int a, b, padEC, icon, source, other, first, second, mode;
    int pad108[2];
} Config_82267F50;

typedef struct {
    char data[0xd0];
    int icon, state;
    char padD8[8];
} Entry_82267F50;

typedef struct {
    struct {
        Entry_82267F50 content;
        char pad[16];
    } entries[4];

    Entry_82267F50 more;
    int user;
    char pad4A4[12];
    Config_82267F50 config;
    void *list;
    Callback_82267F50 callback;
    int state;
    char name[0x40];
    int fields[3];
    int enabled, index;
    unsigned count;
    int pad634;
    char records[3][0x38];
    int *first, *second;
    int extra[3];
} Panel_82267F50;

extern void fn_825373A0(void *, int);
extern void fn_82230300(void *, int, int);
extern void fn_822688A0(void);
extern void fn_82267628(void *, Entry_82267F50 *);
extern void fn_82267E00(void *, unsigned, float);

Panel_82267F50 *fn_82267F50(Panel_82267F50 *self, Config_82267F50 *config, int user, void *context)
{
    Callback_82267F50 *cb;
    void *list;
    unsigned n, m, i;
    int remaining;
    char *record;
    Entry_82267F50 *mystery;
    self->user = user;
    self->config = *config;
    cb = &self->callback;
    cb->vtable = lbl_821A8C90;
    self->state = 0;
    fn_825373A0(self->name, config->id);
    self->enabled = 1;
    self->index = 0;
    self->count = 3;
    record = self->records[0];
    remaining = 2;
    do {
        fn_82230300(record + 8, 0, 0);
        record += 0x38;
    } while (--remaining >= 0);
    self->extra[0] = 0;
    self->extra[1] = 0;
    self->extra[2] = 0;
    cb->owner = self;
    cb->notify = fn_822688A0;
    cb->start = fn_82BA02A8;
    cb->stop = fn_82BA02A8;
    list = fn_8265C9E0(0x78);
    self->list = list ? fn_82267460(list, cb, self->config.mode, &self->config.source, &self->config.other,
                                    user, context)
                      : 0;
    self->first = fn_8251F720(&config->first, 0);
    self->second = fn_8251F720(&config->second, 0);
    n = CountItems(self->first);
    m = CountItems(self->second);
    for (i = 0; i < self->count; ++i) {
        int id = self->config.base + i;
        fn_82266230(&self->entries[i].content, "FRIEND", id, id, &config->a, &config->b, config->x[i],
                    config->y, config->color[i], self->first + i % n, self->second + i % m, 0,
                    config->secondary[i], config->highlight[i], 0);
    }
    for (i = 0; i < 3; ++i)
        self->fields[i] = 0;
    mystery = &self->more;
    fn_82266230(mystery, "teamsetup_mysteryavatar", 3, 3, &config->a, &config->b, config->x[3], config->y,
                config->color[3], 0, 0, 0, config->secondary[3], config->highlight[3], 0);
    self->more.icon = config->icon;
    self->more.state = 0;
    fn_82267628(self->list, mystery);
    fn_82267E00(self->list, 3, config->x[3]);
    return self;
}
