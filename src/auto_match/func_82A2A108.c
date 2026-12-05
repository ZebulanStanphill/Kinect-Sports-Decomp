typedef struct IoStatusBlock_82A2A108 {
    int status;               /* 0x0 */
    unsigned int information; /* 0x4 */
} IoStatusBlock_82A2A108;

typedef struct LargeInteger_82A2A108 {
    unsigned int high; /* 0x0 */
    unsigned int low;  /* 0x4 */
} LargeInteger_82A2A108;

typedef struct Overlapped_82A2A108 {
    int internal;              /* 0x0 */
    unsigned int internalHigh; /* 0x4 */
    unsigned int offset;       /* 0x8 */
    unsigned int offsetHigh;   /* 0xc */
    unsigned int event;        /* 0x10 */
} Overlapped_82A2A108;

typedef int (*ReadFileFunc_82A2A108)(void *file, unsigned int event, void *apcRoutine, void *apcContext,
                                     void *ioStatusBlock, void *buffer, unsigned int length,
                                     LargeInteger_82A2A108 *byteOffset);

typedef struct FileHooks_82A2A108 {
    void *slots[4];
    ReadFileFunc_82A2A108 read; /* 0x10 */
} FileHooks_82A2A108;

#define STATUS_END_OF_FILE_82A2A108 ((int)0xc0000011)

extern FileHooks_82A2A108 *lbl_8315D3D0;
extern int NtWaitForSingleObjectEx(void *handle, int waitMode, int alertable, void *timeout);
extern void fn_82A2B760(int status);

int fn_82A2A108(void *file, void *buffer, unsigned int length, unsigned int *read,
                Overlapped_82A2A108 *overlapped)
{
    IoStatusBlock_82A2A108 ioStatus;
    LargeInteger_82A2A108 byteOffset;
    int status;

    if (read != 0) {
        *read = 0;
    }
    if (overlapped != 0) {
        byteOffset.low = overlapped->offset;
        byteOffset.high = overlapped->offsetHigh;
        overlapped->internal = 0x103;
        status = lbl_8315D3D0->read(file, overlapped->event, 0, (overlapped->event & 1) == 0 ? overlapped : 0,
                                    overlapped, buffer, length, &byteOffset);
        if (status >= 0 && status != 0x103) {
            if (read != 0) {
                *read = overlapped->internalHigh;
            }
            return 1;
        }
        if (status == STATUS_END_OF_FILE_82A2A108) {
            if (read != 0) {
                *read = 0;
            }
            status = STATUS_END_OF_FILE_82A2A108;
        }
    } else {
        status = lbl_8315D3D0->read(file, 0, 0, 0, &ioStatus, buffer, length, 0);
        if (status == 0x103) {
            status = NtWaitForSingleObjectEx(file, 1, 0, 0);
            if (status < 0) {
                goto failed;
            }
            status = ioStatus.status;
        }
        if (status >= 0) {
            *read = ioStatus.information;
            return 1;
        }
    failed:
        if (status == STATUS_END_OF_FILE_82A2A108) {
            *read = 0;
            return 1;
        }
        if ((status & 0xc0000000) == 0x80000000) {
            *read = ioStatus.information;
        }
    }
    fn_82A2B760(status);
    return 0;
}
