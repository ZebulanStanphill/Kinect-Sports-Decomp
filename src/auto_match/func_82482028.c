typedef struct Ref_82482028 {
    void *ptr;
    void *owner;
} Ref_82482028;

typedef struct Widget_82482028 {
    int pad[4];
    unsigned id;
} Widget_82482028;

typedef struct Node_82482028 {
    struct Node_82482028 *next, *prev;
    Widget_82482028 *widget;
} Node_82482028;

typedef struct Page_82482028 {
    char pad[16];
    Node_82482028 *head;
} Page_82482028;

typedef struct String_82482028 {
    char data[16];
    unsigned length, capacity;
} String_82482028;

typedef struct Settings_82482028 {
    char game[256], event[256], sport[256], mode[256];
    int values[3], selection, count, flags, option, extra, second, first;
} Settings_82482028;

typedef struct Data_82482028 {
    char pad[12];
    int first;
    int pad10;
    int second;
    char pad18[12];
    int third;
    char pad28[12];
    char game[256], event[256], sport[256], mode[256];
    char pad434[0x18b8 - 0x434];
    int count, pad18BC, flags, option, extra;
} Data_82482028;
typedef struct Service_82482028 Service_82482028;

typedef struct Vtable_82482028 {
    void *slots[2];
    char *(*get)(Service_82482028 *);
} Vtable_82482028;

struct Service_82482028 {
    Vtable_82482028 *vt;
};

typedef struct Session_82482028 {
    char pad[8];
    void *handle;
    char padC[0x2c];
    Service_82482028 *service;
    char pad3C[0x15];
    unsigned char updated;
} Session_82482028;

typedef struct Controller_82482028 {
    char pad[0x14];
    int state;
    char pad18[0x2c];
    int message;
    Session_82482028 *session;
    char pad4C[16];
    Settings_82482028 *current;
} Controller_82482028;

typedef struct Self_82482028 {
    char pad[0x14];
    void *menu;
    char pad18[0x30];
    Data_82482028 *data;
    char pad4C[0x58];
    Controller_82482028 *controller;
    char padA8[0x10];
    void *popup;
    char padBC[0x58];
    Settings_82482028 previous;
    char pad53C[0x964 - 0x53c];
    int flag;
} Self_82482028;

typedef struct User_82482028 {
    char pad[0x470];
    int ready;
    char pad474[0x860 - 0x474];
    int enabled;
} User_82482028;

typedef struct Entry_82482028 {
    struct Entry_82482028 *left;
    char pad[16];
    User_82482028 *user;
} Entry_82482028;

typedef struct Tree_82482028 {
    int pad;
    Entry_82482028 *head;
} Tree_82482028;

typedef struct Flags_82482028 {
    char pad[8];
    unsigned char bits;
} Flags_82482028;

typedef struct Details_82482028 {
    char pad[8];
    Flags_82482028 *flags;
} Details_82482028;

typedef struct Account_82482028 {
    char pad[0xf0];
    Details_82482028 *details;
} Account_82482028;

extern void *lbl_83297810, *lbl_832975B0;
extern void *fn_82511928(void);
extern Ref_82482028 *fn_825138E0(Ref_82482028 *, void *, unsigned);
extern Ref_82482028 *fn_82522588(Ref_82482028 *, Ref_82482028 *);
extern void fn_824C24B0(Controller_82482028 *, float);
extern void fn_8229E090(void *, int, int);
extern void *fn_82250A18(void);
extern void fn_822311F0(void *, int);
extern Ref_82482028 *fn_822817E0(Ref_82482028 *, void *);
extern void fn_82279D28(Page_82482028 *, int, int);
extern unsigned char fn_828AD740(void *);
extern unsigned char fn_822489C8(Session_82482028 *);
extern void fn_82230110(String_82482028 *, const char *);
extern int *fn_82484618(Data_82482028 *);
extern void fn_824C1C58(Settings_82482028 *, String_82482028 *, String_82482028 *, String_82482028 *,
                        String_82482028 *, int *, int, int, int, int, int *, int *, int *);
extern void fn_82230300(String_82482028 *, int, int);
extern Settings_82482028 *fn_8247E4D8(Settings_82482028 *, void *);
extern unsigned char fn_824C2330(Settings_82482028 *, Settings_82482028 *);
extern void fn_824C25E8(void *, Settings_82482028 *);
extern void fn_824C1BF8(Settings_82482028 *);
extern void fn_82485850(Data_82482028 *, const char *);
extern void fn_82483590(Self_82482028 *);
extern void fn_82485BD8(Data_82482028 *, int);
extern int *fn_8225F160(void);
extern void fn_8247F240(Self_82482028 *, int);
extern void fn_82279438(Widget_82482028 *, int *);
extern void fn_822315A0(void *);
extern void *fn_828A12E8(void *);
extern Tree_82482028 *fn_8288F948(void *, int);
extern unsigned char fn_8288B760(User_82482028 *);
extern Account_82482028 *fn_823AB158(User_82482028 *);
extern void fn_82248B90(Entry_82482028 **);

static __forceinline int compareMode(const char *a, const char *b)
{
    const unsigned char *left = (const unsigned char *)a, *right = (const unsigned char *)b;
    while (*left == *right) {
        if (!*left)
            return 0;
        left++;
        right++;
    }
    return *left - *right;
}

extern void *memcpy(void *, const void *, unsigned);

static __forceinline void copyName(char *dst, const char *src)
{
    char *end = dst + 256;
    while (dst < end && (*dst++ = *src++) != 0) {
    }
    if (dst == end)
        dst[-1] = 0;
}

static __forceinline void refresh(Self_82482028 *self, int active)
{
    int *state;
    fn_82483590(self);
    fn_82485BD8(self->data, active);
    state = fn_8225F160();
    state[0] = 0;
    state[7] = 0;
    state[8] = 0;
    state[9] = 0;
    state[10] = 4;
    fn_8247F240(self, 1);
}

static __forceinline Widget_82482028 *findWidget(Page_82482028 *page, unsigned id)
{
    Node_82482028 *node;
    for (node = page->head->next; node != page->head; node = node->next)
        if (node->widget->id == id)
            return node->widget;
    return 0;
}

static __forceinline void release(Ref_82482028 *ref)
{
    if (ref->owner)
        fn_822315A0(ref->owner);
}

static __forceinline char *settings(Service_82482028 *service)
{
    return service->vt->get(service) + 0xf0;
}

static __forceinline void setButtons(Page_82482028 *page, int active)
{
    fn_82279D28(page, 0x2d, active);
    fn_82279D28(page, 0x2f, active);
    fn_82279D28(page, 0x31, active);
    fn_82279D28(page, 0x30, active);
}

void fn_82482028(Self_82482028 *self, float dt)
{
    Ref_82482028 managerRef, sessionRef, pageRef;

    union {
        Ref_82482028 page;

        struct {
            void *handle;
            Entry_82482028 *node;
        } iterator;
    } local;

    Session_82482028 *session;
    Page_82482028 *page;
    Settings_82482028 value, temp;
    if (!self->controller)
        return;
    fn_825138E0(&managerRef, lbl_83297810 ? lbl_83297810 : fn_82511928(), 1);
    fn_82522588(&sessionRef, &managerRef);
    fn_824C24B0(self->controller, dt);
    if (self->controller->message) {
        int message;
        if (self->controller->message == 6 && self->popup) {
            fn_8229E090(self->popup, 0, 0);
            self->popup = 0;
        }
        message = self->controller->message;
        fn_822311F0(lbl_832975B0 ? lbl_832975B0 : fn_82250A18(), message);
        self->controller->message = 0;
    }
    fn_822817E0(&pageRef, self->menu);
    page = pageRef.ptr;
    session = sessionRef.ptr;
    if (page) {
        if (self->controller->state == 5)
            setButtons(page, 1);
        else if (self->controller->state == 2 || self->controller->state == 3) {
            fn_82279D28(page, 0x2d, 1);
            fn_82279D28(page, 0x2f, 1);
            fn_82279D28(page, 0x30, 1);
            fn_82279D28(page, 0x31, 1);
        } else if (self->controller->state == 6 && session && !fn_828AD740(session->handle))
            setButtons(page, 1);
        else if (self->controller->state == 6 && session &&
                 !((int)self->controller->session ? fn_822489C8(self->controller->session) : 1))
            setButtons(page, 1);
        else
            setButtons(page, 0);
    }
    if (session) {
        if (fn_828AD740(session->handle)) {
            if (self->controller->state == 6) {
                String_82482028 game, event, sport, mode;
                Controller_82482028 *controller;
                fn_82230110(&mode, self->data->mode);
                fn_82230110(&sport, self->data->sport);
                fn_82230110(&event, self->data->event);
                fn_82230110(&game, self->data->game);
                fn_824C1C58(&value, &game, &event, &sport, &mode, fn_82484618(self->data), self->data->count,
                            self->data->flags, self->data->option, self->data->extra, &self->data->second,
                            &self->data->first, &self->data->third);
                fn_82230300(&game, 1, 0);
                fn_82230300(&event, 1, 0);
                fn_82230300(&sport, 1, 0);
                fn_82230300(&mode, 1, 0);
                value.selection = *fn_82484618(self->data);
                controller = self->controller;
                if ((int)controller->session->service) {
                    memcpy(controller->current, fn_8247E4D8(&temp, settings(controller->session->service)),
                           sizeof(value));
                    if (fn_824C2330(controller->current, &value)) {
                        fn_824C25E8(settings(controller->session->service), &value);
                        memcpy(controller->current, &value, sizeof(value));
                    }
                }
            }
        } else {
            fn_824C1BF8(&value);
            if (self->controller->state == 6 && (int)session->service) {
                memcpy(&value, fn_8247E4D8(&temp, settings(session->service)), sizeof(value));
                if (fn_824C2330(&self->previous, &value)) {

                    fn_82485850(self->data, value.sport);
                    copyName(self->data->game, value.game);
                    copyName(self->data->event, value.event);
                    copyName(self->data->mode, value.mode);
                    self->data->count = value.count;
                    self->data->flags = value.flags;
                    self->data->option = value.option;
                    self->data->extra = value.extra;
                    self->data->second = value.second;
                    self->data->first = value.first;
                    if (session->updated)
                        refresh(self, 1);
                    fn_822817E0(&local.page, self->menu);
                    page = local.page.ptr;
                    if (page) {
                        Widget_82482028 *widget = findWidget(page, 0x2d);
                        if (widget)
                            fn_82279438(widget, &self->data->first);
                        widget = findWidget(page, 0x31);
                        if (widget)
                            fn_82279438(widget, &self->data->second);
                    }
                    memcpy(&self->previous, &value, sizeof(value));
                    release(&local.page);
                }
            }
        }
        if (self->controller->state == 6 || self->controller->state == 5) {
            int pending = 0;
            unsigned char other = compareMode(self->data->mode, "live_2p") != 0;

            local.iterator.handle = ((Session_82482028 *)managerRef.ptr)->handle;
            local.iterator.node = fn_8288F948(fn_828A12E8(local.iterator.handle), 1)->head->left;
            while (local.iterator.node != fn_8288F948(fn_828A12E8(local.iterator.handle), 1)->head) {
                User_82482028 *user = local.iterator.node->user;
                if (!fn_8288B760(user)) {
                    int flag;
                    if (user->ready && (!other || user->enabled))
                        pending = 1;
                    flag = (fn_823AB158(user)->details->flags->bits >> 4) & 1;
                    if (session->updated && flag != self->flag)
                        fn_8247F240(self, 1);
                    self->flag = flag;
                }
                fn_82248B90(&local.iterator.node);
            }
            if (pending && !session->updated) {
                refresh(self, 0);
                session->updated = 1;
            }
        }
    }
    release(&pageRef);
    release(&sessionRef);
    release(&managerRef);
}
