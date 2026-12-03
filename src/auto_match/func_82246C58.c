typedef struct Entry_82246C58 {
    int f0;
    unsigned int id;
    int f8;
    int fc;
    int state;
    char pad14[0x1c];
} Entry_82246C58;

typedef struct Player_82246C58 {
    int f0;
    unsigned int id;
} Player_82246C58;

typedef struct Owned_82246C58 {
    char pad[0x20];
    char member[1];
} Owned_82246C58;

typedef struct Global_82246C58 {
    int handle;
    char pad4[0x24];
    Entry_82246C58 entries[4];
    Owned_82246C58 *owned;
    Player_82246C58 *player;
} Global_82246C58;

typedef struct Callbacks_82246C58 {
    char pad[0x20];
    int (*check)(void);
} Callbacks_82246C58;

typedef struct Settings_82246C58 {
    char pad[0x20];
    int enabled;
} Settings_82246C58;

typedef struct Triple_82246C58 {
    int a;
    int b;
    int c;
} Triple_82246C58;

typedef struct Self_82246C58 {
    char pad[0x38];
    void *queue;
    char pad3c[0x10];
    int handle;
} Self_82246C58;

extern int fn_82247000(void *queue);
extern void fn_822471C8(void *queue, int a);
extern int fn_822A21A8(void);
extern void fn_82514888(Triple_82246C58 *t);
extern void fn_8251CC50(int a, int b);
/* Handle equality (fn_825200A8 is defined returning unsigned char; the original tests the result
   as a full word here). */
extern int fn_825200A8(int *a, int *b);
extern void fn_822314E8(void *p);
extern void fn_8265CA20(void *p);
extern Global_82246C58 lbl_832960A0;
extern Callbacks_82246C58 lbl_83276774;
extern Settings_82246C58 lbl_831D1298;

static int StateOf_82246C58(Global_82246C58 *g, unsigned int id)
{
    int i;
    for (i = 0; i < 4; i++) {
        Entry_82246C58 *e = &g->entries[i];
        if (id == e->id)
            return e->state;
    }
    return 2;
}

static void Reset_82246C58(void)
{
    Triple_82246C58 t;
    t.a = 0;
    t.b = 0;
    t.c = 0;
    fn_82514888(&t);
}

static int IsValid_82246C58(int *p)
{
    if (p == 0)
        return 0;
    return *p != 0;
}

void fn_82246C58(Self_82246C58 *self)
{
    Global_82246C58 *g;
    unsigned int id;

    if (self->queue != 0) {
        while (fn_82247000(self->queue) < 5)
            fn_822471C8(self->queue, 0);
    }
    g = &lbl_832960A0;
    id = g->player != 0 ? g->player->id : 0;
    if (id == 0) {
        Reset_82246C58();
    } else if (StateOf_82246C58(g, id) == 1) {
        if ((lbl_83276774.check != 0 ? lbl_83276774.check() : 0) == 0)
            return;
        if (lbl_831D1298.enabled != 0 && fn_822A21A8() != 0)
            return;
        Reset_82246C58();
    } else if (IsValid_82246C58(&self->handle) && fn_825200A8(&self->handle, &g->handle) != 0) {
        Owned_82246C58 *old;
        fn_8251CC50(1, 1);
        g->handle = 0;
        old = g->owned;
        g->owned = 0;
        if (old != 0) {
            fn_822314E8(old->member);
            fn_8265CA20(old);
        }
    }
}
