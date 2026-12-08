typedef struct Ring_83049758 {
    char pad0[0x20];
    unsigned int begin; /* 0x20 */
    unsigned int end;   /* 0x24 */
    char pad28[0xc];
    unsigned int limit; /* 0x34 */
    int unk38;
    unsigned int pos;   /* 0x3c */
} Ring_83049758;

int fn_830491F8(Ring_83049758 *self, unsigned int *size, unsigned char *wrapped);
void fn_8304D678(Ring_83049758 *self, unsigned int from, unsigned int to);
void fn_8304D690(Ring_83049758 *self, unsigned int from, unsigned int to);

int fn_83049758(Ring_83049758 *self, unsigned int *size)
{
    unsigned int pos = self->pos;
    unsigned char wrapped = 0;
    int result = fn_830491F8(self, size, &wrapped);

    if (wrapped) {
        unsigned int begin;
        fn_8304D678(self, pos, self->end);
        begin = self->begin;
        fn_8304D678(self, begin, *size - self->end + begin + pos);
    } else {
        fn_8304D678(self, pos, *size + pos);
    }
    fn_8304D690(self, pos, self->limit);
    return result;
}
