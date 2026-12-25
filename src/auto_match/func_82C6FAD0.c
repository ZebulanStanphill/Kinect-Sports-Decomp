typedef struct BufferSet_82C6FAD0 {
    int countN; /* 0x00 */
    int countM; /* 0x04 */
    char pad08[0x0c];
    void *mBuf0; /* 0x14 */
    void *mBuf1; /* 0x18 */
    void *mBuf2; /* 0x1c */
    void *mBuf3; /* 0x20 */
    char pad24[0x18];
    void *nBuf0; /* 0x3c */
    void *nBuf1; /* 0x40 */
    void *nBuf2; /* 0x44 */
} BufferSet_82C6FAD0;

extern void *fn_82C53960(unsigned int size, int align);
extern void fn_82C53970(void *ptr);

#define RELEASE_82C6FAD0(ptr)                                                                                \
    do {                                                                                                     \
        if (ptr) {                                                                                           \
            fn_82C53970(ptr);                                                                                \
            (ptr) = 0;                                                                                       \
        }                                                                                                    \
    } while (0)

#define ENSURE_82C6FAD0(ptr, cur, need, bytes)                                                               \
    do {                                                                                                     \
        if ((ptr) == 0 || (cur) < (need)) {                                                                  \
            RELEASE_82C6FAD0(ptr);                                                                           \
            (ptr) = fn_82C53960((bytes), 0);                                                                 \
            if ((ptr) == 0) {                                                                                \
                goto fail;                                                                                   \
            }                                                                                                \
        }                                                                                                    \
    } while (0)

int fn_82C6FAD0(BufferSet_82C6FAD0 *set, int n, int m)
{
    int rc = 0;

    if (n <= 0 || m <= 0) {
        return -3;
    }

    ENSURE_82C6FAD0(set->mBuf0, set->countM, m, m * 4);
    ENSURE_82C6FAD0(set->mBuf1, set->countM, m, m * 4);
    ENSURE_82C6FAD0(set->mBuf2, set->countM, m, m * 4);
    ENSURE_82C6FAD0(set->mBuf3, set->countM, m, m * 4);
    ENSURE_82C6FAD0(set->nBuf0, set->countN, n, n);
    ENSURE_82C6FAD0(set->nBuf1, set->countN, n, n * 4);
    ENSURE_82C6FAD0(set->nBuf2, set->countN, n, n * 4);
    goto done;

fail:
    rc = -9;
    RELEASE_82C6FAD0(set->mBuf0);
    RELEASE_82C6FAD0(set->mBuf1);
    RELEASE_82C6FAD0(set->mBuf2);
    RELEASE_82C6FAD0(set->mBuf3);
    RELEASE_82C6FAD0(set->nBuf0);
    RELEASE_82C6FAD0(set->nBuf1);
    RELEASE_82C6FAD0(set->nBuf2);

done:
    return rc;
}
