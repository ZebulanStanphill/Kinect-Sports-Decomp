typedef struct Header_82AA2668 {
    char pad0[0xc];
    unsigned int count;
    unsigned int entriesOffset;
} Header_82AA2668;

typedef struct Entry_82AA2668 {
    char pad0[0xc];
    unsigned int dataOffset;
    char pad10[4];
} Entry_82AA2668;

typedef struct Blob_82AA2668 {
    char pad0[0x10];
    unsigned int sectionOffset;
} Blob_82AA2668;

typedef struct Section_82AA2668 {
    unsigned int tag;
    Header_82AA2668 header;
} Section_82AA2668;

typedef struct Desc_82AA2668 {
    unsigned int words[12];
} Desc_82AA2668;

extern char lbl_82196582[];
extern void fn_82AA0568(Desc_82AA2668 *desc, Header_82AA2668 *header, Entry_82AA2668 *entry,
                        void *data);
extern void fn_82AA2370(void *self, const char *a, const char *b, const char *c,
                        Desc_82AA2668 *desc, Header_82AA2668 *header, Entry_82AA2668 *entry);

int fn_82AA2668(void *self, int unused, Blob_82AA2668 *blob, unsigned int size)
{
    unsigned int offset = blob->sectionOffset;
    Section_82AA2668 *section;
    Header_82AA2668 *header;
    Entry_82AA2668 *entry;
    unsigned int count;
    unsigned int i;
    Desc_82AA2668 desc;

    if (offset == 0) {
        return 0;
    }
    if (offset + 0x1c > size) {
        return 0x80070057;
    }
    section = (Section_82AA2668 *)((char *)blob + offset);
    header = &section->header;
    count = section->header.count;
    if (count == 0) {
        return 0;
    }
    entry = (Entry_82AA2668 *)((char *)header + header->entriesOffset);
    for (i = 0; i < count; i++) {
        void *data = (char *)header + entry->dataOffset;
        fn_82AA0568(&desc, header, entry, data);
        fn_82AA2370(self, lbl_82196582, lbl_82196582, lbl_82196582, &desc, header, entry);
        entry++;
    }
    return 0;
}
