typedef struct Header_8285F140 {
    char reserved[0xb];
    char version[0x15];
    void *offset;
    void *size;
    int count;
} Header_8285F140;

typedef struct Table_8285F140 {
    int count;
    int reserved;
    void *entry;
} Table_8285F140;

typedef void *(*Fill_8285F140)(void *, int, unsigned int);
typedef void *(*Copy_8285F140)(void *, const void *, unsigned int);

extern void *memcpy(void *, const void *, unsigned int);
extern void *memset(void *, int, unsigned int);
extern int strcmp(const char *, const char *);
#pragma intrinsic(strcmp)

extern void fn_82817778(void *, const char *, Fill_8285F140, Copy_8285F140, void *);
extern void fn_82859E40(Header_8285F140 *, Table_8285F140 *, int);
extern void fn_8285A1B8(Header_8285F140 *, Table_8285F140 *);
extern void fn_8285A408(Header_8285F140 *, Table_8285F140 *);

void fn_8285F140(Header_8285F140 *header, Table_8285F140 *table)
{
    const char *firstVersion = "04.05.05.0032";
    const char *offsetSection = ".data";
    const char *secondVersion = "04.05.05.0032";
    const char *sizeSection = ".data";
    int i;
    if (strcmp(header->version, firstVersion) != 0)
        fn_82817778(header->offset, offsetSection, memset, memcpy, table);
    fn_8285A1B8(header, table);
    table->count = header->count;
    for (i = 0; i < header->count; ++i) {
        fn_82859E40(header, table, i);
        if (strcmp(header->version, secondVersion) != 0)
            fn_82817778(header->size, sizeSection, memset, memcpy, table->entry);
        fn_8285A408(header, table);
    }
    fn_82859E40(header, table, 0);
}
