// Closes every open stream that has a temporary file name; returns how many it closed.

typedef struct Stream_82F838C0 {
    char *ptr;
    int cnt;
    char *base;
    int flag;
    int file;
    int charbuf;
    int bufsiz;
    char *tmpfname;
} Stream_82F838C0;

extern int lbl_8329F738;   /* stream table size */
extern void **lbl_8329F734; /* stream table */

extern void _lock(int locknum);
extern void _unlock(int locknum);
extern int _fclose_nolock(Stream_82F838C0 *stream);
extern void fn_82F6ACF0(int index, Stream_82F838C0 *stream);
extern void fn_82F6AD80(int index, Stream_82F838C0 *stream);

#define IN_USE(s) ((s)->flag & 0x83)

int fn_82F838C0(void)
{
    int count = 0;
    int i;

    _lock(1);
    __try {
        for (i = 0; i < lbl_8329F738; i++) {
            if (lbl_8329F734[i] != 0 && IN_USE((Stream_82F838C0 *)lbl_8329F734[i])) {
                fn_82F6ACF0(i, (Stream_82F838C0 *)lbl_8329F734[i]);
                __try {
                    if (IN_USE((Stream_82F838C0 *)lbl_8329F734[i]) &&
                        ((Stream_82F838C0 *)lbl_8329F734[i])->tmpfname != 0) {
                        _fclose_nolock((Stream_82F838C0 *)lbl_8329F734[i]);
                        count++;
                    }
                } __finally {
                    fn_82F6AD80(i, (Stream_82F838C0 *)lbl_8329F734[i]);
                }
            }
        }
    } __finally {
        _unlock(1);
    }
    return count;
}
