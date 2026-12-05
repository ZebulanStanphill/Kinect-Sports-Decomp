typedef struct Sample_824A5DE0 {
    char pad00[0x54];
    unsigned int value; /* 0x54 */
    char pad58[0x8];
} Sample_824A5DE0;

typedef struct History_824A5DE0 {
    int unknown00;          /* 0x00 */
    Sample_824A5DE0 *buff;  /* 0x04 */
    Sample_824A5DE0 *end;   /* 0x08 */
    Sample_824A5DE0 *first; /* 0x0c */
    Sample_824A5DE0 *last;  /* 0x10 */
    unsigned int size;      /* 0x14 */
} History_824A5DE0;

typedef struct Owner_824A5DE0 {
    char pad00[0x3c];
    History_824A5DE0 *history; /* 0x3c */
} Owner_824A5DE0;

static __forceinline Sample_824A5DE0 *add_824A5DE0(const History_824A5DE0 *h, Sample_824A5DE0 *p, int n)
{
    return p + (n < h->end - p ? n : n - (h->end - h->buff));
}

unsigned int fn_824A5DE0(Owner_824A5DE0 *self)
{
    History_824A5DE0 *history = self->history;
    Sample_824A5DE0 *sample;

    if (history->size != 0) {
        sample = add_824A5DE0(history, history->first, history->size - 1);
    } else {
        sample = 0;
    }
    if (sample != 0) {
        return sample->value;
    }
    return 0;
}
