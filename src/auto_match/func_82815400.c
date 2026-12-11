typedef struct SectionHeader {
    char reserved[0x28];
    unsigned int entryCount;
    char reserved2C[8];
    unsigned int relocationCount;
    char reserved38[0xc];
    unsigned int externalCount;
} SectionHeader;

#pragma pack(push, 2)

typedef struct FileEntry {
    int id;
    const void *data;
    unsigned int size;
    unsigned char kind;
    unsigned char alignment;
} FileEntry;

#pragma pack(pop)

typedef struct Relocation {
    unsigned int offset;
    unsigned int *entries;
} Relocation;

typedef struct SectionFile {
    char reserved[0x1c];
    SectionHeader *header;
    char reserved20[0x24];
    FileEntry *entries;
    char reserved48[0x10];
    Relocation relocations[2];
} SectionFile;

typedef struct Allocator {
    void *reserved[3];
    void *(*allocate)(int, unsigned int, unsigned int, int);
} Allocator;

extern void fn_828142D8(const char *section, Allocator **allocator);
extern void fn_82815360(SectionFile *file, unsigned int offset, unsigned int count, unsigned int *table,
                        void *out, unsigned int index);
extern unsigned char fn_8281FDF0(SectionFile *file, const char *section);
extern void *memcpy(void *dest, const void *source, unsigned int count);

int fn_82815400(SectionFile *file, const void *source, void **out)
{
    const char *lookup = ".instance";
    const char *section = ".instance";
    unsigned int i, index;
    unsigned int count;
    int id;
    unsigned char kind = fn_8281FDF0(file, lookup);
    if (kind == 0)
        return 0;
    *out = 0;
    count = file->header->entryCount;
    id = -1;
    for (i = 0; i < count; ++i) {
        if (file->entries[i].data == source) {
            id = file->entries[i].id;
            break;
        }
    }
    if (id == -1)
        return 0;
    index = 0;
    do {
        FileEntry *entry = &file->entries[index];
        if (entry->kind == kind && entry->id == id) {
            unsigned int size = file->entries[index].size;
            const void *data = file->entries[index].data;
            Allocator *allocator;
            fn_828142D8(section, &allocator);
            if (allocator) {
                void *buffer = allocator->allocate(0, size, 1u << file->entries[index].alignment, 0);
                *out = buffer;
                memcpy(buffer, data, size);
                fn_82815360(file, file->relocations[0].offset, file->header->relocationCount,
                            file->relocations[0].entries, *out, index);
                fn_82815360(file, file->relocations[1].offset, file->header->externalCount,
                            file->relocations[1].entries, *out, index);
            }
        }
        ++index;
    } while (index < file->header->entryCount);
    return 1;
}
