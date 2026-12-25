typedef struct GroupFilter_8258F940 {
    char pad0[0x34];
    unsigned int lookupTable[32];
} GroupFilter_8258F940;

static void EnableBitfield(unsigned int *table, unsigned int a, unsigned int b)
{
    int i;

    for (i = 0; i < 32; i++) {
        if ((1 << i) & a) {
            table[i] |= b;
        }
        if ((1 << i) & b) {
            table[i] |= a;
        }
    }
}

static void DisableBitfield(unsigned int *table, unsigned int a, unsigned int b)
{
    int i;

    for (i = 0; i < 32; i++) {
        if ((1 << i) & a) {
            table[i] &= ~b;
        }
        if ((1 << i) & b) {
            table[i] &= ~a;
        }
    }
}

static __forceinline void EnablePair(GroupFilter_8258F940 *filter, int a, int b)
{
    filter->lookupTable[a] |= (1u << b);
    filter->lookupTable[b] |= (1u << a);
}

static __forceinline void DisablePair(GroupFilter_8258F940 *filter, int a, int b)
{
    filter->lookupTable[a] &= ~(1u << b);
    filter->lookupTable[b] &= ~(1u << a);
}

void fn_8258F940(GroupFilter_8258F940 *filter)
{
    unsigned int *table = filter->lookupTable;

    DisableBitfield(table, 0xfffffffe, 0xfffffffe);
    EnableBitfield(table, 1, 0xffefffff);
    EnableBitfield(table, 0xffefffff, 1);
    DisableBitfield(table, 0x100000, 0xfffffffe);
    EnablePair(filter, 21, 1);
    EnablePair(filter, 21, 2);
    EnablePair(filter, 21, 3);
    EnablePair(filter, 21, 5);
    EnablePair(filter, 21, 11);
    EnablePair(filter, 21, 12);
    EnablePair(filter, 7, 1);
    EnablePair(filter, 8, 1);
    EnablePair(filter, 8, 4);
    EnablePair(filter, 8, 5);
    EnablePair(filter, 8, 10);
    EnablePair(filter, 8, 11);
    EnablePair(filter, 8, 15);
    DisablePair(filter, 8, 12);
    DisablePair(filter, 8, 13);
    EnablePair(filter, 6, 10);
    EnablePair(filter, 16, 1);
    EnablePair(filter, 16, 2);
    EnablePair(filter, 16, 3);
    EnablePair(filter, 16, 4);
    EnablePair(filter, 16, 12);
    EnablePair(filter, 9, 1);
    EnablePair(filter, 9, 2);
    EnablePair(filter, 9, 3);
    EnablePair(filter, 9, 5);
    EnablePair(filter, 9, 12);
    DisablePair(filter, 9, 13);
    DisablePair(filter, 0, 18);
    EnablePair(filter, 12, 1);
    EnablePair(filter, 12, 2);
    EnablePair(filter, 12, 3);
    EnablePair(filter, 12, 4);
    EnablePair(filter, 12, 5);
    EnablePair(filter, 12, 10);
    EnablePair(filter, 12, 11);
    DisablePair(filter, 12, 12);
    DisablePair(filter, 12, 13);
    DisablePair(filter, 12, 17);
    DisablePair(filter, 12, 18);
    EnablePair(filter, 13, 1);
    EnablePair(filter, 13, 3);
    EnablePair(filter, 13, 5);
    DisablePair(filter, 13, 2);
    DisablePair(filter, 13, 4);
    DisablePair(filter, 13, 13);
    DisablePair(filter, 13, 17);
    DisablePair(filter, 13, 18);
    EnablePair(filter, 15, 2);
    EnablePair(filter, 15, 4);
    EnablePair(filter, 15, 5);
    EnablePair(filter, 15, 10);
    EnablePair(filter, 15, 11);
    EnablePair(filter, 15, 18);
    EnablePair(filter, 18, 3);
    EnablePair(filter, 18, 5);
    EnablePair(filter, 18, 11);
    EnablePair(filter, 18, 19);
    DisablePair(filter, 18, 1);
    DisablePair(filter, 18, 2);
    DisablePair(filter, 18, 4);
    DisablePair(filter, 18, 10);
    DisablePair(filter, 18, 17);
    DisablePair(filter, 18, 18);
    EnablePair(filter, 2, 1);
    EnablePair(filter, 2, 2);
    EnablePair(filter, 2, 3);
    EnablePair(filter, 2, 4);
    EnablePair(filter, 2, 5);
    EnablePair(filter, 2, 10);
    EnablePair(filter, 2, 11);
    EnablePair(filter, 2, 17);
    EnablePair(filter, 2, 19);
    EnablePair(filter, 1, 3);
    EnablePair(filter, 1, 11);
    EnablePair(filter, 1, 17);
    EnablePair(filter, 1, 19);
    EnablePair(filter, 5, 3);
    EnablePair(filter, 5, 10);
    EnablePair(filter, 5, 11);
    EnablePair(filter, 5, 17);
    EnablePair(filter, 5, 19);
    DisablePair(filter, 5, 5);
    EnablePair(filter, 4, 3);
    EnablePair(filter, 4, 4);
    EnablePair(filter, 4, 10);
    EnablePair(filter, 4, 11);
    EnablePair(filter, 4, 17);
    EnablePair(filter, 4, 19);
    EnablePair(filter, 3, 3);
    EnablePair(filter, 3, 10);
    EnablePair(filter, 3, 11);
    EnablePair(filter, 3, 19);
    EnablePair(filter, 11, 10);
    EnablePair(filter, 11, 11);
    EnablePair(filter, 11, 19);
    EnablePair(filter, 10, 17);
    EnablePair(filter, 10, 19);
    EnablePair(filter, 19, 17);
}
