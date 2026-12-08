extern unsigned int lbl_82024D24;

typedef struct Range_828AC838 {
    void *vtable;        /* 0x00 */
    unsigned char valid; /* 0x04 */
    unsigned int field8; /* 0x08 */
    unsigned int fieldC; /* 0x0C */
    unsigned int start;  /* 0x10 */
    unsigned int length; /* 0x14 */
} Range_828AC838;

static __forceinline unsigned char IsSet(unsigned int v)
{
    return v != 0;
}

void fn_828AC838(Range_828AC838 *self, unsigned int start, unsigned int length)
{
    self->start = start;
    self->length = length;
    self->vtable = &lbl_82024D24;
    self->valid = 0;
    self->field8 = 0;
    self->fieldC = 0;
    self->valid = IsSet(IsSet(start + length));
}
