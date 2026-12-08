typedef struct Entry_8243E640 {
    char padding[0x48];
    unsigned int rank;
    int available;
} Entry_8243E640;

typedef struct Entries_8243E640 {
    char padding[0x14];
    int descending;
} Entries_8243E640;

extern Entry_8243E640 *fn_8243E578(Entries_8243E640 *entries, int id);

int fn_8243E640(Entries_8243E640 *entries, int leftId, int rightId)
{
    Entry_8243E640 *left = fn_8243E578(entries, leftId);
    Entry_8243E640 *right = fn_8243E578(entries, rightId);
    unsigned int leftRank;
    unsigned int rightRank;

    if (left == 0 || right == 0 || left->available != 1) {
        return 0;
    }
    if (right->available != 1) {
        return 1;
    }
    leftRank = left->rank;
    rightRank = right->rank;
    return (entries->descending ? rightRank <= leftRank : leftRank <= rightRank) ^
           ((~(rightRank ^ leftRank)) >> 31);
}
