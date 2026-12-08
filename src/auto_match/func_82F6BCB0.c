// Flushes every open stream (mode 1: all, returning the count flushed; mode 0: write streams,
// returning -1 if any flush failed).

typedef struct Stream_82F6BCB0 {
    char *ptr;
    int cnt;
    char *base;
    int flag;
    int file;
    int charbuf;
    int bufsiz;
    char *tmpfname;
} Stream_82F6BCB0;

extern int lbl_8329F738;   /* stream table size */
extern void **lbl_8329F734; /* stream table */

extern void _lock(int locknum);
extern void _unlock(int locknum);
extern int fn_82F6BC30(Stream_82F6BCB0 *stream);
extern void fn_82F6ACF0(int index, Stream_82F6BCB0 *stream);
extern void fn_82F6AD80(int index, Stream_82F6BCB0 *stream);

#define IN_USE(s) ((s)->flag & 0x83)

int fn_82F6BCB0(int mode)
{
    int count = 0;
    int status = 0;
    int i;

    _lock(1);
    __try {
        for (i = 0; i < lbl_8329F738; i++) {
            if (lbl_8329F734[i] != 0 && IN_USE((Stream_82F6BCB0 *)lbl_8329F734[i])) {
                fn_82F6ACF0(i, (Stream_82F6BCB0 *)lbl_8329F734[i]);
                __try {
                    if (IN_USE((Stream_82F6BCB0 *)lbl_8329F734[i])) {
                        if (mode == 1) {
                            if (fn_82F6BC30((Stream_82F6BCB0 *)lbl_8329F734[i]) != -1) {
                                count++;
                            }
                        } else if (mode == 0 && (((Stream_82F6BCB0 *)lbl_8329F734[i])->flag & 2)) {
                            if (fn_82F6BC30((Stream_82F6BCB0 *)lbl_8329F734[i]) == -1) {
                                status = -1;
                            }
                        }
                    }
                } __finally {
                    fn_82F6AD80(i, (Stream_82F6BCB0 *)lbl_8329F734[i]);
                }
            }
        }
    } __finally {
        _unlock(1);
    }
    if (mode == 1) {
        return count;
    }
    return status;
}
