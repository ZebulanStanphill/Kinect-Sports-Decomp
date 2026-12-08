typedef struct Buttons_823D9DA8 {
    int button80; /* 0x00 */
    int button01; /* 0x04 */
    int button02; /* 0x08 */
    int button40; /* 0x0c */
    int unk10;    /* 0x10 */
    int button04; /* 0x14 */
    int button20; /* 0x18 */
    int button10; /* 0x1c */
    int button08; /* 0x20 */
} Buttons_823D9DA8;

unsigned char fn_823D9DA8(Buttons_823D9DA8 *self)
{
    unsigned char mask = 0;

    mask |= self->button20 ? 0x20 : 0;
    mask |= self->button10 ? 0x10 : 0;
    mask |= self->button08 ? 0x08 : 0;
    mask |= self->button40 ? 0x40 : 0;
    mask |= self->button04 ? 0x04 : 0;
    mask |= self->button80 ? 0x80 : 0;
    mask |= self->button01 ? 0x01 : 0;
    mask |= self->button02 ? 0x02 : 0;
    return mask;
}
