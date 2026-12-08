#include <string.h>

typedef struct ListEntry_82A31960 {
    struct ListEntry_82A31960 *next;
    struct ListEntry_82A31960 *previous;
} ListEntry_82A31960;

typedef struct File_82A31960 {
    ListEntry_82A31960 children;
    struct File_82A31960 *parent;
    char pad0c[0x28];
    unsigned char length;
    unsigned char flags;
    char pad36[0x12];
    ListEntry_82A31960 peers;
    char name[40];
} File_82A31960;

typedef struct Lookup_82A31960 {
    char pad00[8];
    File_82A31960 *directory;
} Lookup_82A31960;

typedef struct Name_82A31960 {
    unsigned short length;
    unsigned short capacity;
    const char *text;
} Name_82A31960;

typedef struct Query_82A31960 {
    unsigned char replace;
    char pad01[7];
    Name_82A31960 name;
} Query_82A31960;

typedef struct Request_82A31960 {
    char pad00[0xc];
    Lookup_82A31960 *root;
} Request_82A31960;

typedef struct OpenFile_82A31960 {
    char pad00[0x50];
    Request_82A31960 *request;
} OpenFile_82A31960;

typedef struct Entry_82A31960 {
    char pad00[0x28];
    unsigned char flags;
    char pad29[3];
    unsigned char count[3];
    unsigned char first[3];
    char pad32[0xe];
    unsigned int offset;
} Entry_82A31960;

typedef struct Volume_82A31960 {
    char pad00[0x78];
    ListEntry_82A31960 specialFiles;
} Volume_82A31960;

extern void fn_82A2C4A8(File_82A31960 *);
extern void fn_82A2C520(File_82A31960 *, unsigned int);
extern unsigned int fn_82A2C660(File_82A31960 *, Name_82A31960 *);
extern unsigned int fn_82A2C7D8(Name_82A31960 *);
extern void fn_82A2CB08(Volume_82A31960 *, unsigned int, void *, unsigned int);
extern int fn_82A2E9B0(Volume_82A31960 *, File_82A31960 *, Name_82A31960 *, unsigned int *, Entry_82A31960 *);
extern void fn_82A2F770(Volume_82A31960 *, unsigned int, unsigned int, unsigned int);
extern int fn_82A30690(Volume_82A31960 *, unsigned int, Entry_82A31960 **, unsigned int *, void **,
                       unsigned int *);
extern int fn_82A30700(Volume_82A31960 *, File_82A31960 *, unsigned int);

int fn_82A31960(Volume_82A31960 *volume, OpenFile_82A31960 *open, File_82A31960 *file, Query_82A31960 *query)
{
    Entry_82A31960 *entry;
    unsigned int scratch;
    void *page;

    union {
        Name_82A31960 name;
        unsigned int index;
    } target;

    Entry_82A31960 existing;
    Request_82A31960 *request = open->request;
    const char *end;
    const char *leaf;
    unsigned short length;
    File_82A31960 *directory;
    int status;

    if (query->name.length == 0)
        return (int)0xc000000d;
    end = query->name.length + query->name.text;
    if (end[-1] == '\\')
        end--;
    leaf = end;
    while (leaf > query->name.text) {
        if (*leaf == '\\') {
            leaf++;
            break;
        }
        leaf--;
    }
    length = (unsigned short)(end - leaf);
    target.name.text = leaf;
    target.name.length = length;
    target.name.capacity = length;
    if (!fn_82A2C7D8(&target.name))
        return (int)0xc0000033;

    if (request->root != 0) {
        directory = request->root->directory;
        if (!(directory->flags & 4) && ((file->flags ^ directory->flags) & 1))
            return (int)0xc0000022;
    } else {
        directory = file->parent;
    }
    if (file->children.next != &file->children)
        return (int)0xc0000022;

    status = fn_82A2E9B0(volume, directory, &target.name, 0, &existing);
    if (status >= 0) {
        if (!query->replace || (existing.flags & 0x80))
            return (int)0xc0000035;
        if (fn_82A2C660(directory, &target.name))
            return (int)0xc0000022;
        status = fn_82A30690(volume, existing.offset, &entry, &target.index, &page, &scratch);
        if (status < 0)
            return status;
        {
            Entry_82A31960 *found = entry;
            unsigned int savedScratch = scratch;
            void *savedPage = page;
            unsigned int savedIndex = target.index;
            found->flags &= 0xc0;
            fn_82A2CB08(volume, savedIndex, savedPage, savedScratch);
        }
        if ((existing.count[2] * 256 + existing.count[1]) * 256 + existing.count[0] != 0) {
            unsigned int first = (existing.first[2] * 256 + existing.first[1]) * 256 + existing.first[0];
            fn_82A2F770(volume, first, 0, 0);
        }
    } else if (status != (int)0xc0000034) {
        return status;
    }
    memcpy(file->name, leaf, length);
    file->length = (unsigned char)length;
    if (file->parent != directory) {
        ListEntry_82A31960 *next = file->peers.next;
        ListEntry_82A31960 *previous = file->peers.previous;
        ListEntry_82A31960 *head;
        unsigned int directoryMode;
        previous->next = next;
        next->previous = previous;
        fn_82A2C4A8(file->parent);
        directoryMode = directory->flags & 1;
        file->parent = directory;
        fn_82A2C520(directory, directoryMode);
        if (directoryMode == 0 && (directory->flags & 4))
            head = &volume->specialFiles;
        else
            head = &directory->children;
        next = head->next;
        file->peers.previous = head;
        file->peers.next = next;
        next->previous = &file->peers;
        head->next = &file->peers;
    }
    return fn_82A30700(volume, file, 0);
}
