struct EHExceptionRecord {
    unsigned long exceptionCode; /* 0x0 */
};

struct _CONTEXT;

struct _xDISPATCHER_CONTEXT;

struct TypeDescriptor {
    const void *vtable; /* 0x0 */
    void *spare;        /* 0x4 */
    char name[1];       /* 0x8 */
};

struct _s_HandlerType {
    unsigned int adjectives; /* 0x0 */
    TypeDescriptor *type;    /* 0x4 */
    int catchObjectOffset;   /* 0x8 */
    void *addressOfHandler;  /* 0xc */
};

struct _s_CatchableType;

struct _s_TryBlockMapEntry {
    int tryLow;                   /* 0x00 */
    int tryHigh;                  /* 0x04 */
    int catchHigh;                /* 0x08 */
    int nCatches;                 /* 0x0c */
    _s_HandlerType *handlerArray; /* 0x10 */
};

struct _s_FuncInfo {
    unsigned int magicNumber; /* 0x00 */
    int maxState;             /* 0x04 */
    void *unwindMap;          /* 0x08 */
    unsigned int nTryBlocks;  /* 0x0c */
};

struct ThreadData_82F80C10 {
    char pad0[0x74];
    void *translator; /* 0x74 */
};

extern "C" {
ThreadData_82F80C10 *_getptd(void);
int _CallSETranslator(EHExceptionRecord *record, unsigned long *registration, _CONTEXT *context,
                      _xDISPATCHER_CONTEXT *dispatcher, const _s_FuncInfo *funcInfo, int catchDepth,
                      unsigned long *markerFrame);
}

void _inconsistency(void);
const _s_TryBlockMapEntry *_GetRangeOfTrysToCheck(unsigned long *registration, const _s_FuncInfo *funcInfo,
                                                  int curState, unsigned int *start, unsigned int *end,
                                                  _xDISPATCHER_CONTEXT *dispatcher);
void CatchIt(EHExceptionRecord *record, unsigned long *registration, _CONTEXT *context,
             _xDISPATCHER_CONTEXT *dispatcher, const _s_FuncInfo *funcInfo, const _s_HandlerType *handler,
             const _s_CatchableType *catchable, const _s_TryBlockMapEntry *tryBlock, int catchDepth,
             unsigned long *markerFrame, unsigned char recursive);

void FindHandlerForForeignException(EHExceptionRecord *record, unsigned long *registration, _CONTEXT *context,
                                    _xDISPATCHER_CONTEXT *dispatcher, const _s_FuncInfo *funcInfo,
                                    int curState, int catchDepth, unsigned long *markerFrame)
{
    unsigned int start;
    unsigned int end;
    const _s_TryBlockMapEntry *tryBlock;
    const _s_HandlerType *handler;

    if (record->exceptionCode == 0x80000003)
        return;
    if (_getptd()->translator != 0 && _getptd()->translator != 0 && record->exceptionCode != 0xe0434f4d &&
        record->exceptionCode != 0xe0434352 &&
        _CallSETranslator(record, registration, context, dispatcher, funcInfo, catchDepth, markerFrame))
        return;
    if (funcInfo->nTryBlocks == 0)
        _inconsistency();
    tryBlock = _GetRangeOfTrysToCheck(registration, funcInfo, curState, &start, &end, dispatcher);
    for (; start < end; start++, tryBlock++) {
        if (curState >= tryBlock->tryLow && curState <= tryBlock->tryHigh) {
            handler = &tryBlock->handlerArray[tryBlock->nCatches - 1];
            if (handler->type == 0 || handler->type->name[0] == 0)
                CatchIt(record, registration, context, dispatcher, funcInfo, handler, 0, tryBlock, catchDepth,
                        markerFrame, 1);
        }
    }
}
