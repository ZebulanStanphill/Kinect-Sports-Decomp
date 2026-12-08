typedef struct Info_830493C8 {
    char pad00[0x1c];
    int blockSize;          /* 0x1c */
} Info_830493C8;
typedef struct Obj_830493C8 {
    char pad00[0x28];
    int stream;             /* 0x28 */
    int size;               /* 0x2c */
    int data;               /* 0x30 */
} Obj_830493C8;

extern int fn_83048F80(int src, int size, int *used, int *bits, int *extra);
extern void fn_8307E570(int stream, int zero, int bitOffset, int extra);

int fn_830493C8(Obj_830493C8 *self, unsigned int *pos, Info_830493C8 *info, int table, int base)
{
    unsigned int *ends = (unsigned int *)(table + base);
    int i = 0;
    int off;
    unsigned int start;
    int used, bits, extra;

    while (*pos > ends[i]) {
        i++;
    }
    off = info->blockSize * i;
    if (i != 0) {
        start = ends[i - 1];
    } else {
        start = 0;
    }
    used = *pos - start;
    if (fn_83048F80(self->data + off + base, self->size - off, &used, &bits, &extra) == 1) {
        fn_8307E570(self->stream, 0, off * 8 + bits, extra);
        *pos -= used;
        return 1;
    }
    return 2;
}
