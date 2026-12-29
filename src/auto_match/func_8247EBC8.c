#include "xdk/vectorintrinsics.h"

typedef struct Ref_8247EBC8 {
    void *ptr;
    int *rep;
} Ref_8247EBC8;

typedef struct Value_8247EBC8 {
    int type, flags;
    double number;
} Value_8247EBC8;

typedef struct Slot_8247EBC8 {
    int state;
    char pad4[0x41c];
} Slot_8247EBC8;

typedef struct Data_8247EBC8 {
    int pad0, page;
    char pad8[0x2c];
    char game[256], event[256], sport[256], mode[256];
    char pad434[0x404];
    Slot_8247EBC8 slots[4];
    int count, pad18bc, flags;
} Data_8247EBC8;

typedef struct Node_8247EBC8 {
    struct Node_8247EBC8 *next, *prev;
    unsigned int *widget;
} Node_8247EBC8;

typedef struct Page_8247EBC8 {
    char pad0[0x10];
    Node_8247EBC8 *head;
} Page_8247EBC8;

typedef struct Item_8247EBC8 {
    void *handle;
    Ref_8247EBC8 ref;
} Item_8247EBC8;

typedef struct Menu_8247EBC8 {
    char pad0[0x14];
    Item_8247EBC8 *begin, *end;
    char pad1c[0x48];
    int page;
} Menu_8247EBC8;

typedef struct Avatar_8247EBC8 {
    char pad0[0x530];
    int ready;
    char pad534[0x6c];
    __vector4 position;
} Avatar_8247EBC8;

typedef struct Entry_8247EBC8 {
    char pad0[0x24];
    Avatar_8247EBC8 *avatar;
    char pad28[8];
} Entry_8247EBC8;

typedef struct Avatars_8247EBC8 {
    char pad0[0x5c];
    Entry_8247EBC8 **range;
} Avatars_8247EBC8;

typedef struct Self_8247EBC8 {
    char pad0[0x14];
    Menu_8247EBC8 *menu;
    char pad18[0x30];
    Data_8247EBC8 *data;
    int closing, blocked, ticker;
    char pad58[0x20];
    void *settings;
    int pending;
    char pad80[0x20];
    void *strings;
    char pada4[0x24];
    void **movie;
    char padcc[0x20];
    void *overlay;
    int tagsVisible, showTags, active, previous, dirty;
    float elapsed;
    int enter, leave;
} Self_8247EBC8;

extern const unsigned short lbl_820E975C[];
extern const char *lbl_831CEF64[];
extern float lbl_831D0F80[];
extern long *lbl_832767C8;
extern long _InterlockedExchangeAdd(long volatile *, long);
extern void *memset(void *, int, unsigned int);
extern void fn_822315A0(int *);
extern void fn_8226D6A0(void *);
extern void fn_8226FEA8(int, unsigned short *, int);
extern Avatar_8247EBC8 *fn_82270180(int);
extern int fn_822705E8(Avatars_8247EBC8 *, float *, __vector4);
extern Avatars_8247EBC8 *fn_82270B70(void);
extern void fn_82273C88(Value_8247EBC8 *);
extern void fn_82273CD8(Value_8247EBC8 *, int);
extern void fn_822746B8(void *, int);
extern void fn_82278EE8(void *, int, const char *);
extern void fn_82279C58(Ref_8247EBC8 *, void *);
extern void fn_82279D28(Page_8247EBC8 *, int, int);
extern void fn_822815C8(Menu_8247EBC8 *, float);
extern Ref_8247EBC8 *fn_822817E0(Ref_8247EBC8 *, Menu_8247EBC8 *);
extern Item_8247EBC8 **fn_822820E0(Item_8247EBC8 **, Item_8247EBC8 **, Item_8247EBC8 *);
extern void fn_822841B8(void *, float);
extern void fn_822848B8(void *);
extern void fn_82284B08(void *, float);
extern void fn_82356F98(Ref_8247EBC8 *);
extern void fn_823F2E20(Ref_8247EBC8 *, Ref_8247EBC8 *);
extern void fn_8247FA00(Self_8247EBC8 *);
extern void fn_824801F8(Self_8247EBC8 *);
extern int fn_824803B0(Self_8247EBC8 *);
extern void fn_82482028(Self_8247EBC8 *, float);
extern void fn_82482830(Self_8247EBC8 *);
extern void fn_82482A20(Self_8247EBC8 *);
extern void fn_82483100(Self_8247EBC8 *);
extern int fn_82486958(Data_8247EBC8 *);
extern int fn_825200A8(int *, int *);
extern int fn_82526A20(const char *, const char *);
extern int fn_82528BF8(void *, const char *, unsigned short *, int, int, int);
extern void fn_82536590(int *, int);
extern void fn_82672C20(void *, const char *, Value_8247EBC8 *, int);

static __forceinline void HideTags(Self_8247EBC8 *self)
{
    fn_82672C20(*self->movie, "HideAllAvatarTags", 0, 0);
    self->tagsVisible = 0;
}

static __forceinline void SetAttributes(Self_8247EBC8 *self, Value_8247EBC8 *args)
{
    Ref_8247EBC8 page;
    fn_822817E0(&page, self->menu);
    if (page.ptr) {
        Ref_8247EBC8 movie;
        void *target;
        fn_82279C58(&movie, page.ptr);
        target = movie.ptr;
        if (target) {
            int index = fn_82486958(self->data);
            int i, enabled, found;
            Data_8247EBC8 *data;
            for (i = 0; i < 4; ++i) {
                args[i].type = 0;
                args[i].flags = 0;
            }
            data = self->data;
            enabled = data->flags != 0;
            for (i = 0; i < 0x1080; i += 0x420) {
                if (((Slot_8247EBC8 *)((unsigned char *)&self->data->slots + i))->state == 3) {
                    found = 1;
                    goto checked;
                }
            }
            found = 0;
        checked:
            fn_82273CD8(&args[0], 3);
            args[0].number = index + 1;
            fn_82273CD8(&args[1], 3);
            args[1].number = enabled != 0;
            fn_82273CD8(&args[2], 3);
            args[2].number = found != 0;
            fn_82273CD8(&args[3], 3);
            args[3].number = enabled != 0;
            fn_82672C20(target, "SetAttributes", args, 4);
            self->dirty = 0;
            {
                Value_8247EBC8 *end = args + 4;
                for (i = 3; i >= 0; --i)
                    fn_82273C88(--end);
            }
        }
        if (movie.rep)
            fn_822315A0(movie.rep);
    }
    if (page.rep)
        fn_822315A0(page.rep);
}

static __forceinline unsigned int *FindWidget(Page_8247EBC8 *page)
{
    Node_8247EBC8 *node;
    for (node = page->head->next; node != page->head; node = node->next) {
        unsigned int *widget = node->widget;
        if (widget[4] == 0x30)
            return widget;
    }
    return 0;
}

static __forceinline void UpdatePage(Self_8247EBC8 *self, Menu_8247EBC8 *menu)
{
    Ref_8247EBC8 ref;
    Page_8247EBC8 *page;
    fn_822817E0(&ref, menu);
    page = ref.ptr;
    if (page) {
        if (fn_824803B0(self)) {
            unsigned int *widget = FindWidget(page);
            if (widget)
                fn_82278EE8(widget, 2, self->data->mode);
        }
        if (self->ticker) {
            if (!fn_82526A20(self->data->game, "minimode")) {
                unsigned short text[1024];
                text[0] = lbl_820E975C[0];
                memset(text + 1, 0, sizeof(text) - 2);
                fn_82528BF8(self->strings, "bottomticker_review_challenges", text, 1024, 0, 1);
                fn_8226FEA8(0, text, 0);
            }
            self->ticker = 0;
        }
        fn_82279D28(page, 0x2e, 1);
    }
    fn_82482A20(self);
    if (ref.rep)
        fn_822315A0(ref.rep);
}

static __forceinline void UpdateTags(Self_8247EBC8 *self, Value_8247EBC8 *args)
{
    int i, index = 0;
    for (i = 0; i < 4; ++i) {
        if (self->data->slots[i].state != 4) {
            Avatar_8247EBC8 *avatar = fn_82270180(index);
            const float *p = &lbl_831D0F80[0xb0 / 4];
            __vector4 mask = __VMXGetReg(67);
            __vector4 zero = __VMXGetReg(77);
            __vector4 right = __lvrx(p, 12);
            __vector4 offset = __vor(__lvlx(p, 0), __vsldoi(right, right, 4));
            float point[2];
            int visible;
            if (avatar) {
                Avatars_8247EBC8 *avatars = fn_82270B70();
                __vector4 pos = __vaddfp(avatar->position, __vsel(offset, zero, mask));
                visible = fn_822705E8(avatars, point, pos);
            } else {
                visible = 0;
            }
            if (visible) {
                void **movie = self->movie;
                int j;
                for (j = 0; j < 2; ++j) {
                    args[j].type = 0;
                    args[j].flags = 0;
                }
                fn_82273CD8(&args[0], 3);
                args[0].number = point[0];
                fn_82273CD8(&args[1], 3);
                args[1].number = point[1];
                fn_82672C20(*movie, lbl_831CEF64[i], args, 2);
                {
                    Value_8247EBC8 *end = args + 2;
                    for (j = 1; j >= 0; --j)
                        fn_82273C88(--end);
                }
            }
            ++index;
        }
    }
}

void fn_8247EBC8(Self_8247EBC8 *self, float dt, int update)
{
    Value_8247EBC8 attributes[4], coords[2];
    if (self->dirty)
        SetAttributes(self, attributes);
    if (self->menu)
        fn_822815C8(self->menu, dt);
    if (!self->active) {
        if (self->previous)
            fn_82536590(&self->leave, 0);
    } else if (!self->previous) {
        fn_82536590(&self->enter, 0);
    }
    self->previous = self->active;
    if (update) {
        if (self->movie)
            fn_822841B8(self->movie, dt);
        self->elapsed += dt;
        fn_82482028(self, dt);
        fn_82482830(self);
        fn_82483100(self);
        if (self->showTags) {
            if (!self->tagsVisible) {
                Entry_8247EBC8 **range = fn_82270B70()->range;
                Entry_8247EBC8 *it;
                for (it = range[0]; it != range[1]; ++it)
                    if (!it->avatar->ready)
                        goto done;
                fn_8247FA00(self);
            }
        } else if (self->tagsVisible) {
            HideTags(self);
        }
    }
done:
    if (self->closing && !self->blocked) {
        Menu_8247EBC8 *menu = self->menu;
        Item_8247EBC8 *it = menu->begin;
        while (it < menu->end) {
            Item_8247EBC8 *next;
            Ref_8247EBC8 ref;
            fn_8226D6A0(it->handle);
            fn_82356F98(&ref);
            fn_823F2E20(&it->ref, &ref);
            if (ref.rep)
                fn_822315A0(ref.rep);
            it = *fn_822820E0(&next, &menu->begin, it);
        }
        if (self->tagsVisible)
            HideTags(self);
        if (self->settings) {
            fn_822848B8(self->settings);
            self->settings = 0;
        }
        if (self->overlay) {
            fn_822746B8(self->overlay, 0);
            self->overlay = 0;
        }
    }
    if (update) {
        Menu_8247EBC8 *menu = self->menu;
        if (fn_825200A8(&menu->page, &self->data->page))
            UpdatePage(self, menu);
        UpdateTags(self, coords);
    }
    if (self->settings)
        fn_82284B08(self->settings, dt);
    if (self->pending && ((int *)self->pending)[0x17c / 4] &&
        !_InterlockedExchangeAdd(&lbl_832767C8[0xa0 / 4], 0))
        fn_824801F8(self);
}
