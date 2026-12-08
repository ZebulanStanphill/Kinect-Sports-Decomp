typedef struct State_82F06BE8 {
    char pad[0x1c28];
    int historyLength;
} State_82F06BE8;

typedef struct Block_82F06BE8 {
    unsigned __int64 first;
    unsigned __int64 second;
} Block_82F06BE8;

int fn_82F06BE8(State_82F06BE8 *self, Block_82F06BE8 *history, unsigned __int64 *first,
                unsigned __int64 *second)
{
    Block_82F06BE8 *middle;
    Block_82F06BE8 *last;

    if (self->historyLength > 0) {
        if (first != 0) {
            *first = first[1];
            *second = second[1];
        }
        middle = history + 1;
        last = middle + 1;
        switch (self->historyLength) {
        case 1:
            history->first = middle->first;
            history->second = middle->second;
            return 1;
        case 2:
            history->first = middle->first = last->first;
            history->second = middle->second = last->second;
            return 1;
        default:
            history->first = middle->first = last->first = last[1].first;
            history->second = middle->second = last->second = last[1].second;
            return 1;
        }
    }
    return 0;
}
