typedef struct Slot_829D58D8 {
    int state;
    int pad04;
    int attached;
    char pad0c[12];
} Slot_829D58D8;

typedef struct Client_829D58D8 {
    char pad00[0x140];
    unsigned int slot;
    char pad144[0xc];
} Client_829D58D8;

typedef struct Manager_829D58D8 {
    Slot_829D58D8 slots[8];
    Client_829D58D8 clients[6];
    char pad8a0[0x24975 - 0x8a0];
    unsigned char changed;
} Manager_829D58D8;

typedef struct Request_829D58D8 {
    char pad00[0x54];
    unsigned int oldSlot;
} Request_829D58D8;

unsigned int fn_829D58D8(Manager_829D58D8 *self, Request_829D58D8 *request, int clientIndex,
                         unsigned int newSlot, unsigned int flags)
{
    Client_829D58D8 *client = &self->clients[clientIndex];
    Manager_829D58D8 *manager = self;
    unsigned int result = -2;
    unsigned int i;
    Slot_829D58D8 *slot;

    if (flags & 0x20) {
        unsigned int oldSlot;
        request->oldSlot = client->slot;
        oldSlot = client->slot;
        if (oldSlot < 8) {
            Slot_829D58D8 *old = &manager->slots[oldSlot];
            old->state = 1;
            if (newSlot < 8 && manager->slots[newSlot].attached != 0) {
                old->attached = 0;
                manager->changed = 1;
            }
        }
        result = newSlot;
        if (newSlot == (unsigned int)-2)
            goto allocate;
        slot = &manager->slots[newSlot];
        if (slot->state == 2) {
            Client_829D58D8 *other = manager->clients;
            for (i = 0; i < 6; ++i, ++other) {
                if (other->slot == newSlot) {
                    other->slot = -1;
                    slot->attached = 0;
                    manager->changed = 1;
                    break;
                }
            }
        }
        slot->state = 3;
    } else {
        if (client->slot >= 8)
            goto allocate;
        result = client->slot;
    }

    if (result != (unsigned int)-2)
        return result;

allocate:
    slot = manager->slots;
    for (i = 0; i < 8; ++i, ++slot) {
        if (slot->state == 0) {
            slot->state = 3;
            result = i;
            break;
        }
    }
    return result;
}
