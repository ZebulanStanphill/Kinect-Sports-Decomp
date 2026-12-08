// Creates the critical section of one lock-table slot on first use (under the lock-table lock);
// returns 0 when no memory is left for it.

typedef struct LockEntry_82F71B90 {
    void *lock;
    int kind;
} LockEntry_82F71B90;

extern LockEntry_82F71B90 lbl_831BB940[];

extern unsigned int fn_82A2A360(void);
extern void _FF_MSGBANNER(void);
extern void _NMSG_WRITE(int message);
extern void fn_82F6CB58(int code);
extern void *malloc(unsigned int size);
extern void free(void *block);
extern int *_errno(void);
extern void _lock(int locknum);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_82F71A70(void *cs, unsigned long spinCount);

int fn_82F71B90(int locknum)
{
    void *cs;
    int retval = 1;

    if (fn_82A2A360() == 0) {
        _FF_MSGBANNER();
        _NMSG_WRITE(30);
        fn_82F6CB58(255);
    }
    if (lbl_831BB940[locknum].lock != 0) {
        return 1;
    }
    cs = malloc(0x1c);
    if (cs == 0) {
        *_errno() = 12;
        return 0;
    }
    _lock(10);
    __try {
        if (lbl_831BB940[locknum].lock == 0) {
            if (!fn_82F71A70(cs, 4000)) {
                free(cs);
                *_errno() = 12;
                retval = 0;
            } else {
                lbl_831BB940[locknum].lock = cs;
            }
        } else {
            free(cs);
        }
    } __finally {
        /* the lock-table lock released inline, as the same-file unlock routine does */
        RtlLeaveCriticalSection(lbl_831BB940[10].lock);
    }
    return retval;
}
