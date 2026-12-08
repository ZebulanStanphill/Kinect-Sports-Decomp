typedef struct Fixed_82755510 {
    int unk0;                  /* 0x0 */
    unsigned short high : 4;   /* 0x4 */
    unsigned short value : 12; /* 0x4 */
    unsigned short flags;      /* 0x6 */
} Fixed_82755510;

void fn_82755510(Fixed_82755510 *f, float x)
{
    if (x < 256.0f) {
        unsigned int scaled = (unsigned int)(x * 16.0f);
        if ((scaled & 0xf) != 0) {
            f->value = scaled;
            f->flags |= 0x10;
            return;
        }
    }
    f->value = (unsigned short)x;
    f->flags &= ~0x10;
}
