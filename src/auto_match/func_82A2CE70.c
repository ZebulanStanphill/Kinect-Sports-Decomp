typedef struct IoStatusBlock_82A2CE70 {
    int Status;
    unsigned int Information;
} IoStatusBlock_82A2CE70;

typedef struct File_82A2CE70 {
    char pad[0x28];
    void *handle;
    void *event;
} File_82A2CE70;

extern int lbl_83219D04[];

int NtReadFile(void *FileHandle, void *Event, void *ApcRoutine, void *ApcContext,
               IoStatusBlock_82A2CE70 *IoStatusBlock, void *Buffer,
               unsigned int Length, __int64 *ByteOffset);
int NtWaitForSingleObjectEx(void *Handle, char WaitMode, unsigned char Alertable,
                            __int64 *Timeout);

int fn_82A2CE70(File_82A2CE70 *file, void *buffer, unsigned int length, __int64 offset)
{
    void *event;
    int status;
    IoStatusBlock_82A2CE70 iosb;
    __int64 byteOffset;

    byteOffset = offset;
    event = file->event;
    lbl_83219D04[1]++;
    status = NtReadFile(file->handle, event, 0, 0, &iosb, buffer, length, &byteOffset);
    if (status == 0x103) {
        NtWaitForSingleObjectEx(event, 0, 0, 0);
        status = iosb.Status;
    }
    if (status >= 0 && length != iosb.Information) {
        status = (int)0xC0000185;
    }
    return status;
}
