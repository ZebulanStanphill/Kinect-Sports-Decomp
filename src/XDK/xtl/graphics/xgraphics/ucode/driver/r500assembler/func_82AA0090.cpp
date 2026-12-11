struct R500RegisterAllocator {
    unsigned char full;
    char pad1[3];
    int count;
    unsigned char usedA[0x20];
    unsigned char usedB[0x20];
    unsigned char map[0x100];
    unsigned char list[0x1100];
    int hint;
    unsigned char Map(int index);
};

extern "C" void fn_82A9FBB0(void *bits, int idx);
extern "C" unsigned char fn_82A9FC18(void *bits, int idx);
extern "C" int fn_82A9FC88(void *bits, int hint);

unsigned char R500RegisterAllocator::Map(int idx)
{
    int slot;

    if (!fn_82A9FC18(this->usedA, idx)) {
        slot = fn_82A9FC88(this->usedB, this->hint);
        if (slot < 0) {
            this->full = 1;
            return 0;
        }
        this->hint = slot - 1;
        fn_82A9FBB0(this->usedA, idx);
        this->list[this->count] = idx;
        fn_82A9FBB0(this->usedB, slot);
        this->map[idx] = slot;
        this->count++;
    }
    return this->map[idx];
}
