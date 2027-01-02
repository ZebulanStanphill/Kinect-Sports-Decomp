typedef void (*SignalHandler_82F71500)(int);

typedef struct ExceptionAction_82F71500 {
    unsigned long code;            /* 0x00 */
    int signal;                    /* 0x04 */
    SignalHandler_82F71500 action; /* 0x08 */
} ExceptionAction_82F71500;

typedef struct ThreadData_82F71500 {
    char pad0[0x5c];
    ExceptionAction_82F71500 *actions; /* 0x5c */
    void *exceptionPointers;           /* 0x60 */
    int fpeCode;                       /* 0x64 */
} ThreadData_82F71500;

extern SignalHandler_82F71500 lbl_83263404[4];
extern int lbl_8216AA70;
extern int lbl_8216AA74;
extern int lbl_8216AA7C;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern ThreadData_82F71500 *_getptd_noexit(void);
extern void fn_82F6CDE8(int code);
extern void _lock(int lock);
extern void _unlock(int lock);

int fn_82F71500(int signal)
{
    SignalHandler_82F71500 action;
    SignalHandler_82F71500 *slot;
    ExceptionAction_82F71500 *entry;
    ThreadData_82F71500 *thread;
    void *oldExceptionPointers;
    int oldFpeCode;
    int locked;
    int index;

    locked = 0;
    thread = 0;
    switch (signal) {
    case 2:
        slot = &lbl_83263404[0];
        action = *slot;
        locked = 1;
        break;
    case 0x15:
        slot = &lbl_83263404[1];
        action = *slot;
        locked = 1;
        break;
    case 6:
    case 0x16:
        slot = &lbl_83263404[2];
        action = *slot;
        locked = 1;
        break;
    case 0xf:
        slot = &lbl_83263404[3];
        action = *slot;
        locked = 1;
        break;
    case 4:
    case 8:
    case 0xb:
        thread = _getptd_noexit();
        if (thread == 0) {
            return -1;
        }
        entry = thread->actions;
        do {
            if (entry->signal == signal) {
                break;
            }
            entry++;
        } while (entry < thread->actions + lbl_8216AA7C);
        if (entry >= thread->actions + lbl_8216AA7C || entry->signal != signal) {
            entry = 0;
        }
        slot = &entry->action;
        action = *slot;
        break;
    default:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return -1;
    }
    if (action == (SignalHandler_82F71500)1) {
        return 0;
    }
    if (action == 0) {
        fn_82F6CDE8(3);
    }
    if (locked) {
        _lock(0);
    }
    __try {
        if (signal == 8 || signal == 0xb || signal == 4) {
            oldExceptionPointers = thread->exceptionPointers;
            thread->exceptionPointers = 0;
            if (signal == 8) {
                oldFpeCode = thread->fpeCode;
                thread->fpeCode = 0x8c;
            }
        }
        if (signal == 8) {
            for (index = lbl_8216AA70; index < lbl_8216AA74 + lbl_8216AA70; index++) {
                unsigned int offset = index * sizeof(*thread->actions);
                ExceptionAction_82F71500 *cell =
                    (ExceptionAction_82F71500 *)((char *)thread->actions + offset);
                cell->action = 0;
            }
        } else {
            *slot = 0;
        }
    } __finally {
        if (locked) {
            _unlock(0);
        }
    }
    if (signal == 8) {
        ((void (*)(int, int))action)(8, thread->fpeCode);
    } else {
        action(signal);
    }
    if (signal == 8 || signal == 0xb || signal == 4) {
        thread->exceptionPointers = oldExceptionPointers;
        if (signal == 8) {
            thread->fpeCode = oldFpeCode;
        }
    }
    return 0;
}
