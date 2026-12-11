#include <stdio.h>
#include <string.h>

extern void *fn_828252D0(unsigned int size);
extern void fn_82820EF8(void *value, unsigned int size);
extern unsigned int fn_828184A8(const char *data, unsigned int length);
extern unsigned char fn_82827750(void *file);

typedef struct Entry_82831A80 {
    char data[32];
} Entry_82831A80;

typedef struct EntryVector_82831A80 {
    Entry_82831A80 *begin;
    Entry_82831A80 *end;
} EntryVector_82831A80;

typedef struct NameVector_82831A80 {
    char **begin;
    char **end;
} NameVector_82831A80;

typedef struct Header_82831A80 {
    char magic[4];
    char version[16];
    unsigned int checksum;
    unsigned __int64 timestamp;
    int entryCount;
    unsigned int nameCount;
    int namesSize;
    char pad2c[0x38 - 0x2C];
} Header_82831A80;

/* The 64-bit timestamp sits at offset 0x14, so the owner is 4-byte packed. */
#pragma pack(push, 4)

typedef struct SaveFile_82831A80 {
    char pad0[0x14];
    unsigned __int64 timestamp;
    char pad1c[0x80 - 0x1C];
    Header_82831A80 header;
    char padB8[0x388 - 0xB8];
    EntryVector_82831A80 *entries;
    char pad38c[0x3BC - 0x38C];
    NameVector_82831A80 *names;
    char pad3c0[0x3C4 - 0x3C0];
    int *nameLengths;
} SaveFile_82831A80;

#pragma pack(pop)

/* Fills in and writes the save file header; returns non-zero on failure. */
int fn_82831A80(SaveFile_82831A80 *save, FILE *stream)
{
    const char *magic = "SAFF";
    const char *version = "08.11.07.0040";
    unsigned int i;

    strncpy(save->header.magic, magic, 4);
    strncpy(save->header.version, version, 16);
    save->header.checksum = 0;
    save->header.entryCount = save->entries->end - save->entries->begin;
    save->header.nameCount = save->names->end - save->names->begin;
    save->header.namesSize = 0;
    if (save->nameLengths == 0) {
        save->nameLengths = (int *)fn_828252D0(save->header.nameCount * sizeof(int));
    }
    for (i = 0; i < save->header.nameCount; i++) {
        int length = strlen(save->names->begin[i]) + 1;

        save->nameLengths[i] = length;
        save->header.namesSize += length;
    }
    save->header.timestamp = save->timestamp;
    if (fn_82827750(save)) {
        fn_82820EF8(&save->header.timestamp, 4);
    }
    save->header.checksum = fn_828184A8((const char *)&save->header, sizeof(Header_82831A80));
    return fwrite(&save->header, sizeof(Header_82831A80), 1, stream) != 1;
}
