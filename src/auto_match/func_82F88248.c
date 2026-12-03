typedef struct FileEntry_82F88248 {
    int handle; /* 0x00 */
    char flags; /* 0x04 */
    char pad5[0x43];
} FileEntry_82F88248;

extern FileEntry_82F88248 *lbl_8329F620[];
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F87D20(int *locked, int *descriptor, const unsigned short *path, int openFlags,
                       int shareFlags, int permissions);
extern void fn_82F85F30(int descriptor);

#define REQUIRE(cond)                                                                                        \
    {                                                                                                        \
        int ok_ = !!(cond);                                                                                  \
        if (!ok_) {                                                                                          \
            *_errno() = 22;                                                                                  \
            _invalid_parameter_noinfo();                                                                     \
            return 22;                                                                                       \
        }                                                                                                    \
    }

int fn_82F88248(const unsigned short *path, int openFlags, int shareFlags, int permissions, int *descriptor,
                int checkPermissions)
{
    int result;
    int locked = 0;

    REQUIRE(descriptor != 0);
    *descriptor = -1;
    REQUIRE(path != 0);
    if (checkPermissions)
        REQUIRE((permissions & ~0x180) == 0);

    __try {
        result = fn_82F87D20(&locked, descriptor, path, openFlags, shareFlags, permissions);
    } __finally {
        if (locked) {
            if (result)
                lbl_8329F620[*descriptor >> 5][*descriptor & 31].flags &= ~1;
            fn_82F85F30(*descriptor);
        }
    }
    if (result)
        *descriptor = -1;
    return result;
}
