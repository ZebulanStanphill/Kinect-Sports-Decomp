#include <string.h>

typedef struct Page_82A2E9B0 {
    int block;           /* 0x0 */
    unsigned char locks; /* 0x4 */
    char pad5[0x3];
} Page_82A2E9B0;

typedef struct File_82A2E9B0 {
    char pad0[0x1c];
    unsigned int size; /* 0x1c */
} File_82A2E9B0;

typedef struct Volume_82A2E9B0 {
    char pad0[0x30];
    Page_82A2E9B0 *pages;   /* 0x30 */
    char *base;             /* 0x34 */
    File_82A2E9B0 rootFile; /* 0x38: size at 0x54 */
    char pad58[0x38];
    unsigned char hasDirectoryRanges; /* 0x90 */
} Volume_82A2E9B0;

typedef struct Directory_82A2E9B0 {
    char pad0[0x18];
    unsigned short firstEntry; /* 0x18 */
    unsigned short lastEntry;  /* 0x1a */
    char pad1c[0x1a];
    unsigned short id; /* 0x36 */
} Directory_82A2E9B0;

typedef struct Entry_82A2E9B0 {
    char name[0x28];
    unsigned char nameLength; /* 0x28: low 6 bits */
    char pad29[0x9];
    unsigned short parent; /* 0x32 */
    char pad34[0xc];
} Entry_82A2E9B0;

typedef struct String_82A2E9B0 {
    unsigned short length;        /* 0x0 */
    unsigned short maximumLength; /* 0x2 */
    char *buffer;                 /* 0x4 */
} String_82A2E9B0;

typedef struct UnicodeString_82A2E9B0 {
    unsigned short length;        /* 0x0 */
    unsigned short maximumLength; /* 0x2 */
    unsigned short *buffer;       /* 0x4 */
} UnicodeString_82A2E9B0;

typedef struct Search_82A2E9B0 {
    unsigned int offset;            /* 0x0 */
    UnicodeString_82A2E9B0 pattern; /* 0x4 */
} Search_82A2E9B0;

typedef struct Found_82A2E9B0 {
    Entry_82A2E9B0 entry;    /* 0x00 */
    unsigned int offset;     /* 0x40 */
    unsigned int freeOffset; /* 0x44 */
} Found_82A2E9B0;

extern int fn_82A2E6A8(Volume_82A2E9B0 *volume, File_82A2E9B0 *file, unsigned int offset, int *block,
                       unsigned int *location, int flags);
extern int fn_82A2E058(Volume_82A2E9B0 *volume, int block, char **page);
extern unsigned char fn_82A2D578(UnicodeString_82A2E9B0 *pattern, unsigned char *nameStart,
                                 unsigned int nameSize, unsigned int unicode);
extern int RtlCompareStringN(char *first, unsigned int firstLength, char *second, unsigned int secondLength,
                             unsigned char caseInsensitive);

static __forceinline void UnlockPage(Volume_82A2E9B0 *volume, char *page)
{
    Page_82A2E9B0 *entry = &volume->pages[(page - volume->base) / 0x1000];

    entry->locks--;
}

int fn_82A2E9B0(Volume_82A2E9B0 *volume, Directory_82A2E9B0 *directory, String_82A2E9B0 *name,
                Search_82A2E9B0 *search, Found_82A2E9B0 *found)
{
    unsigned int id = directory->id;
    unsigned int offset;
    unsigned int end;
    char *page;
    char *mapped;
    Entry_82A2E9B0 *entry;
    Entry_82A2E9B0 *pageEnd;
    unsigned int freeOffset;
    unsigned int nameLength;
    int block;
    unsigned int location[2];
    int status;

    if (volume->hasDirectoryRanges) {
        offset = directory->firstEntry << 6;
        end = (directory->lastEntry + 1) << 6;
    } else {
        end = volume->rootFile.size;
        offset = 0;
    }
    if (search != 0 && offset < search->offset) {
        offset = search->offset;
    }
    page = 0;
    entry = 0;
    pageEnd = 0;
    freeOffset = 0xffffffff;
    for (;;) {
        if (entry == pageEnd) {
            if (page != 0) {
                UnlockPage(volume, page);
                page = 0;
            }
            if (offset >= end) {
                status = 0xc0000034;
                break;
            }
            status = fn_82A2E6A8(volume, &volume->rootFile, offset, &block, location, 0);
            if (status < 0) {
                break;
            }
            status = fn_82A2E058(volume, block, &mapped);
            page = mapped;
            if (status < 0) {
                break;
            }
            pageEnd = (Entry_82A2E9B0 *)(page + 0x1000);
            entry = (Entry_82A2E9B0 *)(page + (offset & 0xfff));
        }
        nameLength = entry->nameLength & 0x3f;
        if (nameLength == 0) {
            if (freeOffset == 0xffffffff) {
                freeOffset = offset;
            }
        } else if (entry->parent == id) {
            if (search != 0) {
                if (search->pattern.buffer == 0 ||
                    fn_82A2D578(&search->pattern, (unsigned char *)entry, nameLength, 0)) {
                    goto match;
                }
            } else if (RtlCompareStringN(name->buffer, name->length, entry->name, nameLength, 1) == 0) {
            match:
                memcpy(found, entry, 0x40);
                found->offset = offset;
                status = 0;
                break;
            }
        }
        entry++;
        offset += 0x40;
    }
    if (page != 0) {
        UnlockPage(volume, page);
    }
    found->freeOffset = freeOffset;
    return status;
}
