typedef struct FileEntry_82F87D20 {
    int handle;
    char flags;
    char pad[35];
    char textMode : 7;
    char unicode : 1;
    char tail[31];
} FileEntry_82F87D20;

extern FileEntry_82F87D20 *lbl_8329F620[];
extern int lbl_832633A8;
extern int *_errno(void);
extern void _invalid_parameter_noinfo(void);
extern unsigned int *fn_82F68278(void);
extern void fn_82F682B0(unsigned int error);
extern unsigned int fn_82A1F470(void);
extern int fn_82F88618(int *mode);
extern __declspec(noreturn) void fn_82F63C78(const void *, const void *, const void *, unsigned int,
                                             unsigned int);
extern int fn_82F85F60(void);
extern int fn_82F89A88(const unsigned short *path, unsigned int access, unsigned int sharing, void *security,
                       unsigned int creation, unsigned int attributes, int templateHandle);
extern int fn_82F85C50(int fd, int handle);
extern int fn_82F82758(int fd, int offset, int origin);
extern int fn_82F7C4A8(int fd);
extern int fn_82F7BCA0(int fd, void *buffer, unsigned int size);
extern int fn_82F883F0(int fd, __int64 size);
extern int fn_82A1E658(int handle);
extern int fn_82F85CD8(int fd);

#define ENTRY (lbl_8329F620[*descriptor >> 5][*descriptor & 31])

static __forceinline int openFile(int *descriptor, int *locked, const unsigned short *path, int openFlags,
                                  int shareFlags, int permissions)
{
    int mode = 0;
    int error = 0;
    char flags = 0;
    unsigned int access, sharing, attributes, creation;
    int handle;
    if (!fn_82F88618(&mode)) {
        if (!(openFlags & 0x8000))
            flags = (char)0x80;

        switch (openFlags & 3) {
        case 0:
            access = 0x80000000;
            break;
        case 1:
            access = 0x40000000;
            break;
        case 2:
            access = 0xc0000000;
            break;
        default:
            *fn_82F68278() = 0;
            *descriptor = -1;
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 22;
        }
        switch (shareFlags) {
        case 0x10:
            sharing = 0;
            break;
        case 0x20:
            sharing = 1;
            break;
        case 0x30:
            sharing = 2;
            break;
        case 0x40:
            sharing = 3;
            break;
        case 0x80:
            sharing = access == 0x80000000;
            break;
        default:
            *fn_82F68278() = 0;
            *descriptor = -1;
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 22;
        }
        switch (openFlags & 0x700) {
        case 0:
        case 0x400:
            creation = 3;
            break;
        case 0x100:
            creation = 4;
            break;
        case 0x200:
        case 0x600:
            creation = 5;
            break;
        case 0x300:
            creation = 2;
            break;
        case 0x500:
        case 0x700:
            creation = 1;
            break;
        default:
            *fn_82F68278() = 0;
            *descriptor = -1;
            *_errno() = 22;
            _invalid_parameter_noinfo();
            return 22;
        }
        attributes = 0x80;
        if ((openFlags & 0x100) && !(permissions & ~lbl_832633A8 & 0x80))
            attributes = 1;
        if (openFlags & 0x40) {
            attributes |= 0x4000000;
            access |= 0x10000;
            sharing |= 4;
        }
        if (openFlags & 0x1000)
            attributes |= 0x100;
        if (openFlags & 0x20)
            attributes |= 0x8000000;
        else if (openFlags & 0x10)
            attributes |= 0x10000000;

        *descriptor = fn_82F85F60();
        if (*descriptor == -1) {
            *fn_82F68278() = 0;
            *descriptor = -1;
            *_errno() = 24;
            return *_errno();
        }
        *locked = 1;
        handle = fn_82F89A88(path, access, sharing, 0, creation, attributes, 0);
        if (handle == -1) {
            if ((access & 0xc0000000) == 0xc0000000 && (openFlags & 1)) {
                access &= 0x7fffffff;
                handle = fn_82F89A88(path, access, sharing, 0, creation, attributes, 0);
            }
            if (handle == -1) {
                ENTRY.flags &= ~1;
                fn_82F682B0(fn_82A1F470());
                error = *_errno();
                goto done;
            }
        }
        fn_82F85C50(*descriptor, handle);
        flags |= 1;
        ENTRY.flags = flags;
        ENTRY.textMode = 0;
        if (!(flags & 0x48) && (flags & 0x80) && (openFlags & 2)) {
            int end = fn_82F82758(*descriptor, -1, 2);
            if (end == -1) {
                if (*fn_82F68278() != 131) {
                    fn_82F7C4A8(*descriptor);
                    error = *_errno();
                    goto done;
                }
            } else {
                unsigned short last = 0;
                if (!fn_82F7BCA0(*descriptor, &last, 1) && last == 26 &&
                    fn_82F883F0(*descriptor, end) == -1) {
                    fn_82F7C4A8(*descriptor);
                    error = *_errno();
                    goto done;
                }
                if (fn_82F82758(*descriptor, 0, 0) == -1) {
                    fn_82F7C4A8(*descriptor);
                    error = *_errno();
                    goto done;
                }
            }
        }
        ENTRY.textMode = 0;
        ENTRY.unicode = 0;
        if (!(flags & 0x48) && (openFlags & 8))
            ENTRY.flags |= 0x20;
        if ((access & 0xc0000000) == 0xc0000000 && (openFlags & 1)) {
            fn_82A1E658(handle);
            handle = fn_82F89A88(path, access & 0x7fffffff, sharing, 0, 3, attributes, 0);
            if (handle == -1) {
                fn_82F682B0(fn_82A1F470());
                ENTRY.flags &= ~1;
                fn_82F85CD8(*descriptor);
                error = *_errno();
                goto done;
            }
            ENTRY.handle = handle;
        }
    done:
        return error;
    }
    fn_82F63C78(0, 0, 0, 0, 0);
}

int fn_82F87D20(int *locked, int *descriptor, const unsigned short *path, int openFlags, int shareFlags,
                int permissions)
{
    return openFile(descriptor, locked, path, openFlags, shareFlags, permissions);
}
