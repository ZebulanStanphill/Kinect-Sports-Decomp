typedef struct Entry_8243E640 {
    char padding[0x48];
    int rank;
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

    if (left == 0 || right == 0) {
        return 0;
    }
    if (left->available != 1 && right->available != 1) {
        return 0;
    }
    if (left->available != 1) {
        return 0;
    }
    if (right->available != 1) {
        return 1;
    }
    if (entries->descending) {
        return left->rank < right->rank;
    }
    return right->rank < left->rank;
}
