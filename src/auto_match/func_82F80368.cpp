// C++ EH: runs the unwind actions of a frame from its current state down to a target state.

#include <excpt.h>

struct _xDISPATCHER_CONTEXT;

typedef struct UnwindMapEntry_82F80368 {
    int toState;
    void *action;
} UnwindMapEntry_82F80368;

struct _s_FuncInfo {
    unsigned int magicNumber;
    int maxState;
    const UnwindMapEntry_82F80368 *pUnwindMap;
};

typedef struct Ptd_82F80368 {
    char pad[0x84];
    int processingThrow;
} Ptd_82F80368;

int GetCurrentState(unsigned long *pRN, _xDISPATCHER_CONTEXT *pDC, const _s_FuncInfo *pFuncInfo);
void SetState(unsigned long *pRN, _xDISPATCHER_CONTEXT *pDC, const _s_FuncInfo *pFuncInfo, int newState);
void _inconsistency(void);

extern "C" {
Ptd_82F80368 *_getptd(void);
void *_CallSettingFrame(void *funclet, unsigned long *pRN, unsigned long nlg, unsigned long flags);
int fn_82F802D8(struct _EXCEPTION_POINTERS *pointers);
}

extern "C" void __FrameUnwindToState(unsigned long *pRN, _xDISPATCHER_CONTEXT *pDC,
                                     const _s_FuncInfo *pFuncInfo, int targetState)
{
    int curState = GetCurrentState(pRN, pDC, pFuncInfo);
    int nxtState;
    int realTargetState = targetState;

    while (targetState != -1 && pFuncInfo->pUnwindMap[targetState].action == 0) {
        targetState = pFuncInfo->pUnwindMap[targetState].toState;
    }
    if (curState == -1 && targetState == -1) {
        return;
    }

    _getptd()->processingThrow++;
    __try {
        while (curState != targetState) {
            if (curState <= -1 || curState >= pFuncInfo->maxState) {
                _inconsistency();
            }
            nxtState = pFuncInfo->pUnwindMap[curState].toState;
            __try {
                if (pFuncInfo->pUnwindMap[curState].action != 0) {
                    SetState(pRN, pDC, pFuncInfo, nxtState);
                    _CallSettingFrame(pFuncInfo->pUnwindMap[curState].action, pRN, 0x103, 0);
                }
            } __except (fn_82F802D8((struct _EXCEPTION_POINTERS *)GetExceptionInformation())) {
            }
            curState = nxtState;
        }
    } __finally {
        if (_getptd()->processingThrow > 0) {
            _getptd()->processingThrow--;
        }
    }

    if (curState != targetState) {
        _inconsistency();
    }
    SetState(pRN, pDC, pFuncInfo, realTargetState);
}
