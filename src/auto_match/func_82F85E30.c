typedef struct FileEntry_82F85E30 {
    char pad[8];
    int initialized; /* 0x08 */
    char lock[0x3c]; /* 0x0c */
} FileEntry_82F85E30;

extern FileEntry_82F85E30 *lbl_8329F620[];
extern void _lock(int);
extern void _unlock(int);
extern int fn_82F71A70(void *, unsigned int);
extern void RtlEnterCriticalSection(void *);

int fn_82F85E30(int descriptor)
{
    FileEntry_82F85E30 *entry = &lbl_8329F620[descriptor >> 5][descriptor & 31];
    int initialized = 1;

    if (!entry->initialized) {
        _lock(10);
        __try {
            if (!entry->initialized) {
                if (!fn_82F71A70(entry->lock, 4000)) {
                    initialized = 0;
                }
                ++entry->initialized;
            }
        } __finally {
            _unlock(10);
        }
    }

    if (initialized) {
        RtlEnterCriticalSection(lbl_8329F620[descriptor >> 5][descriptor & 31].lock);
    }
    return initialized;
}
