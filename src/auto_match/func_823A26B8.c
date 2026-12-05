typedef struct Oscillator_82278B40 {
    float period;
    float frequency;
    float elapsed;
    float value;
    int mode;
} Oscillator_82278B40;

typedef struct Item_823A26B8 {
    int pad[2];
    unsigned int count;
} Item_823A26B8;

typedef struct Slot_823A26B8 {
    Item_823A26B8 **items;
    int pad[3];
    int index;
} Slot_823A26B8;

typedef struct Vector_823A26B8 {
    Slot_823A26B8 **first;
    Slot_823A26B8 **last;
} Vector_823A26B8;

typedef struct Group_823A26B8 {
    int pad[2];
    Vector_823A26B8 *slots;
    char padC[0xb9c - 0xc];
    Oscillator_82278B40 oscillator;
} Group_823A26B8;

typedef struct Owner_823A26B8 {
    int pad[2];
    Group_823A26B8 *group;
} Owner_823A26B8;

typedef struct Entity_823A26B8 {
    char pad[0x118];
    int p118;
} Entity_823A26B8;

extern int fn_82278B40(Oscillator_82278B40 *self);
extern Entity_823A26B8 *fn_822ABA88(Item_823A26B8 *item, unsigned int index);
extern void fn_8234B020(int p);

void fn_823A26B8(Owner_823A26B8 *owner)
{
    int i;
    unsigned int j;
    Group_823A26B8 *group;
    Vector_823A26B8 *slots;
    Slot_823A26B8 *slot;
    Entity_823A26B8 *entity;

    fn_82278B40(&owner->group->oscillator);
    i = 0;
    group = owner->group;
    slots = group->slots;
    if (0 < slots->last - slots->first) {
        do {
            slot = slots->first[i];
            j = 0;
            if (slot->items[slot->index]->count > 0) {
                do {
                    entity = fn_822ABA88(slot->items[slot->index], j);
                    fn_8234B020(entity->p118 + 0x2c0);
                    j++;
                } while (j < slot->items[slot->index]->count);
            }
            slots = group->slots;
            i++;
        } while (i < slots->last - slots->first);
    }
}
