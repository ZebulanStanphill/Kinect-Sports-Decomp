struct TableOwner_824B8FE0 {
    char padding[0x100];
    unsigned int *table;
};

static __forceinline void ClearSlot(TableOwner_824B8FE0 *self, int index)
{
    if (self->table[index] != 0) {
        self->table[index] = 0;
    }
}

extern "C" void fn_824B8FE0(TableOwner_824B8FE0 *self, unsigned int group)
{
    int base;

    switch (group) {
    case 0:
        base = 0;
        break;
    case 1:
        base = 0x52;
        break;
    case 2:
        base = 0x1e;
        break;
    case 3:
        base = 0x38;
        break;
    default:
        return;
    }

    ClearSlot(self, 0x1ab);
    ClearSlot(self, base + 0x152);
    ClearSlot(self, base + 0x14d);
    ClearSlot(self, base + 0x14c);
    ClearSlot(self, base + 0x14b);
    ClearSlot(self, base + 0x14a);
    ClearSlot(self, base + 0x156);
    ClearSlot(self, base + 0x158);
    ClearSlot(self, base + 0x157);
    ClearSlot(self, base + 0x14e);
    ClearSlot(self, base + 0x150);
    ClearSlot(self, base + 0x14f);
    ClearSlot(self, base + 0x151);
    ClearSlot(self, base + 0x148);
    ClearSlot(self, base + 0x149);
    ClearSlot(self, base + 0x154);
    ClearSlot(self, base + 0x155);
    ClearSlot(self, base + 0x147);
    ClearSlot(self, base + 0x153);
}
