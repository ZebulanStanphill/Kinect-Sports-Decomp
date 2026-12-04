typedef void (*ExitFn_82F6CC10)(void);

extern int _C_Exit_Done;
extern int _C_Termination_Done;
extern char _exitflag;
extern ExitFn_82F6CC10 *__onexitbegin;
extern ExitFn_82F6CC10 *__onexitend;
extern ExitFn_82F6CC10 __xp_a[];
extern ExitFn_82F6CC10 __xp_z[];
extern ExitFn_82F6CC10 __xt_a[];
extern ExitFn_82F6CC10 __xt_z[];
extern void _lock(int lock);
extern void _unlock(int lock);
extern void _initterm(ExitFn_82F6CC10 *first, ExitFn_82F6CC10 *last);
__declspec(noreturn) extern void KeBugCheck(unsigned int code);

void doexit(int quick, int returnToCaller)
{
    _lock(8);
    __try {
        if (_C_Exit_Done != 1) {
            if (_C_Termination_Done == 1) {
                KeBugCheck(0);
            }
            _C_Termination_Done = 1;
            _exitflag = (char)returnToCaller;
            if (!quick) {
                ExitFn_82F6CC10 *cursor;
                ExitFn_82F6CC10 *seenBegin;
                ExitFn_82F6CC10 *begin = __onexitbegin;
                ExitFn_82F6CC10 *seenEnd;

                if (begin != 0) {
                    seenBegin = begin;
                    cursor = __onexitend;
                    seenEnd = cursor;
                    for (;;) {
                        ExitFn_82F6CC10 fn;
                        ExitFn_82F6CC10 *newBegin;
                        ExitFn_82F6CC10 *newEnd;

                        while (--cursor >= begin && *cursor == 0) {
                        }
                        if (cursor < begin) {
                            break;
                        }
                        fn = *cursor;
                        *cursor = 0;
                        fn();
                        newBegin = __onexitbegin;
                        newEnd = __onexitend;
                        if (seenBegin != newBegin || seenEnd != newEnd) {
                            seenBegin = newBegin;
                            begin = newBegin;
                            seenEnd = newEnd;
                            cursor = newEnd;
                        }
                    }
                }
                _initterm(__xp_a, __xp_z);
            }
            _initterm(__xt_a, __xt_z);
        }
    } __finally {
        if (returnToCaller) {
            _unlock(8);
        }
    }
    if (!returnToCaller) {
        KeBugCheck(0);
    }
}
