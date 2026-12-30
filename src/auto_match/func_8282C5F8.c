/* Sets up the table pointers of a linker image that has just been loaded and
   byte-swaps the tables when the image was written with the other byte order. */

#pragma pack(push, 1)
typedef struct SectionEntry_8282C5F8 {
    unsigned int f0;
    unsigned char f4;
    unsigned int f5;
    unsigned int f9;
    unsigned int fd;
    unsigned int f11;
    unsigned int f15;
    unsigned int f19;
    unsigned int f1d;
} SectionEntry_8282C5F8;

typedef struct RelocEntry_8282C5F8 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned short fc;
} RelocEntry_8282C5F8;
#pragma pack(pop)

/* An entry with a run of indices in a separate index array. */
typedef struct Group_8282C5F8 {
    unsigned int f0;
    unsigned int count;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
} Group_8282C5F8;

typedef struct List_8282C5F8 {
    unsigned int f0;
    unsigned int f4;
    unsigned int count;
} List_8282C5F8;

typedef struct Pair_8282C5F8 {
    unsigned int f0;
    unsigned int f4;
} Pair_8282C5F8;

typedef struct Fixup_8282C5F8 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned short fc;
    unsigned short fe;
} Fixup_8282C5F8;

typedef struct Linker_8282C5F8 {
    char pad0[0x24];
    unsigned int symbolCount;
    unsigned int relocCount;
    unsigned int groupCountA;
    unsigned int groupIndexCountA;
    unsigned int listCountA;
    unsigned int listIndexCountA;
    unsigned int groupCountB;
    unsigned int groupIndexCountB;
    unsigned int listCountB;
    unsigned int listIndexCountB;
    unsigned int fixupCount;
    unsigned char byteOrder;
    unsigned char sectionCount;
    char pad52;
    unsigned char pairCount;
    unsigned int sectionDataSize;
    char pad58[0x60];
    unsigned char *sectionImage;
    unsigned char *symbolImage;
    unsigned char *tableImage;
    char padC4[4];
    unsigned char *sectionData;
    char padCC[4];
    unsigned int dataSize;
    unsigned char *data;
    char padD8[4];
    unsigned int nameSize;
    unsigned int *nameOffsets;
    char *names;
    RelocEntry_8282C5F8 *relocs;
    Group_8282C5F8 *groupsA;
    unsigned int *groupIndicesA;
    Group_8282C5F8 *groupsB;
    unsigned int *groupIndicesB;
    List_8282C5F8 *listsA;
    unsigned int *listIndicesA;
    List_8282C5F8 *listsB;
    unsigned int *listIndicesB;
    char pad10C[8];
    SectionEntry_8282C5F8 *sections;
    Pair_8282C5F8 *pairs;
    Fixup_8282C5F8 *fixups;
    char pad120[0x14];
    unsigned char loaded;
    unsigned char imageOrder;
} Linker_8282C5F8;

typedef struct LoadFlags_8282C5F8 {
    unsigned char sections : 1;
    unsigned char symbols : 1;
    unsigned char all : 1;
    unsigned char tables : 1;
    unsigned char unused : 4;
} LoadFlags_8282C5F8;

extern void fn_82820EF8(void *p, unsigned int size);
extern unsigned char fn_82827770(Linker_8282C5F8 *linker);

/* The original is a member function taking the flags; the local copies are
   numbered like its parameter and its this pointer. */
void fn_8282C5F8(Linker_8282C5F8 *linker, LoadFlags_8282C5F8 *loadFlags)
{
    LoadFlags_8282C5F8 *flags = loadFlags;
    Linker_8282C5F8 *self = linker;
    unsigned char *cursor;
    unsigned int i;
    unsigned int j;
    unsigned int k;

    cursor = 0;
    if (flags->sections || flags->all) {
        self->sections = (SectionEntry_8282C5F8 *)self->sectionImage;
        self->sectionData = self->sectionImage + self->sectionCount * sizeof(SectionEntry_8282C5F8);
        cursor = self->sectionData + self->sectionDataSize;
        if (fn_82827770(self)) {
            for (i = 0; i < self->sectionCount; i++) {
                SectionEntry_8282C5F8 *section = &self->sections[i];

                fn_82820EF8(&section->f0, 4);
                fn_82820EF8(&section->fd, 4);
                fn_82820EF8(&section->f1d, 4);
                fn_82820EF8(&section->f19, 4);
                fn_82820EF8(&section->f11, 4);
                fn_82820EF8(&section->f15, 4);
                fn_82820EF8(&section->f9, 4);
                fn_82820EF8(&section->f5, 4);
            }
        }
        self->loaded |= 0x20;
    }
    if (flags->symbols || flags->all) {
        if (flags->symbols) {
            cursor = self->symbolImage;
        }
        self->nameSize = *(unsigned int *)cursor;
        if (fn_82827770(self)) {
            fn_82820EF8(&self->nameSize, 4);
        }
        if (self->nameSize != 0) {
            self->nameOffsets = (unsigned int *)(cursor + 4);
            if (fn_82827770(self)) {
                unsigned int n;

                for (n = 0; n < self->symbolCount; n++) {
                    fn_82820EF8(&self->nameOffsets[n], 4);
                }
            }
            self->names = (char *)(self->nameOffsets + self->symbolCount);
            cursor = (unsigned char *)self->names + self->nameSize;
        } else {
            self->nameOffsets = 0;
            cursor += 4;
            self->names = 0;
        }
        self->dataSize = *(unsigned int *)cursor;
        if (fn_82827770(self)) {
            fn_82820EF8(&self->dataSize, 4);
        }
        cursor += 4;
        if (self->dataSize != 0) {
            self->data = cursor;
            self->relocs = (RelocEntry_8282C5F8 *)(cursor + self->dataSize);
        } else {
            self->data = 0;
            self->relocs = (RelocEntry_8282C5F8 *)cursor;
        }
        if (fn_82827770(self)) {
            RelocEntry_8282C5F8 *relocs = self->relocs;

            for (i = 0; i < self->relocCount; i++) {
                fn_82820EF8(&relocs[i].f0, 4);
                fn_82820EF8(&relocs[i].f8, 4);
                fn_82820EF8(&relocs[i].f4, 4);
            }
        }
        self->loaded |= 0x10;
    }
    if (flags->tables) {
        self->groupsA = (Group_8282C5F8 *)self->tableImage;
        self->groupIndicesA = (unsigned int *)(self->groupsA + self->groupCountA);
        self->groupsB = (Group_8282C5F8 *)(self->groupIndicesA + self->groupIndexCountA);
        self->groupIndicesB = (unsigned int *)(self->groupsB + self->groupCountB);
        self->listsA = (List_8282C5F8 *)(self->groupIndicesB + self->groupIndexCountB);
        self->listIndicesA = (unsigned int *)(self->listsA + self->listCountA);
        self->listsB = (List_8282C5F8 *)(self->listIndicesA + self->listIndexCountA);
        self->listIndicesB = (unsigned int *)(self->listsB + self->listCountB);
        self->pairs = (Pair_8282C5F8 *)(self->listIndicesB + self->listIndexCountB);
        self->fixups = (Fixup_8282C5F8 *)(self->pairs + self->pairCount);
        if (fn_82827770(self)) {
            k = 0;
            for (i = 0; i < self->groupCountA; i++) {
                fn_82820EF8(&self->groupsA[i].count, 4);
                fn_82820EF8(&self->groupsA[i].f0, 4);
                fn_82820EF8(&self->groupsA[i].fc, 4);
                fn_82820EF8(&self->groupsA[i].f10, 4);
                fn_82820EF8(&self->groupsA[i].f8, 4);
                for (j = 0; j < self->groupsA[i].count; j++) {
                    fn_82820EF8(&self->groupIndicesA[k], 4);
                    k++;
                }
            }
            k = 0;
            for (i = 0; i < self->groupCountB; i++) {
                fn_82820EF8(&self->groupsB[i].count, 4);
                fn_82820EF8(&self->groupsB[i].f0, 4);
                fn_82820EF8(&self->groupsB[i].fc, 4);
                fn_82820EF8(&self->groupsB[i].f10, 4);
                fn_82820EF8(&self->groupsB[i].f8, 4);
                for (j = 0; j < self->groupsB[i].count; j++) {
                    fn_82820EF8(&self->groupIndicesB[k], 4);
                    k++;
                }
            }
            k = 0;
            for (i = 0; i < self->listCountA; i++) {
                fn_82820EF8(&self->listsA[i].count, 4);
                fn_82820EF8(&self->listsA[i].f0, 4);
                fn_82820EF8(&self->listsA[i].f4, 4);
                for (j = 0; j < self->listsA[i].count; j++) {
                    fn_82820EF8(&self->listIndicesA[k], 4);
                    k++;
                }
            }
            k = 0;
            for (i = 0; i < self->listCountB; i++) {
                fn_82820EF8(&self->listsB[i].count, 4);
                fn_82820EF8(&self->listsB[i].f0, 4);
                fn_82820EF8(&self->listsB[i].f4, 4);
                for (j = 0; j < self->listsB[i].count; j++) {
                    fn_82820EF8(&self->listIndicesB[k], 4);
                    k++;
                }
            }
            {
                unsigned int n;

                for (n = 0; n < self->pairCount; n++) {
                    fn_82820EF8(&self->pairs[n].f4, 4);
                    fn_82820EF8(&self->pairs[n].f0, 4);
                }
            }
            {
                unsigned int n;

                for (n = 0; n < self->fixupCount; n++) {
                    fn_82820EF8(&self->fixups[n].fe, 2);
                    fn_82820EF8(&self->fixups[n].f0, 4);
                    fn_82820EF8(&self->fixups[n].f4, 4);
                    fn_82820EF8(&self->fixups[n].f8, 4);
                }
            }
        }
        self->loaded |= 0x8;
    }
}
