typedef struct FileEntry_82F85678 {
    int handle; /* 0x00 */
    char flags; /* 0x04 */
    char pad5[0x43];
} FileEntry_82F85678;

extern FileEntry_82F85678 *lbl_8329F620[];
extern unsigned int lbl_8329F60C;
extern int *_errno(void);
extern unsigned long *fn_82F68278(void);
extern void _invalid_parameter_noinfo(void);
extern int fn_82F85E30(int descriptor);
extern void fn_82F85F30(int descriptor);
extern __int64 fn_82F855A8(int descriptor, const void *buffer, unsigned int count);

__int64 fn_82F85678(int descriptor, const void *buffer, unsigned int count)
{
    __int64 result = -1;
    int ok;

    if (descriptor == -2) {
        *fn_82F68278() = 0;
        *_errno() = 9;
        return -1;
    }
    ok = (descriptor >= 0 && (unsigned int)descriptor < lbl_8329F60C);
    if (!ok) {
        *fn_82F68278() = 0;
        *_errno() = 9;
        _invalid_parameter_noinfo();
        return -1;
    }
    ok = (lbl_8329F620[descriptor >> 5][descriptor & 31].flags & 1);
    if (!ok) {
        *fn_82F68278() = 0;
        *_errno() = 9;
        _invalid_parameter_noinfo();
        return -1;
    }

    fn_82F85E30(descriptor);
    __try {
        if (lbl_8329F620[descriptor >> 5][descriptor & 31].flags & 1) {
            result = fn_82F855A8(descriptor, buffer, count);
        } else {
            *_errno() = 9;
            *fn_82F68278() = 0;
            result = -1;
        }
    } __finally {
        fn_82F85F30(descriptor);
    }
    return result;
}
