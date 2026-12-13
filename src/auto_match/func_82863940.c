typedef struct Header {
    char reserved[0xb];
    char version[0x15];
    void *offset;
    void *size;
    int count;
} Header;

typedef struct Table {
    int count;
    int reserved;
    void *entry;
} Table;

typedef void *(*Fill)(void *, int, unsigned int);
typedef void *(*Copy)(void *, const void *, unsigned int);

extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)

extern void fn_82817778(void *, const char *, Fill, Copy, void *);
extern void fn_82862188(Header *, Table *, int);
extern void fn_828624A8(Header *, Table *);
extern void fn_828627A0(Header *, Table *);

void fn_82863940(Header *header, Table *table)
{
    const char *firstVersion = "04.05.05.0032";
    const char *offsetSection = ".data";
    const char *secondVersion = "04.05.05.0032";
    const char *sizeSection = ".data";
    int i;
    if (strcmp(header->version, firstVersion) != 0)
        fn_82817778(header->offset, offsetSection, memset, memcpy, table);
    fn_828624A8(header, table);
    table->count = header->count;
    for (i = 0; i < header->count; ++i) {
        fn_82862188(header, table, i);
        if (strcmp(header->version, secondVersion) != 0)
            fn_82817778(header->size, sizeSection, memset, memcpy, table->entry);
        fn_828627A0(header, table);
    }
    fn_82862188(header, table, 0);
}
