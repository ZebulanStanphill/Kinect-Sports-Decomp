typedef struct ANSI_STRING {
    unsigned short Length;
    unsigned short MaximumLength;
    char *Buffer;
} ANSI_STRING;

typedef struct OBJECT_ATTRIBUTES {
    void *RootDirectory;
    ANSI_STRING *ObjectName;
    unsigned int Attributes;
} OBJECT_ATTRIBUTES;

typedef struct IO_STATUS_BLOCK {
    int Status;
    unsigned int Information;
} IO_STATUS_BLOCK;

typedef struct FileApi_82A1F888 {
    void *slot0[3];
    int (*CreateFile)(void **handle, unsigned int access, OBJECT_ATTRIBUTES *attributes,
                      IO_STATUS_BLOCK *status, __int64 *allocationSize, unsigned int fileAttributes,
                      unsigned int shareAccess, unsigned int disposition, unsigned int options);
} FileApi_82A1F888;

extern void RtlInitAnsiString(ANSI_STRING *s, const char *src);
extern FileApi_82A1F888 *lbl_83219B8C;

void fn_82A1F888(void **handle, int writable)
{
    void *file;
    ANSI_STRING name;
    __int64 allocationSize;
    IO_STATUS_BLOCK status;
    OBJECT_ATTRIBUTES attributes;
    unsigned int access;

    RtlInitAnsiString(&name, "cache:\\$cache$\\dir");
    attributes.RootDirectory = (void *)-3;
    attributes.Attributes = 0x40;
    attributes.ObjectName = &name;
    allocationSize = 0x10000;
    if (writable != 0) {
        access = 0x120116;
    } else {
        access = 0x120089;
    }
    if (lbl_83219B8C->CreateFile(&file, access, &attributes, &status, &allocationSize, 0, 0, 3, 8) >= 0) {
        *handle = file;
    }
}
