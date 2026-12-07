typedef struct Entity_823A1558 {
    char pad0[0x20];
    float value;
} Entity_823A1558;

typedef struct Slot_823A1558 {
    Entity_823A1558 **items;
    char pad4[0xc];
    int current;
} Slot_823A1558;

typedef struct SlotList_823A1558 {
    Slot_823A1558 **slots;
} SlotList_823A1558;

typedef struct Selector_823A1558 Selector_823A1558;

typedef struct SelectorVtbl_823A1558 {
    void *pad0;
    int (*getDefault)(Selector_823A1558 *self);
    void *pad8[30];
    int (*getTarget)(Selector_823A1558 *self);
    void *pad84[4];
    int (*getSlotIndex)(Selector_823A1558 *self);
    int (*getEntityIndex)(Selector_823A1558 *self);
} SelectorVtbl_823A1558;

struct Selector_823A1558 {
    SelectorVtbl_823A1558 *vtbl;
    char pad4[8];
    int slotIndex;
    char pad10[0x3c];
    int fixedSlot;
    int fixedTarget;
};

typedef struct Game_823A1558 {
    char pad0[8];
    SlotList_823A1558 *slotList;
    char padC[0xc8];
    int camera;
    char padD8[0x208];
    Selector_823A1558 *selector;
} Game_823A1558;

typedef struct State_823A1558 {
    char pad0[4];
    unsigned int mode;
    Game_823A1558 *game;
    int target;
    char pad10[4];
    int active;
    char pad18[4];
    float elapsed;
    float duration;
} State_823A1558;

extern void fn_822A0AD8(int camera, int target, float duration);
extern void fn_822A0BC8(int camera, int target, float duration, char *focus);
extern char *fn_822ABA88(Entity_823A1558 *entity, int index);
extern int fn_82399CB8(Game_823A1558 *game);

#define SLOT_ENTITY(slot) ((slot)->items[(slot)->current])

void fn_823A1558(State_823A1558 *self)
{
    Game_823A1558 *game;
    Slot_823A1558 *slot;
    Slot_823A1558 *first;
    Slot_823A1558 *second;
    int slotIndex;
    int index;

    self->elapsed = 0.0f;
    switch (self->mode) {
    case 10:
        game = self->game;
        index = game->selector->fixedTarget;
        slot = game->slotList->slots[game->selector->fixedSlot];
        fn_822A0BC8(game->camera, self->target, self->duration, fn_822ABA88(SLOT_ENTITY(slot), index) + 0x30);
        self->active = 0;
        return;
    case 11:
        slotIndex = self->game->selector->vtbl->getSlotIndex(self->game->selector);
        index = self->game->selector->vtbl->getEntityIndex(self->game->selector);
        game = self->game;
        slot = game->slotList->slots[slotIndex];
        fn_822A0BC8(game->camera, self->target, self->duration, fn_822ABA88(SLOT_ENTITY(slot), index) + 0x30);
        self->active = 0;
        return;
    case 12:
        index = self->game->selector->vtbl->getTarget(self->game->selector);
        game = self->game;
        slot = game->slotList->slots[game->selector->slotIndex];
        fn_822A0BC8(game->camera, self->target, self->duration, fn_822ABA88(SLOT_ENTITY(slot), index) + 0x30);
        self->active = 0;
        return;
    case 15:
        game = self->game;
        first = game->slotList->slots[0];
        second = game->slotList->slots[1];
        if ((int)SLOT_ENTITY(first)->value != (int)SLOT_ENTITY(second)->value) {
            slotIndex = fn_82399CB8(game);
        } else {
            slotIndex = game->selector->vtbl->getDefault(game->selector);
        }
        game = self->game;
        slot = game->slotList->slots[slotIndex];
        fn_822A0BC8(game->camera, self->target, self->duration, (char *)SLOT_ENTITY(slot) + 0xa8);
        self->active = 0;
        return;
    default:
        fn_822A0AD8(self->game->camera, self->target, self->duration);
        self->active = 0;
        return;
    }
    fn_822A0BC8(game->camera, self->target, self->duration, fn_822ABA88(SLOT_ENTITY(slot), index) + 0x30);
    self->active = 0;
}
