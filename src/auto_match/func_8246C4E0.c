typedef struct Slot_8246C4E0 {
    char pad00[0x8];
    char data[0x20]; /* 0x08 */
} Slot_8246C4E0;

typedef struct Picker_8246C4E0 {
    char pad00[0x1c];
    Slot_8246C4E0 *begin; /* 0x1c */
    Slot_8246C4E0 *end;   /* 0x20 */
    char pad24[0x8];
    unsigned int skipA; /* 0x2c */
    unsigned int skipB; /* 0x30 */
    char pad34[0x1c];
    int locked;  /* 0x50 */
    int current; /* 0x54 */
} Picker_8246C4E0;

typedef union Bits_8246C4E0 {
    unsigned int u;
    float f;
} Bits_8246C4E0;

extern unsigned int lbl_83265A28;
extern float lbl_821CA45C[];

/* Returns the locked slot, or picks a random slot other than the two skipped ones. */
void *fn_8246C4E0(Picker_8246C4E0 *self)
{
    unsigned int count;
    unsigned int i;
    unsigned int seen;
    unsigned int pick;
    Bits_8246C4E0 r;

    if (self->locked != 0 && self->current >= 0) {
        return self->begin[self->current].data;
    }
    count = self->end - self->begin;
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    pick = (int)((r.f - lbl_821CA45C[1]) * (float)(int)(count - 3));
    seen = 0;
    for (i = 0; i < (unsigned int)(self->end - self->begin) - 1; i++) {
        if (i != self->skipA && i != self->skipB) {
            if (seen == pick) {
                self->current = i;
                return self->begin[i].data;
            }
            seen++;
        }
    }
    return self->begin->data;
}
