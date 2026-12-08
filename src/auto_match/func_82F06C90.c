typedef struct State_82F06C90 {
    char reserved[0x1c28];
    int activeBlock;
} State_82F06C90;

typedef struct Block_82F06C90 {
    unsigned __int64 words[4];
} Block_82F06C90;

typedef struct Pair_82F06C90 {
    unsigned __int64 first;
    unsigned __int64 second;
} Pair_82F06C90;

int fn_82F06C90(State_82F06C90 *self, unsigned __int64 *blocks, unsigned __int64 *history,
                unsigned __int64 *pending)
{
    if (self->activeBlock > 0) {
        unsigned __int64 *second;
        unsigned __int64 *third;
        unsigned __int64 *fourth;
        if (history) {
            unsigned __int64 a = history[2];
            unsigned __int64 b = history[3];
            history[0] = a;
            history[1] = b;
            b = pending[3];
            a = pending[2];
            pending[0] = a;
            pending[1] = b;
        }
        second = blocks + 4;
        third = second + 4;
        fourth = third + 4;
        {
            unsigned __int64 *last = blocks + 1;
            switch (self->activeBlock) {
            case 1:
                blocks[0] = *second++;
                blocks[1] = *second++;
                *++last = *second++;
                last[1] = *second++;
                break;
            case 2:
                blocks[0] = *second++ = *third++;
                blocks[1] = *second++ = *third++;
                *++last = *second++ = *third++;
                last[1] = *second++ = *third++;
                break;
            default:
                blocks[0] = *second++ = *third++ = *fourth++;
                blocks[1] = *second++ = *third++ = *fourth++;
                *++last = *second++ = *third++ = *fourth++;
                last[1] = *second++ = *third++ = *fourth++;
            }
        }
        return 1;
    }
    return 0;
}
