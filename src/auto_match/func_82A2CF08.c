typedef struct IoStatusBlock_82A2CF08 {
    int Status;
    unsigned int Information;
} IoStatusBlock_82A2CF08;

typedef struct File_82A2CF08 {
    char pad[0x28];
    void *handle;
    void *event;
} File_82A2CF08;

extern int lbl_83219D04[];

int NtWriteFile(void *FileHandle, void *Event, void *ApcRoutine, void *ApcContext,
               IoStatusBlock_82A2CF08 *IoStatusBlock, const void *Buffer,
               unsigned int Length, __int64 *ByteOffset);
int NtWaitForSingleObjectEx(void *Handle, char WaitMode, unsigned char Alertable,
                            __int64 *Timeout);

int fn_82A2CF08(File_82A2CF08 *file, const void *buffer, unsigned int length, __int64 offset)
{
    void *event;
    int status;
    IoStatusBlock_82A2CF08 iosb;
    __int64 byteOffset;

    byteOffset = offset;
    event = file->event;
    lbl_83219D04[2]++;
    status = NtWriteFile(file->handle, event, 0, 0, &iosb, buffer, length, &byteOffset);
    if (status == 0x103) {
        NtWaitForSingleObjectEx(event, 0, 0, 0);
        status = iosb.Status;
    }
    if (status >= 0 && length != iosb.Information) {
        status = (int)0xC0000185;
    }
    return status;
}
