typedef struct Info_82A47FC0 {
    int m0;   /* 0x0 */
    void *m4; /* 0x4 */
    void *m8; /* 0x8 */
    char padc[8];
    unsigned int offset; /* 0x14 */
    unsigned int length; /* 0x18 */
    unsigned int m1c;    /* 0x1c */
} Info_82A47FC0;

typedef struct Range_82A47FC0 {
    unsigned int start; /* 0x0 */
    unsigned int end;   /* 0x4 */

    union {
        unsigned int all; /* 0x8 */

        struct {
            unsigned char endMode;   /* 0x8 */
            unsigned char startMode; /* 0x9 */
            unsigned char limit;     /* 0xa */
            unsigned char pad;       /* 0xb */
        } bytes;
    } flags;
} Range_82A47FC0;

typedef struct Obj_82A47FC0 {
    char pad0[0x1c0];
    unsigned int count; /* 0x1c0 */
    char pad1c4[4];
    Range_82A47FC0 range; /* 0x1c8 */
    char pad1d4[4];
    void *target; /* 0x1d8 */
    char pad1dc[0x20c - 0x1dc];
    Info_82A47FC0 **info; /* 0x20c */
} Obj_82A47FC0;

extern unsigned int fn_82A474B0(void *a, void *b, unsigned int index, unsigned int count);
extern unsigned int fn_82A47590(void *a, void *b, unsigned int index);
extern void fn_82A45808(void *target, unsigned int index, Range_82A47FC0 *range);

void fn_82A47FC0(Obj_82A47FC0 *self)
{
    Info_82A47FC0 *info;
    unsigned int i;
    unsigned int startCount;
    unsigned int endCount;
    unsigned int value;
    unsigned int limit;
    Range_82A47FC0 *range;

    i = 0;
    if (self->info != 0) {
        info = *self->info;
    } else {
        info = 0;
    }
    endCount = 0;
    self->range.start = 0;
    self->range.end = 0;
    self->range.flags.all = 0;
    startCount = 0;
    if (info->m1c != 0) {
        unsigned int offset = info->offset;

        startCount = offset >> 9;
        self->range.flags.bytes.startMode = (unsigned char)((offset >> 7) & 3);
        if (((offset >> 7) & 3) == 0 && startCount != 0) {
            startCount--;
            self->range.flags.bytes.startMode = 4;
        }
        if (info->length != 0) {
            value = info->length + offset - 0x80;
            self->range.flags.bytes.endMode = (unsigned char)((value >> 7) & 3);
            endCount = value >> 9;
        } else {
            self->range.flags.bytes.endMode = 3;
        }
        limit = info->m1c;
        if (limit == 0xff) {
            limit = 0xfe;
        }
        self->range.flags.bytes.limit = (unsigned char)limit;
    }
    range = &self->range;
    for (i = 0; i < self->count; i++) {
        if (info->m1c != 0) {
            range->start = fn_82A474B0(info->m8, info->m4, i, startCount);
            if (info->length != 0) {
                range->end = fn_82A474B0(info->m8, info->m4, i, endCount);
            } else {
                range->end = fn_82A47590(info->m8, info->m4, i);
            }
        }
        fn_82A45808(self->target, i, range);
    }
}
