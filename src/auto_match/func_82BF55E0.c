typedef struct Reader_82BF55E0 {
    char pad0[0x20];
    unsigned int pos; /* 0x20 */
    char pad24[0xc];
    int name; /* 0x30 */
} Reader_82BF55E0;

extern int fn_82BE68A0(Reader_82BF55E0 *self);
extern unsigned char fn_82BE5C30(Reader_82BF55E0 *self);
extern unsigned int fn_82BE5CC0(Reader_82BF55E0 *self);
extern int fn_82BE5F40(Reader_82BF55E0 *self, unsigned char tag);
extern void fn_82BE68F0(Reader_82BF55E0 *self);
/* An empty logging stub; the call still passes its arguments. */
extern void fn_82BA02A8();
extern int fn_82BE5B80(Reader_82BF55E0 *self);

unsigned char fn_82BF55E0(Reader_82BF55E0 *self)
{
    unsigned char found;
    unsigned int length;
    unsigned int start;
    unsigned char tag;

    found = 0;
    self->pos = 0;
    if (fn_82BE68A0(self) != 0 && fn_82BE5C30(self) == 0xd4) {
        length = fn_82BE5CC0(self);
        start = self->pos;
        while (self->pos - start < length) {
            tag = fn_82BE5C30(self);
            if (tag != 0x1e) {
                if (fn_82BE5F40(self, tag) == 0) {
                    return 0;
                }
            } else {
                fn_82BE68F0(self);
                fn_82BA02A8(self, self->name, 0x14);
                length -= 0x16;
                found++;
            }
        }
        if (found == 1) {
            return fn_82BE5B80(self) != 0;
        }
    }
    return 0;
}
