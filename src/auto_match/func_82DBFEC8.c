typedef struct {
    char pad0[0xc];
    char *start;
    char *end;
    char *cur;
} Buffer_82DBFEC8;

void fn_82DBFEC8(unsigned char *out, const Buffer_82DBFEC8 *self, void *unused, int count)
{
    int size = (int)(self->end - self->cur);
    unsigned char r;
    if (self->cur == self->start) {
        count++;
    }
    r = 0;
    if (size - 0x10 >= (count << 7)) {
        r = 1;
    }
    *out = r;
}
