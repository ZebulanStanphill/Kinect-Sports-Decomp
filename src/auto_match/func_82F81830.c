// Closes every open stream after the three standard ones and frees the dynamically
// allocated stream slots; returns how many streams it closed.

typedef struct Stream_82F81830 {
    char *ptr;
    int cnt;
    char *base;
    int flag;
    int file;
    int charbuf;
    int bufsiz;
    char *tmpfname;
} Stream_82F81830;

extern int lbl_8329F738;    /* stream table size */
extern void **lbl_8329F734; /* stream table */

extern void _lock(int locknum);
extern void _unlock(int locknum);
extern int fclose(Stream_82F81830 *stream);
extern void free(void *block);

#define IN_USE(s) ((s)->flag & 0x83)

int fn_82F81830(void)
{
    int count = 0;
    int i;

    _lock(1);
    __try {
        for (i = 3; i < lbl_8329F738; i++) {
            if (lbl_8329F734[i] != 0) {
                if (IN_USE((Stream_82F81830 *)lbl_8329F734[i])) {
                    if (fclose((Stream_82F81830 *)lbl_8329F734[i]) != -1) {
                        count++;
                    }
                }
                if (i >= 20) {
                    free(lbl_8329F734[i]);
                    lbl_8329F734[i] = 0;
                }
            }
        }
    } __finally {
        _unlock(1);
    }
    return count;
}
