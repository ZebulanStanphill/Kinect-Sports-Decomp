struct _s_TryBlockMapEntry {
    int tryLow;     /* 0x00 */
    int tryHigh;    /* 0x04 */
    int catchHigh;  /* 0x08 */
    int nCatches;   /* 0x0c */
    void *handlers; /* 0x10 */
};

struct _s_FuncInfo {
    int pad[3];
    unsigned int nTryBlocks;          /* 0x0c */
    _s_TryBlockMapEntry *tryBlockMap; /* 0x10 */
};

struct _xDISPATCHER_CONTEXT {
    unsigned long controlPc; /* 0x00 */
};

int __StateFromControlPc(const _s_FuncInfo *info, unsigned long pc);
void _inconsistency(void);

const _s_TryBlockMapEntry *_GetRangeOfTrysToCheck(unsigned long *frame, const _s_FuncInfo *info, int curState,
                                                  unsigned int *start, unsigned int *end,
                                                  _xDISPATCHER_CONTEXT *context)
{
    unsigned int count = info->nTryBlocks;
    const _s_TryBlockMapEntry *outer = 0;
    int state = __StateFromControlPc(info, context->controlPc);
    unsigned int i;

    if (count == 0) {
        _inconsistency();
    }
    *end = (unsigned int)-1;
    *start = (unsigned int)-1;
    for (i = count; i != 0; i--) {
        const _s_TryBlockMapEntry *entry = &info->tryBlockMap[i - 1];

        if (state > entry->tryHigh && state <= entry->catchHigh) {
            break;
        }
    }
    if (i != 0) {
        outer = &info->tryBlockMap[i - 1];
    }
    for (i = 0; i < count; i++) {
        const _s_TryBlockMapEntry *entry = &info->tryBlockMap[i];

        if ((outer == 0 || (entry->tryLow > outer->tryHigh && entry->tryHigh <= outer->catchHigh)) &&
            curState >= entry->tryLow && curState <= entry->tryHigh) {
            if (*start == (unsigned int)-1) {
                *start = i;
            }
            *end = i + 1;
        }
    }
    if (*start == (unsigned int)-1) {
        *start = 0;
        *end = 0;
        return 0;
    }
    return &info->tryBlockMap[*start];
}
