typedef struct Self_82E86AF0 {
    char pad0[0x654];
    unsigned int variant; /* 0x654 */
    char pad658[0x828 - 0x658];
    int target; /* 0x828 */
    char pad82C[0x848 - 0x82C];
    int pending; /* 0x848 */
    int count;   /* 0x84c */
    char pad850[0xaf0 - 0x850];
    int state; /* 0xaf0 */
    char padAF4[0x1acc - 0xaf4];
    int level; /* 0x1acc */
    char pad1AD0[0x1ea0 - 0x1ad0];
    int nextCount; /* 0x1ea0 */
    char pad1EA4[0x1ebc - 0x1ea4];
    void *writer; /* 0x1ebc */
} Self_82E86AF0;

/* The original reaches the first table as lbl_83188B10 - 0x50 (one anchor for both tables). */
extern int lbl_83188AC0[][5];
extern int lbl_83188B10[][5];

extern void fn_82F02410(void *writer, unsigned int value, unsigned int bits);
extern void fn_82E85268(Self_82E86AF0 *self, unsigned int *value, unsigned int *bits, int level, int count);

void fn_82E86AF0(Self_82E86AF0 *self)
{
    int oldState = self->state;
    int savedCount = self->count;
    unsigned int row = ((self->pending > 0) << 1) | self->variant;
    int *codes = lbl_83188AC0[row];
    int *lengths = lbl_83188B10[row];
    int wasStopped = 0;
    int mode;
    unsigned int bits;
    unsigned int value;

    self->count = self->nextCount;
    if (oldState == 4) {
        wasStopped = 1;
    }
    if (self->nextCount > 0 && oldState == 2) {
        self->state = 2;
    }
    if (self->state == 0) {
        mode = 0;
    } else if (self->state == 1) {
        if (self->target == -1) {
            mode = 1;
        } else {
            mode = 3;
        }
    } else {
        mode = 2;
    }
    fn_82F02410(self->writer, codes[mode], lengths[mode]);
    if (self->count > 0 && (self->state == 2 || self->state == 4)) {
        if (wasStopped) {
            fn_82F02410(self->writer, 0x7f, 7);
            self->state = 4;
        } else {
            value = 0;
            bits = 0;
            fn_82E85268(self, &value, &bits, self->level, self->count);
            fn_82F02410(self->writer, value & 0x7f, bits);
            self->count = savedCount;
            return;
        }
    }
    self->count = savedCount;
}
