/* Sums the third value of channel items 0 and 1 into the target item. A value
   counts only when its flag bit is set (0x10 for the value at 0x10, 0x40 for
   the one at 0x18); the target's bit is set when either source has it. */
typedef struct Value_8250E180 {
    char pad00[0x10];
    float value0;
    float value1;
    float value2;
    unsigned char flags;
} Value_8250E180;

extern void *fn_827F3C48(void *self, int index);
extern Value_8250E180 *fn_827F4018(void *item);
extern Value_8250E180 *fn_827F4038(void *self);

void fn_8250E180(void *self)
{
    void *a = fn_827F3C48(self, 0);
    void *b = fn_827F3C48(self, 1);
    unsigned int hasA = fn_827F4018(a)->flags & 0x40;
    float zero = 0.0f;
    float va = hasA ? fn_827F4018(a)->value2 : zero;
    unsigned int hasB = fn_827F4018(b)->flags & 0x40;
    float vb = hasB ? fn_827F4018(b)->value2 : zero;
    Value_8250E180 *out = fn_827F4038(self);
    out->value2 = va + vb;
    if (!hasA && !hasB)
        out->flags &= ~0x40;
    else
        out->flags |= 0x40;
}
