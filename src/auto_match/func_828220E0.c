typedef struct FileHeader {
    char signature[4];
    char version[0x1c];
    unsigned int checksum;
} FileHeader;

typedef struct File {
    char reserved[0x1c];
    FileHeader *header;
    struct File *reference;
} File;

extern int strncmp(const char *left, const char *right, unsigned int count);
extern int fn_82814D10(File *file);
extern void fn_82820EF8(void *data, unsigned int size);
extern unsigned int fn_828184A8(const void *data, unsigned int size);

int fn_828220E0(File *file)
{
    const char *signature = "CAFF";
    const char *version = "08.11.07.0040";
    unsigned int checksum;
    if (strncmp(file->header->signature, signature, 4) != 0)
        return 1;
    if (strncmp(file->header->version, version, 13) != 0)
        return 2;
    if (file->reference &&
        strncmp(file->header->version, (const char *)file->reference->header + 0x14, 13) != 0)
        return 3;
    checksum = file->header->checksum;
    if (fn_82814D10(file))
        fn_82820EF8(&checksum, sizeof(checksum));
    file->header->checksum = 0;
    if (fn_828184A8(file->header, 0x80) != checksum)
        return 4;
    file->header->checksum = checksum;
    if (fn_82814D10(file))
        fn_82820EF8(&checksum, sizeof(checksum));
    return 0;
}
