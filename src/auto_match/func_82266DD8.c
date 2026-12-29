#include "xdk/vectorintrinsics.h"

typedef struct {
    void *vtable;
    void *owner;
    void (*notify)(void);
    void (*start)(void);
    void (*stop)(void);
} Callback_82266DD8;

extern void *lbl_821A8C90[];
extern void fn_82BA02A8(void);
extern void *fn_8265C9E0(unsigned);
extern void *fn_82267460(void *, Callback_82266DD8 *, int, int *, int *, int, void *);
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
    char (*names)[0x48];
    int count, visible, base;
    __vector4 color[5], secondary[5], highlight[5];
    float x[5], y;
    int mode, a, b, icon, source, other, first, second, extra, style;
    int pad140[4];
} Config_82266DD8;

typedef struct {
    char data[0xd0];
    int icon, state;
    char padD8[8];
} Entry_82266DD8;

typedef struct {
    Entry_82266DD8 entries[5];
    int user;
    char pad464[12];
    Config_82266DD8 config;
    void *list;
    Callback_82266DD8 callback;
    int state;
    void *copy;
} Panel_82266DD8;

extern void fn_82267308(void);
extern void fn_8251FA58(int *);
extern void *fn_82522D98(unsigned);
extern void XMemCpy(void *, const void *, unsigned);
extern void fn_82267218(Panel_82266DD8 *);
extern void fn_82267628(void *, Entry_82266DD8 *);

static __forceinline int IsSet(int *value)
{
    if (!value)
        return 0;
    return *value != 0;
}

Panel_82266DD8 *fn_82266DD8(Panel_82266DD8 *self, Config_82266DD8 *config, int user, void *context,
                            const void *data)
{
    Callback_82266DD8 *cb;
    void *list;
    int *first, *second, *left, *right;
    int n, m, hasPair, i;
    self->user = user;
    self->config = *config;
    cb = &self->callback;
    cb->vtable = lbl_821A8C90;
    self->state = 0;
    cb->owner = self;
    cb->notify = fn_82267308;
    cb->start = fn_82BA02A8;
    cb->stop = fn_82BA02A8;
    first = 0;
    second = 0;
    n = 0;
    m = 0;
    left = 0;
    right = 0;
    list = fn_8265C9E0(0x78);
    self->list = list ? fn_82267460(list, cb, self->config.mode, &self->config.source, &self->config.other,
                                    user, context)
                      : 0;
    hasPair = IsSet(&config->first) && IsSet(&config->second);
    if (hasPair) {
        first = fn_8251F720(&config->first, 0);
        second = fn_8251F720(&config->second, 0);
        n = CountItems(first);
        m = CountItems(second);
    }
    for (i = 0; i < config->visible; ++i) {
        int id;
        if (hasPair) {
            left = first + i % n;
            right = second + i % m;
        }
        id = self->config.base + i;
        fn_82266230(&self->entries[i], config->names[i], id, id, &config->a, &config->b, config->x[i],
                    config->y, config->color[i], left, right, &config->extra, config->secondary[i],
                    config->highlight[i], config->style);
    }
    if (hasPair) {
        fn_8251FA58(first);
        fn_8251FA58(second);
    }
    if (data) {
        self->copy = fn_82522D98(config->count * 0x24);
        XMemCpy(self->copy, data, config->count * 0x24);
    } else {
        self->copy = 0;
    }
    fn_82267218(self);
    if (config->count > config->visible) {
        Entry_82266DD8 *more = self->entries + 4;
        fn_82266230(more, "MORE", 4, 4, &config->a, &config->b, config->x[4], config->y, config->color[4], 0,
                    0, &config->extra, config->secondary[4], config->highlight[4], config->style);
        self->entries[4].icon = config->icon;
        self->entries[4].state = 0;
        fn_82267628(self->list, more);
    }
    return self;
}
