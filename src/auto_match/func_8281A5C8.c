typedef struct AllocInfo_8281A5C8 {
    char pad0[0x10];
    unsigned char colour[4]; /* 0x10 */
    int tickCount;           /* 0x14 */
    int allocCount;          /* 0x18 */
    const char *file;        /* 0x1c */
    int line;                /* 0x20 */
    const char *comment;     /* 0x24 */
} AllocInfo_8281A5C8;

typedef struct Slot_8281A5C8 {
    char pad0[0x20];
    unsigned char *address;   /* 0x20 */
    unsigned int size;        /* 0x24 */
    unsigned int userSize;    /* 0x28 */
    short prevAddr;           /* 0x2c */
    short nextAddr;           /* 0x2e */
    short nextSame;           /* 0x30 */
    short prevSame;           /* 0x32 */
    short stack;              /* 0x34 */
    unsigned char flags;      /* 0x36 */
    unsigned char pad37;      /* 0x37 */
    AllocInfo_8281A5C8 *info; /* 0x38 */
    unsigned char *aligned;   /* 0x3c */
} Slot_8281A5C8;

typedef struct General_8281A5C8 {
    char pad0[0xc];
    unsigned int flags; /* 0xc */
    char pad10[0x18];
    int memorySize; /* 0x28 */
    char pad2C[0x4c];
    unsigned int guardSize; /* 0x78 */
    Slot_8281A5C8 *slots;   /* 0x7c */
    short maxSlots;         /* 0x80 */
    short usedSlots;        /* 0x82 */
    short freeList;         /* 0x84 */
    char pad86[0x82];
    short allocList; /* 0x108 */
} General_8281A5C8;

extern void fn_8281C448(const char *format, ...);
extern void fn_8281C4B0(const char *format, ...);

void fn_8281A5C8(General_8281A5C8 *general, unsigned int options)
{
    Slot_8281A5C8 *slots;
    Slot_8281A5C8 *slot;
    unsigned char *guard;
    unsigned short j;
    int count;
    int i;

    fn_8281C448("General %p\n", general);
    fn_8281C448("\tslots:       %p\n", general->slots);
    fn_8281C448("\tmaxSlots:    %d\n", general->maxSlots);
    fn_8281C448("\tusedSlots:   %d\n", general->usedSlots);
    fn_8281C448("\tfreeList:    %d\n", general->freeList);
    fn_8281C448("\tallocList:   %d\n", general->allocList);
    slots = general->slots;
    if (options & 0x200)
        count = general->maxSlots;
    else
        count = general->usedSlots + 1;
    for (i = 0; i < count; i++) {
        if ((options & 0x80) && !(slots[i].flags & 1))
            continue;
        if ((options & 0x100) && (slots[i].flags & 1))
            continue;
        fn_8281C448("\tslot %d ", i);
        fn_8281C448("address: %p - %p ", slots[i].address, slots[i].address + slots[i].size);
        fn_8281C448("aligned: %p ", slots[i].aligned);
        fn_8281C448("size: %8d ", slots[i].size);
        fn_8281C448("flags: %02x ", slots[i].flags);
        fn_8281C448("prevAddr: %4d ", slots[i].prevAddr);
        fn_8281C448("nextAddr: %4d ", slots[i].nextAddr);
        fn_8281C448("nextSame: %4d ", slots[i].nextSame);
        fn_8281C448("prevSame: %4d ", slots[i].prevSame);
        fn_8281C448("stack: %4d ", slots[i].stack);
        fn_8281C448("\n");
        if (!(options & 0x400) || !(slots[i].flags & 1))
            continue;
        fn_8281C448("\t\tallocation: %p - %p ", slots[i].aligned, slots[i].aligned + slots[i].userSize);
        fn_8281C448("size: %d ", slots[i].userSize);
        fn_8281C448("\n");
        if (slots[i].info != 0) {
            fn_8281C448("\t\tcolour: %02x %02x %02x %02x ", slots[i].info->colour[0],
                        slots[i].info->colour[1], slots[i].info->colour[2], slots[i].info->colour[3]);
            fn_8281C448("tickCount: %d ", slots[i].info->tickCount);
            fn_8281C448("allocCount: %d ", slots[i].info->allocCount);
            if (slots[i].info->file != 0)
                fn_8281C448("file: %s:%d", slots[i].info->file, slots[i].info->line);
            fn_8281C448("\t\tcomment:   %08s ", slots[i].info->comment);
            if (slots[i].info->comment != 0)
                fn_8281C448(slots[i].info->comment);
            fn_8281C448("\n");
        }
        if (general->flags & 4) {
            guard = slots[i].aligned - general->guardSize;
            fn_8281C448("\t\toverStart: %08x ", guard);
            if (guard != 0) {
                for (j = 0; j < general->guardSize; j++)
                    fn_8281C448("%02x ", guard[j]);
            }
            fn_8281C448("\n");
        }
        fn_8281C448("\t\tdata:      %08x ", slots[i].aligned);
        if (slots[i].userSize > 0x1f) {
            for (j = 0; j < 0x20; j++)
                fn_8281C448("%02x ", slots[i].aligned[j]);
            if (slots[i].userSize > 0x3f) {
                fn_8281C448("\n");
                fn_8281C448("\t\t                    ");
                fn_8281C448("..\n");
                fn_8281C448("\t\t                    ");
                for (j = 0; j < 0x20; j++)
                    fn_8281C448("%02x ", slots[i].aligned[slots[i].userSize - 0x20 + j]);
            }
        } else {
            for (j = 0; j < (int)slots[i].userSize; j++)
                fn_8281C448("%02x ", slots[i].aligned[j]);
        }
        fn_8281C448("\n");
        if (general->flags & 4) {
            guard = slots[i].aligned + slots[i].userSize;
            fn_8281C448("\t\toverEnd:   %08x ", guard);
            if (guard != 0) {
                for (j = 0; j < general->guardSize; j++)
                    fn_8281C448("%02x ", guard[j]);
            }
            fn_8281C448("\n");
        }
        fn_8281C448("\n");
    }
    if (options & 1) {
        fn_8281C4B0("\talloc list\n");
        fn_8281C4B0("\t\t");
        for (i = general->allocList; i != -1; i = slots[i].nextSame)
            fn_8281C4B0("%d ", i);
        fn_8281C4B0("\n");
        fn_8281C4B0("\tfree list\n");
        fn_8281C4B0("\t\t");
        for (i = general->freeList; i != -1; i = slots[i].nextSame)
            fn_8281C4B0("%d ", i);
        fn_8281C4B0("\n");
    }
    if (options & 0x800) {
        fn_8281C4B0("\tmemory");
        for (i = 0; i < general->memorySize; i++) {
            if (i % 32 == 0)
                fn_8281C4B0("\n\t\t");
            fn_8281C4B0("%02x ", ((unsigned char *)general)[i]);
        }
        fn_8281C4B0("\n");
    }
}
