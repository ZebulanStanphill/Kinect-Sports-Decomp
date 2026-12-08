typedef struct Slot_82544E80 {
    unsigned int unknown[4];
    unsigned int high : 7;
    unsigned int mode : 2;
    unsigned int low : 23;
    unsigned int tail;
} Slot_82544E80;

typedef struct State_82544E80 {
    unsigned char unknown[0x18];
    unsigned __int64 dirty;
    unsigned char unknown20[0x47c - 0x20];
    Slot_82544E80 slots[20];
} State_82544E80;

extern void fn_8263CBB0(State_82544E80 *, int, void *, unsigned __int64);
extern void fn_82639990(State_82544E80 *, int, unsigned int);
extern void fn_82639380(State_82544E80 *, int, unsigned int);
extern void fn_82639528(State_82544E80 *, int, unsigned int);

void fn_82544E80(State_82544E80 *self)
{
    int index;
    for (index = 0; index < 16; ++index) {
        unsigned __int64 mask = 0x8000000000000000ULL >> (unsigned int)(index + 32);
        fn_8263CBB0(self, index, 0, mask);
        fn_82639990(self, index, 0);
        self->slots[index].mode = 1;
        self->dirty = mask | self->dirty;
        fn_82639380(self, index, 1);
        fn_82639528(self, index, 1);
    }
    index = 16;
    {
        int remaining = 4;
        do {
            fn_8263CBB0(self, index, 0, 0x8000000000000000ULL >> (unsigned int)(index + 32));
            ++index;
        } while (--remaining);
    }
}
