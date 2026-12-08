typedef struct ObjectAttributes_82A1F9D0 {
    void *root;
    const void *name;
    unsigned int attributes;
} ObjectAttributes_82A1F9D0;

typedef struct IoStatus_82A1F9D0 {
    int status;
    unsigned int information;
} IoStatus_82A1F9D0;

typedef struct FileInfo_82A1F9D0 {
    char pad[0x20];
    __int64 endOfFile;
    char rest[0x10];
} FileInfo_82A1F9D0;

typedef struct State_82A1F9D0 {
    char pad[0xbc];
    int shuttingDown;
} State_82A1F9D0;

typedef int (*OpenFile_82A1F9D0)(void **, unsigned int, ObjectAttributes_82A1F9D0 *, IoStatus_82A1F9D0 *,
                                 void *, unsigned int, unsigned int, unsigned int);

typedef struct Dispatch_82A1F9D0 {
    void *slots[3];
    OpenFile_82A1F9D0 openFile;
} Dispatch_82A1F9D0;

extern State_82A1F9D0 lbl_83219B90;
extern const Dispatch_82A1F9D0 *lbl_83219B8C;
extern int NtQueryInformationFile(void *, IoStatus_82A1F9D0 *, void *, unsigned int, int);
extern int NtSetInformationFile(void *, IoStatus_82A1F9D0 *, void *, unsigned int, int);
extern int NtClose(void *);

static __forceinline int IsError(int status)
{
    return ((unsigned int)status & 0xc0000000u) == 0xc0000000u;
}

int fn_82A1F9D0(const void *name, const __int64 *size, int existing, void **out)
{
    ObjectAttributes_82A1F9D0 attributes;
    IoStatus_82A1F9D0 setStatus;
    IoStatus_82A1F9D0 openStatus;
    IoStatus_82A1F9D0 queryStatus;
    FileInfo_82A1F9D0 info;
    __int64 endOfFile;
    __int64 allocation;
    int status;

    OpenFile_82A1F9D0 openFile = lbl_83219B8C->openFile;
    attributes.name = name;
    attributes.root = (void *)-3;
    attributes.attributes = 0x40;
    status = openFile(out, 0xc0100000, &attributes, &openStatus, 0, 0, 0, existing ? 3 : 2);
    if (!IsError(status)) {
        do {
            void *file;
            __int64 target;
            int done = 1;
            if (lbl_83219B90.shuttingDown != 0) {
                NtClose(*out);
                status = 0xc0000240;
                goto exit;
            }
            file = *out;
            target = *size;
            status = NtQueryInformationFile(file, &queryStatus, &info, sizeof(info), 0x22);
            if (!IsError(status)) {
                __int64 extra = target - info.endOfFile;
                if (extra > 0x1000000) {
                    extra = 0x1000000;
                    done = 0;
                }
                endOfFile = info.endOfFile += extra;
                status = NtSetInformationFile(file, &setStatus, &endOfFile, sizeof(endOfFile), 0x14);
                if (status >= 0) {
                    allocation = info.endOfFile;
                    status = NtSetInformationFile(file, &setStatus, &allocation, sizeof(allocation), 0x13);
                }
                if (!IsError(status) && !done) {
                    status = 0x105;
                }
            }
        } while (status == 0x105);
        if (IsError(status)) {
            NtClose(*out);
            *out = (void *)-1;
        }
    }
exit:
    return status;
}
