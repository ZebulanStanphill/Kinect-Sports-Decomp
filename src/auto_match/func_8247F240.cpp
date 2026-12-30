#include "xdk/vectorintrinsics.h"

typedef struct Target_8247F240 {
    char pad00[0x510];
    __vector4 pos; /* 0x510 */
    float f520;    /* 0x520 */
    char pad524[0x10];
    int i534; /* 0x534 */
    char pad538[0x0c];
    int i544; /* 0x544 */
    int i548; /* 0x548 */
} Target_8247F240;

typedef struct Item_8247F240 {
    __vector4 pos; /* 0x00 */
    char pad10[0x14];
    Target_8247F240 *sub; /* 0x24 */
    char pad28[0x08];
} Item_8247F240;

typedef struct ItemList_8247F240 {
    Item_8247F240 *begin; /* 0x00 */
    Item_8247F240 *end;   /* 0x04 */
} ItemList_8247F240;

typedef struct Mgr_8247F240 {
    char pad00[0x5c];
    ItemList_8247F240 *list; /* 0x5c */
} Mgr_8247F240;

typedef struct Entry_8247F240 {
    int state;           /* 0x00 */
    int pad04;           /* 0x04 */
    int id;              /* 0x08 */
    char field0c[0x410]; /* 0x0c */
    unsigned char flag;  /* 0x41c */
    char pad41d[3];
} Entry_8247F240;

typedef struct Data_8247F240 {
    char pad00[0x234];
    char sub234[0x604];        /* 0x234 */
    Entry_8247F240 entries[4]; /* 0x838 */
    int mode;                  /* 0x18b8 */
} Data_8247F240;

typedef struct Self_8247F240 {
    char pad00[0x20];
    char field20[0x28];  /* 0x20 */
    Data_8247F240 *data; /* 0x48 */
    char pad4c[0x7c];
    void **ui; /* 0xc8 */
    char padcc[0x24];
    int field_f0; /* 0xf0 */
} Self_8247F240;

typedef struct GlobalInner2_8247F240 {
    char pad00[0x08];
    unsigned char flags; /* 0x08 */
} GlobalInner2_8247F240;

typedef struct GlobalInner_8247F240 {
    char pad00[0x08];
    GlobalInner2_8247F240 *inner2; /* 0x08 */
} GlobalInner_8247F240;

typedef struct Global_8247F240 {
    char pad00[0xf0];
    GlobalInner_8247F240 *inner; /* 0xf0 */
} Global_8247F240;

struct PtrList_8247F240 {
    void **begin;
    void **end;
    void **cap;

    unsigned int size() const
    {
        return end - begin;
    }

    void *&operator[](unsigned int pos)
    {
        return *(begin + pos);
    }
};

struct PtrVec_8247F240 {
    char pad00[0x20];
    PtrList_8247F240 remotes;
};

extern "C" {
Mgr_8247F240 *fn_82270B70(void);
void fn_82672C20(void *ui, const char *name, int a, int b);
void fn_8234F338(void *sub, int id, int *a, int *b);
void fn_8234F298(void *sub, int idx, int *a, int *b);
void fn_8225F160(void);
PtrVec_8247F240 *fn_8225C590(void);
int fn_8247E6E8(void *first);
void fn_82270040(int slot, void *a, void *b, int *c, int *d, int e, int arg2);

extern Global_8247F240 *lbl_83265988;
}

static __forceinline void *FirstElem(PtrVec_8247F240 *v)
{
    return 0U < v->remotes.size() ? v->remotes[0] : 0;
}

extern "C" void fn_8247F240(Self_8247F240 *self, int arg2)
{
    ItemList_8247F240 *list = fn_82270B70()->list;
    Item_8247F240 *it;
    Data_8247F240 *data;
    int slots[4];
    int out54;
    int out50;
    int i;

    for (it = list->begin; it != list->end; ++it) {
        Target_8247F240 *sub = it->sub;
        if (sub != 0) {
            __vector4 pos = it->pos;
            sub->f520 = 0.0f;
            sub->i544 = 1;
            sub->i548 = 1;
            sub->i534 = 0;
            sub->pos = pos;
        }
    }

    data = self->data;
    slots[0] = 9;
    slots[1] = 9;
    slots[2] = 9;
    slots[3] = 9;

    switch (data->mode) {
    case 0:
        slots[0] = 5;
        slots[1] = 7;
        break;
    case 1:
        slots[0] = 5;
        slots[1] = 6;
        slots[2] = 7;
        slots[3] = 8;
        break;
    case 2: {
        unsigned int count = 0;
        for (i = 0; i < 4; ++i) {
            if (self->data->entries[i].state != 4) {
                ++count;
            }
        }
        switch (count) {
        case 1:
            slots[0] = 0;
            break;
        case 2:
            slots[0] = 0;
            slots[1] = 4;
            break;
        case 3:
            slots[0] = 0;
            slots[1] = 2;
            slots[2] = 4;
            break;
        case 4:
            slots[0] = 0;
            slots[1] = 1;
            slots[2] = 3;
            slots[3] = 4;
            break;
        }
        break;
    }
    case 3:
        return;
    }

    fn_82672C20(*self->ui, "HideAllAvatarTags", 0, 0);
    self->field_f0 = 0;
    out54 = 0;
    out50 = 0;

    for (i = 0; i < 4; ++i) {
        Data_8247F240 *d = self->data;
        Entry_8247F240 *e = &d->entries[i];
        int state = e->state;
        int mode;
        int hide;

        if (state == 4) {
            continue;
        }
        if (e->flag != 0) {
            fn_82270040(slots[i], self->field20, 0, 0, 0, 1, arg2);
            continue;
        }
        mode = d->mode;
        if (state == 2) {
            if (mode != 1 || (i % 2) == 0) {
                fn_8234F338(d->sub234, e->id, &out54, &out50);
            }
        } else {
            int idx = i;
            if (mode == 1 && (i % 2) != 0) {
                idx = i - 1;
            }
            fn_8234F298(d->sub234, idx, &out54, &out50);
        }

        fn_8225F160();
        if (lbl_83265988 != 0 && (lbl_83265988->inner->inner2->flags & 0x10) != 0 && e->state != 2) {
            hide = 1;
        } else {
            hide = 0;
        }
        if (e->state == 3) {
            PtrVec_8247F240 *v = fn_8225C590();
            void *first = FirstElem(v);
            if (first != 0) {
                hide = fn_8247E6E8(first);
            } else {
                hide = 0;
            }
        }
        {
            int showIcon = (e->state != 0);
            int *p50 = hide ? 0 : &out50;
            int *p54 = hide ? 0 : &out54;
            fn_82270040(slots[i], 0, e->field0c, p54, p50, showIcon, arg2);
        }
    }
}
