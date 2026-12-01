typedef struct Attributes_82A1C5E0 {
    void *root;
    const void *name;
    unsigned int flags;
} Attributes_82A1C5E0;

typedef struct IoStatus_82A1C5E0 {
    int status;
    unsigned int information;
} IoStatus_82A1C5E0;

typedef struct Certificate_82A1C5E0 {
    unsigned int size;
    unsigned char signature[0x228];
    unsigned char data[0x58];
} Certificate_82A1C5E0;

extern const char lbl_8208874C[];
extern void *memset(void *, int, unsigned int);
extern void *memcpy(void *, const void *, unsigned int);
extern int NtCreateFile(void **, unsigned int, Attributes_82A1C5E0 *, IoStatus_82A1C5E0 *, __int64 *,
                        unsigned int, unsigned int, unsigned int, unsigned int);
extern int NtReadFile(void *, void *, void *, void *, IoStatus_82A1C5E0 *, void *, unsigned int,
                      const __int64 *);
extern int NtWriteFile(void *, void *, void *, void *, IoStatus_82A1C5E0 *, const void *, unsigned int,
                       const __int64 *);
extern int NtClose(void *);
extern void XeCryptSha(const void *, unsigned int, const void *, unsigned int, const void *, unsigned int,
                       void *, unsigned int);
extern int XeKeysConsolePrivateKeySign(const void *, void *);

int fn_82A1C5E0(Certificate_82A1C5E0 *certificate)
{
    void *file;

    union {
        struct {
            int high;
            unsigned int low;
        } words;

        __int64 value;
    } offset = {{0}};

    IoStatus_82A1C5E0 io;
    Attributes_82A1C5E0 attributes;
    unsigned char digest[20];
    unsigned char sector[0x400] = {0};
    int status;

    attributes.root = 0;
    attributes.flags = 0x40;
    attributes.name = lbl_8208874C;
    status = NtCreateFile(&file, 0xc0100000, &attributes, &io, 0, 4, 1, 1, 0x22);
    if (status >= 0) {
        XeCryptSha(certificate->data, sizeof(certificate->data), 0, 0, 0, 0, digest, sizeof(digest));
        XeKeysConsolePrivateKeySign(digest, certificate->signature);
        offset.value = 0x800;
        status = NtReadFile(file, 0, 0, 0, &io, sector, sizeof(sector), &offset.value);
        if (status >= 0) {
            memcpy(sector, certificate, sizeof(*certificate));
            offset.value = 0x800;
            status = NtWriteFile(file, 0, 0, 0, &io, sector, sizeof(sector), &offset.value);
        }
        NtClose(file);
    }
    return status;
}
