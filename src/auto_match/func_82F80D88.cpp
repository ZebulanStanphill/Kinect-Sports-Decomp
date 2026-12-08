struct _s_ThrowInfo;
struct _s_CatchableType;

struct _s_CatchableTypeArray {
    int count;                            /* 0x0 */
    const _s_CatchableType *types[1];     /* 0x4 */
};

struct _s_ThrowInfo {
    unsigned int attributes;              /* 0x0 */
    void *unwind;                         /* 0x4 */
    void *forwardCompat;                  /* 0x8 */
    _s_CatchableTypeArray *catchables;    /* 0xc */
};

struct EHExceptionRecord {
    unsigned long code;                   /* 0x00 */
    unsigned long flags;                  /* 0x04 */
    EHExceptionRecord *next;              /* 0x08 */
    void *address;                        /* 0x0c */
    unsigned long parameterCount;         /* 0x10 */
    unsigned long magic;                  /* 0x14 */
    void *exceptionObject;                /* 0x18 */
    _s_ThrowInfo *throwInfo;              /* 0x1c */
};

struct _CONTEXT;
struct _xDISPATCHER_CONTEXT;

struct _s_HandlerType {
    unsigned int adjectives;              /* 0x0 */
    void *type;                           /* 0x4 */
    int catchObjectOffset;                /* 0x8 */
    void *addressOfHandler;               /* 0xc */
};

struct _s_TryBlockMapEntry {
    int tryLow;                           /* 0x00 */
    int tryHigh;                          /* 0x04 */
    int catchHigh;                        /* 0x08 */
    int catchCount;                       /* 0x0c */
    const _s_HandlerType *handlers;       /* 0x10 */
};

struct _s_FuncInfo {
    unsigned int magic;                   /* 0x0 */
    int maxState;                         /* 0x4 */
    void *unwindMap;                      /* 0x8 */
    unsigned int tryBlockCount;           /* 0xc */
};

struct ThreadData_82F80D88 {
    char pad0[0x7c];
    EHExceptionRecord *currentException;  /* 0x7c */
    _CONTEXT *currentContext;             /* 0x80 */
};

int GetCurrentState(unsigned long *frame, _xDISPATCHER_CONTEXT *dispatcher, const _s_FuncInfo *info);
void _inconsistency(void);
int _ValidateRead(const void *data, unsigned int size);
void terminate(void);
const _s_TryBlockMapEntry *_GetRangeOfTrysToCheck(unsigned long *frame, const _s_FuncInfo *info, int state,
                                                  unsigned int *start, unsigned int *end,
                                                  _xDISPATCHER_CONTEXT *dispatcher);
void CatchIt(EHExceptionRecord *record, unsigned long *registration, _CONTEXT *context,
             _xDISPATCHER_CONTEXT *dispatcher, const _s_FuncInfo *funcInfo, const _s_HandlerType *handler,
             const _s_CatchableType *catchable, const _s_TryBlockMapEntry *tryBlock, int catchDepth,
             unsigned long *markerFrame, unsigned char recursive);
void FindHandlerForForeignException(EHExceptionRecord *record, unsigned long *registration, _CONTEXT *context,
                                    _xDISPATCHER_CONTEXT *dispatcher, const _s_FuncInfo *funcInfo, int state,
                                    int catchDepth, unsigned long *markerFrame);
extern "C" {
ThreadData_82F80D88 *_getptd(void);
int __TypeMatch(const _s_HandlerType *handler, const _s_CatchableType *catchable, const _s_ThrowInfo *thrown);
}

#define IS_CXX_EXCEPTION(record)                                                                           \
    ((record)->code == 0xe06d7363 && (record)->parameterCount == 3 &&                                      \
     ((record)->magic == 0x19930520 || (record)->magic == 0x19930521 || (record)->magic == 0x19930522))

void FindHandler(EHExceptionRecord *record, unsigned long *registration, _CONTEXT *context,
                 _xDISPATCHER_CONTEXT *dispatcher, const _s_FuncInfo *funcInfo, unsigned char recursive,
                 int catchDepth, unsigned long *markerFrame)
{
    int state;
    unsigned int start;
    unsigned int end;
    const _s_TryBlockMapEntry *tryBlock;
    const _s_HandlerType *handler;
    const _s_CatchableType *const *catchables;
    int handlerCount;
    int catchableCount;

    state = GetCurrentState(registration, dispatcher, funcInfo);
    if (state < -1 || state >= funcInfo->maxState) {
        _inconsistency();
    }
    if (IS_CXX_EXCEPTION(record)) {
        if (record->throwInfo == 0) {
            if (_getptd()->currentException == 0) {
                return;
            }
            record = _getptd()->currentException;
            context = _getptd()->currentContext;
            if (!_ValidateRead(record, 1)) {
                _inconsistency();
            }
            if (IS_CXX_EXCEPTION(record) && record->throwInfo == 0) {
                _inconsistency();
            }
        }
    }
    if (IS_CXX_EXCEPTION(record)) {
        if (funcInfo->tryBlockCount > 0) {
            tryBlock = _GetRangeOfTrysToCheck(registration, funcInfo, state, &start, &end, dispatcher);
            for (; start < end; start++, tryBlock++) {
                if (tryBlock->tryLow > state || state > tryBlock->tryHigh) {
                    continue;
                }
                handler = tryBlock->handlers;
                for (handlerCount = tryBlock->catchCount; handlerCount > 0; handlerCount--, handler++) {
                    catchables = record->throwInfo->catchables->types;
                    for (catchableCount = record->throwInfo->catchables->count; catchableCount > 0;
                         catchableCount--, catchables++) {
                        if (__TypeMatch(handler, *catchables, record->throwInfo)) {
                            CatchIt(record, registration, context, dispatcher, funcInfo, handler, *catchables,
                                    tryBlock, catchDepth, markerFrame, recursive);
                            goto next_try_block;
                        }
                    }
                }
            next_try_block:;
            }
        }
    } else if (funcInfo->tryBlockCount > 0) {
        if (recursive) {
            terminate();
        } else {
            FindHandlerForForeignException(record, registration, context, dispatcher, funcInfo, state,
                                           catchDepth, markerFrame);
        }
    }
}
