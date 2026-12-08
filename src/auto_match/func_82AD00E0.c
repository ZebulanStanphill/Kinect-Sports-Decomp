typedef struct Slots_82AD00E0 {
    int header[2];
    unsigned __int64 used[4];
} Slots_82AD00E0;

int fn_82AD0020(unsigned __int64 *bits, unsigned int start, unsigned int *value);
int fn_82AE5188(unsigned __int64 *bits, unsigned int start, unsigned int *value);

unsigned int fn_82AD00E0(Slots_82AD00E0 *self, unsigned int index, unsigned int count, int dir)
{
    unsigned int pos = index * 4;
    unsigned int value;
    unsigned int mask;
    unsigned int result;
    int bit;
    for (;;) {
        if (dir > 0)
            bit = fn_82AD0020(self->used, pos, &value);
        else
            bit = fn_82AE5188(self->used, pos + 3, &value);
        if (bit == -1) {
            result = 0xffffffff;
            goto done;
        }
        if (count == 1) {
            mask = 1 << (bit & 3);
            break;
        }
        if ((unsigned int)((0x4a2932934dcULL >> value >> value >> value) & 7) >= count) {
            mask = ~value;
            break;
        }
        pos = (bit + dir) & ~3;
        if (pos + count > 0x100) {
            result = 0xffffffff;
            goto done;
        }
    }
    result = (bit << 2) & ~0xf | mask & 0xf;
done:
    return result;
}
