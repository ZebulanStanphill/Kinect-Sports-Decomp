// C++ EH: the frame handler body. On unwind it runs the frame's unwind actions (or restores the
// saved unwind context); otherwise it hands the C++ exception to a newer handler or finds a catch.

#include <excpt.h>

struct _CONTEXT;
struct _xDISPATCHER_CONTEXT;

struct _s_FuncInfo {
    unsigned int magicNumber;
    int maxState;
    void *pUnwindMap;
    unsigned int nTryBlocks;
};

struct EHExceptionRecord;

typedef int (*ForwardHandler_82F81040)(EHExceptionRecord *pExcept, unsigned long *pRN, _CONTEXT *pContext,
                                       _xDISPATCHER_CONTEXT *pDC, const _s_FuncInfo *pFuncInfo,
                                       int catchDepth, unsigned long *pMarkerRN, int recursive);

typedef struct ThrowInfo_82F81040 {
    unsigned int attributes;
    void *pmfnUnwind;
    ForwardHandler_82F81040 pForwardCompat;
} ThrowInfo_82F81040;

struct EHExceptionRecord {
    unsigned int ExceptionCode;
    unsigned int ExceptionFlags;
    char pad8[8];
    unsigned int NumberParameters;  /* 0x10 */
    unsigned int magicNumber;       /* 0x14 */
    void *pExceptionObject;         /* 0x18 */
    ThrowInfo_82F81040 *pThrowInfo; /* 0x1c */
};

typedef struct FrameObject_82F81040 {
    void *object;
    void (*destroy)(void *object);
} FrameObject_82F81040;

typedef struct FrameRecord_82F81040 {
    char pad0[8];
    FrameObject_82F81040 *pending; /* 0x8 */
} FrameRecord_82F81040;

typedef struct FrameLink_82F81040 {
    char pad0[4];
    FrameRecord_82F81040 *record; /* 0x4 */
} FrameLink_82F81040;

struct _xDISPATCHER_CONTEXT {
    unsigned long controlPc;
    unsigned long imageBase;
    FrameLink_82F81040 *link;
};

typedef struct UnwindContext_82F81040 {
    char pad0[0x30];
    unsigned __int64 controlPc;
    unsigned __int64 imageBase;
    unsigned __int64 link;
} UnwindContext_82F81040;

typedef struct Ptd_82F81040 {
    char pad0[0x8c];
    UnwindContext_82F81040 *pUnwindContext;
} Ptd_82F81040;

void _inconsistency(void);
void terminate(void);
void __FrameUnwindToEmptyState(unsigned long *pRN, _xDISPATCHER_CONTEXT *pDC, const _s_FuncInfo *pFuncInfo);
void FindHandler(EHExceptionRecord *pExcept, unsigned long *pRN, _CONTEXT *pContext,
                 _xDISPATCHER_CONTEXT *pDC, const _s_FuncInfo *pFuncInfo, unsigned char recursive,
                 int catchDepth, unsigned long *pMarkerRN);

extern "C" {
Ptd_82F81040 *_getptd(void);
void *_GetUnwindContext(void);
void _MoveContext(void *pTarget, void *pSource);
void _FindAndUnlinkFrame(FrameObject_82F81040 *pFrame);
int _IsExceptionObjectToBeDestroyed(void *pObject);
}

extern "C" int __InternalCxxFrameHandler(EHExceptionRecord *pExcept, unsigned long *pRN, _CONTEXT *pContext,
                                         _xDISPATCHER_CONTEXT *pDC, const _s_FuncInfo *pFuncInfo,
                                         int catchDepth, unsigned long *pMarkerRN, unsigned char recursive)
{
    if (pExcept->ExceptionFlags & 0x66) {
        if (pFuncInfo->maxState != 0 && catchDepth == 0) {
            if ((pExcept->ExceptionFlags & 0x20) && _GetUnwindContext() != 0) {
                if (_getptd()->pUnwindContext == 0) {
                    _inconsistency();
                }
                _MoveContext(_getptd()->pUnwindContext, pContext);
                _getptd()->pUnwindContext->controlPc = pDC->controlPc;
                _getptd()->pUnwindContext->imageBase = pDC->imageBase;
                _getptd()->pUnwindContext->link = (unsigned long)pDC->link;
                _MoveContext(pContext, _GetUnwindContext());
            } else {
                __FrameUnwindToEmptyState(pRN, pDC, pFuncInfo);
                if (pFuncInfo->nTryBlocks != 0) {
                    FrameRecord_82F81040 *record = pDC->link->record;

                    if (record != 0 && record->pending != 0) {
                        FrameObject_82F81040 *pending = record->pending;

                        _FindAndUnlinkFrame(pending);
                        if (_IsExceptionObjectToBeDestroyed(pending->object) && pending->destroy != 0) {
                            __try {
                                pending->destroy(pending->object);
                            } __except (EXCEPTION_EXECUTE_HANDLER) {
                                terminate();
                            }
                            pending->object = 0;
                        }
                        record->pending = 0;
                    }
                }
            }
        }
    } else if (pFuncInfo->nTryBlocks != 0) {
        if (pExcept->ExceptionCode == 0xe06d7363 && pExcept->NumberParameters >= 3 &&
            pExcept->magicNumber > 0x19930522 && pExcept->pThrowInfo->pForwardCompat != 0) {
            return pExcept->pThrowInfo->pForwardCompat(pExcept, pRN, pContext, pDC, pFuncInfo, catchDepth,
                                                       pMarkerRN, recursive);
        }
        FindHandler(pExcept, pRN, pContext, pDC, pFuncInfo, recursive, catchDepth, pMarkerRN);
    }
    return 1;
}
