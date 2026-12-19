#include "xdk/vectorintrinsics.h"

typedef struct Slot_82451668 {
    unsigned int owner;
    int index;
    short type;
    char padA[0x20 - 0xa];
    __vector4 position;
    unsigned char active, visible, dirty;
    int flags;
    int count;
} Slot_82451668;

typedef struct Context_82451668 {
    char pad0[0x11c];

    struct {
        char pad[0x10];
        Slot_82451668 slots[2];
    } *group;
} Context_82451668;

typedef struct Service_82451668 Service_82451668;

struct Service_82451668 {
    struct {
        void *pad[2];
        void (*vf08)(Service_82451668 *);
    } *vt;

    unsigned int *owner;
};

typedef struct Handle_82451668 {
    struct {
        char pad[0x244];

        struct {
            char pad[0x38];
            int enabled;
        } *state;
    } *item;

    void *rep;
} Handle_82451668;

typedef struct Main_82451668 {
    char pad[0x30];
    Handle_82451668 *begin, *end;
    char pad38[0xd4 - 0x38];

    struct {
        char pad[0x78];
        int *event;
    } *manager;
} Main_82451668;

typedef struct State_82451668 {
    char pad[0x40];
    Main_82451668 **main;
    Service_82451668 *service;
} State_82451668;

extern Context_82451668 *fn_8242C1B8(Main_82451668 *);
extern void fn_82338F98(Context_82451668 *);
extern void fn_82529320(unsigned int, int);
extern Handle_82451668 *fn_82522588(Handle_82451668 *, Handle_82451668 *);
extern void fn_822315A0(void *);
extern void fn_8229CFB8(int *, int, int);
extern void fn_82434960(State_82451668 *);

void fn_82451668(State_82451668 *self)
{
    Context_82451668 *ctx = fn_8242C1B8(*self->main);
    Service_82451668 *service;
    Main_82451668 *main;
    Handle_82451668 *it;
    unsigned int owner;
    Slot_82451668 *slot;
    int i;
    fn_82338F98(ctx);
    owner = *self->service->owner;
    slot = ctx->group->slots;
    for (i = 0; i < 2; ++i, ++slot) {
        if (slot->owner == owner) {
            slot->owner = 0;
            slot->active = 0;
            slot->visible = 0;
            slot->index = -1;
            slot->type = 91;
            slot->position = __VMXGetReg(77);
            slot->dirty = 0;
            slot->flags = 0;
            slot->count = 0;
        }
    }
    service = self->service;
    service->vt->vf08(service);
    if (*service->owner) {
        fn_82529320(*service->owner, 0);
        *service->owner = 0;
    }
    main = *self->main;
    for (it = main->begin; it != main->end; ++it) {
        Handle_82451668 tmp;
        fn_82522588(&tmp, it)->item->state->enabled = 0;
        if (tmp.rep)
            fn_822315A0(tmp.rep);
    }
    fn_8229CFB8((*self->main)->manager->event, 0, 0);
    fn_82434960(self);
}
