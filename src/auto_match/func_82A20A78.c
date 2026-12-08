typedef unsigned int size_t;
size_t strlen(const char *s);

typedef struct {
    unsigned short Length;
    unsigned short MaximumLength;
    char *Buffer;
} String_82A20A78;

typedef struct {
    void *RootDirectory;
    String_82A20A78 *ObjectName;
    unsigned int Attributes;
} ObjAttr_82A20A78;

typedef struct {
    int Status;
    unsigned int Information;
} IoStatus_82A20A78;

int NtCreateEvent(void **EventHandle, void *ObjectAttributes, int EventType, int InitialState);
int NtCreateFile(void **FileHandle, unsigned int DesiredAccess, ObjAttr_82A20A78 *ObjectAttributes,
                 IoStatus_82A20A78 *IoStatusBlock, void *AllocationSize, unsigned int FileAttributes,
                 unsigned int ShareAccess, unsigned int CreateDisposition, unsigned int CreateOptions);
int NtDeviceIoControlFile(void *FileHandle, void *Event, void *ApcRoutine, void *ApcContext,
                          IoStatus_82A20A78 *IoStatusBlock, unsigned int IoControlCode,
                          void *InputBuffer, unsigned int InputBufferLength,
                          void *OutputBuffer, unsigned int OutputBufferLength);
int NtWaitForSingleObjectEx(void *Handle, int WaitMode, int Alertable, void *Timeout);
int NtClose(void *Handle);

extern char *lbl_8315D2F8;

int fn_82A20A78(void)
{
    void *hEvent;
    void *hFile;
    unsigned int out;
    String_82A20A78 name;
    IoStatus_82A20A78 iosb;
    ObjAttr_82A20A78 oa;
    unsigned short len;
    int status;

    if (NtCreateEvent(&hEvent, 0, 1, 0) < 0) {
        return 1;
    }
    name.Buffer = lbl_8315D2F8;
    len = (unsigned short)strlen(lbl_8315D2F8);
    name.MaximumLength = len;
    name.Length = len;
    oa.RootDirectory = 0;
    oa.ObjectName = &name;
    oa.Attributes = 0x40;
    if (NtCreateFile(&hFile, 0x100001, &oa, &iosb, 0, 0, 3, 1, 8) < 0) {
        NtClose(hEvent);
        return 1;
    }
    status = NtDeviceIoControlFile(hFile, hEvent, 0, 0, &iosb, 0x24400, 0, 0, &out, 4);
    if (status == 0x103) {
        NtWaitForSingleObjectEx(hEvent, 0, 0, 0);
        status = iosb.Status;
    }
    NtClose(hEvent);
    NtClose(hFile);
    if (status < 0) {
        return 1;
    }
    return out == 0;
}
