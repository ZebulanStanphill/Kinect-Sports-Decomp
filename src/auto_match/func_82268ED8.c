#include "xdk/vectorintrinsics.h"

typedef struct {
    void *vtable;
    void *owner;
    void (*notify)(void);
    void (*start)(void);
    void (*stop)(void);
} Callback_82268ED8;

extern void *lbl_821A8C90[];
extern void fn_82BA02A8(void);
extern void *fn_8265C9E0(unsigned);
extern void *fn_82267460(void *, Callback_82268ED8 *, int, int *, int *, int, void *);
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
    __vector4 colors[3];
    float x[3], y;
    int pad40, a, b, source, pad50, other, first, second, icon;
    int pad64[4], refresh, pad78[2], back, pad84[3];
} Config_82268ED8;

typedef struct {
    char data[0xd0];
    int icon, state;
    char padD8[8];
} Entry_82268ED8;

typedef struct {
    void *begin, *end, *capacity;
    int padC;
    Entry_82268ED8 entries[3];
    int pad2B0, dirty, enabled;
    int *first, *second;
    int left, right;
    void *list;
    Callback_82268ED8 callback;
    char pad2E4[12];
    Config_82268ED8 config;
    int request, token;
    void *converter;
    int mode, index, pad394;
} Guests_82268ED8;

typedef struct {
    void *vtable;
    Guests_82268ED8 *owner;
    int pad[2];
    void *target;
    int storage;
} Action_82268ED8;

typedef struct {
    char pad[0x6c];
    int refreshing;
} Manager_82268ED8;

extern void fn_82269B00(void);
extern Manager_82268ED8 *fn_8225C590(void);
extern void fn_8225DB68(Manager_82268ED8 *, Action_82268ED8 *);
extern void fn_82269440(Guests_82268ED8 *);
extern void fn_8225CD18(Manager_82268ED8 *);
extern int fn_8225CF60(Manager_82268ED8 *, Action_82268ED8 *, Action_82268ED8 *);
extern void fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern int fn_822847A8(unsigned short *, Action_82268ED8 *, unsigned short *, Action_82268ED8 *, int, int);
extern void fn_82359C18(void *);
extern unsigned lbl_83265A28;
extern int lbl_82196288;
extern unsigned short lbl_820E975C;
extern void *lbl_821A7D94[], *lbl_821A7DAC[], *lbl_821A7DC4[], *lbl_821A7DDC[];
extern void *lbl_821A7DF4[], *lbl_821A7E0C[];
extern unsigned char lbl_832766F6;

static __forceinline void Bind(Action_82268ED8 *action, void *vtable, Guests_82268ED8 *owner)
{
    action->vtable = vtable;
    action->owner = owner;
    action->target = action;
}

Guests_82268ED8 *fn_82268ED8(Guests_82268ED8 *self, Config_82268ED8 *config, int user, void *arg,
                             void *converter, int *left, int *right, int mode)
{
    Callback_82268ED8 *cb;
    Manager_82268ED8 *manager;
    void *list;
    int count;

    union {
        unsigned bits;
        float value;
    } random;

    Action_82268ED8 first, second;
    self->begin = 0;
    self->end = 0;
    self->capacity = 0;
    self->dirty = 1;
    self->enabled = 1;
    self->list = 0;
    cb = &self->callback;
    cb->vtable = lbl_821A8C90;
    self->config = *config;
    self->mode = mode;
    self->converter = converter;
    self->index = 0;
    self->pad394 = 0;
    manager = fn_8225C590();
    cb->owner = self;
    cb->notify = fn_82269B00;
    cb->start = fn_82BA02A8;
    cb->stop = fn_82BA02A8;
    list = fn_8265C9E0(0x78);
    self->list =
        list ? fn_82267460(list, cb, 1, &self->config.source, &self->config.other, user, converter) : 0;
    self->first = fn_8251F720(&config->first, 0);
    self->second = fn_8251F720(&config->second, 0);
    count = CountItems(self->first);
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    self->index = (int)((random.value - 1.0f) * count);
    self->left = *(left ? left : &lbl_82196288);
    self->right = *(right ? right : &lbl_82196288);
    fn_82266230(self->entries, "guestmale", 0, 0, &config->a, &config->b, config->x[0], config->y,
                config->colors[0], left, right, 0, config->colors[0], config->colors[0], 0);
    fn_82266230(self->entries + 1, "guestfemale", 5, 5, &config->a, &config->b, config->x[1], config->y,
                config->colors[1], left, right, 0, config->colors[1], config->colors[1], 0);
    fn_82266230(self->entries + 2, "signinplayer", 6, 6, &config->a, &config->b, config->x[2], config->y,
                config->colors[2], left, right, 0, config->colors[1], config->colors[1], 0);
    self->entries[0].state = 0;
    self->entries[1].state = 0;
    self->entries[2].state = 0;
    self->entries[2].icon = self->config.icon;
    Bind(&first, lbl_821A7D94, self);
    fn_8225DB68(manager, &first);
    fn_82269440(self);
    if (self->config.refresh) {
        manager->refreshing = 1;
        fn_8225CD18(manager);
        manager->refreshing = 0;
    }
    Bind(&first, lbl_821A7DC4, self);
    Bind(&second, lbl_821A7DAC, self);
    self->token = fn_8225CF60(manager, &second, &first);
    {
        unsigned short more[256] = {lbl_820E975C};
        fn_82528BF8(self->converter, "more_guests", more, 256, 0, 1);
        if ((unsigned)self->config.back) {
            unsigned short back[256] = {lbl_820E975C};
            fn_82528BF8(self->converter, "back", back, 256, 0, 1);
            Bind(&second, lbl_821A7DF4, self);
            Bind(&first, lbl_821A7DDC, self);
            self->request = fn_822847A8(back, &first, more, &second, 1, 1);
        } else {
            Bind(&second, lbl_821A7E0C, self);
            first.target = 0;
            self->request = fn_822847A8(0, &first, more, &second, 1, 1);
        }
    }
    lbl_832766F6 = 1;
    fn_82359C18(arg);
    return self;
}
