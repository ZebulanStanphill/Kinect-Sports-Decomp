// Finds a free stream slot (or allocates a new one with its own critical section), returns it
// locked and reset, or 0 when none can be had.

#include <stdlib.h>

typedef struct Stream_82F7B940 {
    char *ptr;
    int cnt;
    char *base;
    int flag;
    int file;
    int charbuf;
    int bufsiz;
    char *tmpfname;
} Stream_82F7B940;

typedef struct LockedStream_82F7B940 {
    Stream_82F7B940 stream;
    char lock[0x1c];
} LockedStream_82F7B940;

extern int lbl_8329F738;    /* stream table size */
extern void **lbl_8329F734; /* stream table */

extern void _lock(int locknum);
extern void _unlock(int locknum);
extern int fn_82F71B90(int locknum);
extern int fn_82F71A70(void *cs, unsigned long spinCount);
extern void RtlEnterCriticalSection(void *cs);
extern void fn_82F6ACF0(int index, Stream_82F7B940 *stream);
extern void fn_82F6AD80(int index, Stream_82F7B940 *stream);

#define IN_USE(s) ((s)->flag & 0x83)

Stream_82F7B940 *fn_82F7B940(void)
{
    Stream_82F7B940 *retval = 0;
    int i;

    _lock(1);
    __try {
        for (i = 0; i < lbl_8329F738; i++) {
            if (lbl_8329F734[i] != 0) {
                if (!IN_USE((Stream_82F7B940 *)lbl_8329F734[i]) &&
                    !(((Stream_82F7B940 *)lbl_8329F734[i])->flag & 0x8000)) {
                    if (i > 2 && i < 20) {
                        if (!fn_82F71B90(16 + i)) {
                            break;
                        }
                    }
                    fn_82F6ACF0(i, (Stream_82F7B940 *)lbl_8329F734[i]);
                    if (IN_USE((Stream_82F7B940 *)lbl_8329F734[i])) {
                        fn_82F6AD80(i, (Stream_82F7B940 *)lbl_8329F734[i]);
                        continue;
                    }
                    retval = (Stream_82F7B940 *)lbl_8329F734[i];
                    break;
                }
            } else {
                if ((lbl_8329F734[i] = malloc(sizeof(LockedStream_82F7B940))) != 0) {
                    if (!fn_82F71A70(((LockedStream_82F7B940 *)lbl_8329F734[i])->lock, 4000)) {
                        free(lbl_8329F734[i]);
                        lbl_8329F734[i] = 0;
                        break;
                    }
                    RtlEnterCriticalSection(((LockedStream_82F7B940 *)lbl_8329F734[i])->lock);
                    retval = (Stream_82F7B940 *)lbl_8329F734[i];
                    retval->flag = 0;
                }
                break;
            }
        }
        if (retval != 0) {
            retval->flag &= 0x8000;
            retval->cnt = 0;
            retval->base = 0;
            retval->ptr = 0;
            retval->tmpfname = 0;
            retval->file = -1;
        }
    } __finally {
        _unlock(1);
    }
    return retval;
}
