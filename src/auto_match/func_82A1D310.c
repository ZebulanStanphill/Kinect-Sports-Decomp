extern void *memset(void *, int, unsigned);

typedef union Words_82A1D310 {
    unsigned parts[2];
    __int64 value;
} Words_82A1D310;

typedef struct Volume_82A1D310 {
    unsigned char reserved;
    unsigned char version;
    char pad[34];
} Volume_82A1D310;

typedef struct Header_82A1D310 {
    unsigned magic;
    char reserved[0x228];
    Volume_82A1D310 volumes[2];
    unsigned version, active, ids[2];
} Header_82A1D310;

typedef struct Task_82A1D310 {
    unsigned state, pages, index;
    int both, status;
    Header_82A1D310 header;
    unsigned char *callbacks;
} Task_82A1D310;

typedef struct Attributes_82A1D310 {
    void *root, *name;
    unsigned flags;
} Attributes_82A1D310;

extern int lbl_832192E4;
extern unsigned char lbl_8208874C[], lbl_8315D230[], lbl_8315D25C[];
extern Task_82A1D310 lbl_832192F8;
extern unsigned XexCheckExecutablePrivilege(unsigned);
extern int NtCreateFile(int *, unsigned, Attributes_82A1D310 *, __int64 *, void *, unsigned, unsigned,
                        unsigned, unsigned);
extern unsigned RtlNtStatusToDosError(int);
extern int NtReadFile(int, void *, void *, void *, __int64 *, void *, unsigned, __int64 *);
extern int NtClose(int);
extern int fn_82A1C560(Header_82A1D310 *);
extern int fn_82A1C5E0(Header_82A1D310 *);
extern unsigned fn_82A1CC08(Header_82A1D310 *, unsigned, int, unsigned);
extern void KeEnterCriticalRegion(void);
extern void RtlEnterCriticalSection(void *);
extern int fn_82A1D0D8(Task_82A1D310 *);
extern int XamTaskSchedule(int (*)(Task_82A1D310 *), Task_82A1D310 *, unsigned *, int *);
extern void XamTaskCloseHandle(int);
extern int KeWaitForSingleObject(void *, int, int, int, void *);
extern void KeResetEvent(void *);
extern void RtlLeaveCriticalSection(void *);
extern void KeLeaveCriticalRegion(void);
extern int fn_82A1CE88(int, const char *, unsigned);
extern void fn_82A1CF28(void);
extern void fn_82A1CD98(void);

static __forceinline int Compatible(unsigned char *version, Volume_82A1D310 *volume)
{
    if (*version < 0xf0)
        return volume->version < 0xf0;
    return volume->version >= 0xf0;
}

unsigned fn_82A1D310(unsigned id, unsigned flags, unsigned size, unsigned quota, unsigned char *callbacks)
{
    /* The task receives only the 0x284-byte header from the 1 KiB read. */
    unsigned char bytes[1024] = {0};
    Header_82A1D310 *header = (Header_82A1D310 *)bytes;

    Words_82A1D310 offset = {0};

    int clear[2] = {0};
    int file = -1;
    int both = 0;
    unsigned i, index, error;
    int status;
    __int64 io;
    Attributes_82A1D310 attrs;
    if (lbl_832192E4 || quota > 0xff000 || (size & 511))
        return 87;
    if (XexCheckExecutablePrivilege(23))
        both = 1;
    attrs.root = 0;
    attrs.name = lbl_8208874C;
    attrs.flags = 64;
    status = NtCreateFile(&file, 0xc0100000, &attrs, &io, 0, 4, 1, 1, 0x22);
    if (status < 0)
        return RtlNtStatusToDosError(status);
    offset.value = 2048;
    status = NtReadFile(file, 0, 0, 0, &io, bytes, sizeof(bytes), &offset.value);
    NtClose(file);
    if (status < 0)
        return RtlNtStatusToDosError(status);
    if (header->magic != 0x4a6f7368 || !fn_82A1C560(header) || header->version != 1) {
        header->magic = 0x4a6f7368;
        header->version = 1;
        flags |= 15;
        memset(header->ids, 0, 8);
    }
    if (both) {
        for (i = 0; i < 2; i++) {
            if (header->ids[i] != id || !Compatible(callbacks, &header->volumes[i]))
                clear[i] = 1;
            header->ids[i] = id;
        }
        index = 0;
    } else {
        for (index = 0; index < 2; index++)
            if (header->ids[index] == id)
                break;
        if (index == 2) {
            index = !header->active;
            clear[index] = 1;
        } else if (!Compatible(callbacks, &header->volumes[index]))
            clear[index] = 1;
    }
    header->active = index;
    header->ids[index] = id;
    fn_82A1C5E0(header);
    if (flags & 15) {
        if (both) {
            for (i = 0; i < 2; i++)
                if (flags & (1u << i))
                    clear[i] = 1;
        } else
            clear[index] = 1;
    }
    if (both) {
        for (i = 0; i < 2; i++)
            if (header->ids[index] == id) {
                error = fn_82A1CC08(header, i, clear[i], size);
                if (error)
                    return error;
            }
    } else {
        error = fn_82A1CC08(header, index, clear[index], size);
        if (error)
            return error;
    }
    if (!XexCheckExecutablePrivilege(11)) {
        int handle;

        Words_82A1D310 options;

        memset(&options, 0, 8);

        KeEnterCriticalRegion();
        RtlEnterCriticalSection(lbl_8315D230);
        lbl_832192F8.state = 0;
        lbl_832192F8.pages = quota >> 12;
        lbl_832192F8.index = index;
        lbl_832192F8.both = both;
        lbl_832192F8.callbacks = callbacks;
        lbl_832192F8.header = *header;
        options.parts[0] = 0x2080002;
        if (XamTaskSchedule(fn_82A1D0D8, &lbl_832192F8, options.parts, &handle) >= 0) {
            XamTaskCloseHandle(handle);
            KeWaitForSingleObject(lbl_8315D25C, 3, 1, 0, 0);
            KeResetEvent(lbl_8315D25C);
        }
        status = lbl_832192F8.status;
        RtlLeaveCriticalSection(lbl_8315D230);
        KeLeaveCriticalRegion();
    } else
        status = fn_82A1CE88(both, "\\Device\\Harddisk0\\Cache%u\\", index);
    if (status >= 0) {
        for (i = 0; i < 2; i++)
            if (clear[i]) {
                fn_82A1CF28();
                break;
            }
        lbl_832192E4 = 1;
    } else
        fn_82A1CD98();
    return RtlNtStatusToDosError(status);
}
