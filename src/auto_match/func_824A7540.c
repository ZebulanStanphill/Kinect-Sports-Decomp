typedef struct Sample_824A7540 {
    char pad00[0x10];
    float low; /* 0x10 */
    char pad14[0xc];
    float low2; /* 0x20 */
    char pad24[0xc];
    float value; /* 0x30 */
    char pad34[0xc];
    float value2; /* 0x40 */
    char pad44[0x2c];
    float high; /* 0x70 */
    char pad74[0xc];
    float high2; /* 0x80 */
    char pad84[0xc];
    float weight; /* 0x90 */
    int valid;    /* 0x94 */
    char pad98[0x8];
} Sample_824A7540;

typedef struct History_824A7540 {
    int unknown00;          /* 0x00 */
    Sample_824A7540 *buff;  /* 0x04 */
    Sample_824A7540 *end;   /* 0x08 */
    Sample_824A7540 *first; /* 0x0c */
    Sample_824A7540 *last;  /* 0x10 */
    unsigned int size;      /* 0x14 */
    int unknown18;          /* 0x18 */
    float scale;            /* 0x1c */
} History_824A7540;

typedef struct Owner_824A7540 {
    char pad00[0x3c];
    History_824A7540 *history; /* 0x3c */
} Owner_824A7540;

static __forceinline Sample_824A7540 *add_824A7540(const History_824A7540 *h, Sample_824A7540 *p, int n)
{
    return p + (n < h->end - p ? n : n - (h->end - h->buff));
}

int fn_824A7540(Owner_824A7540 *self)
{
    History_824A7540 *history = self->history;
    Sample_824A7540 *sample;
    float limit;

    if (history->size != 0) {
        sample = add_824A7540(history, history->first, history->size - 1);
    } else {
        sample = 0;
    }
    if (sample != 0 && sample->valid != 0) {
        limit = self->history->scale * sample->weight;
        if (sample->low2 - sample->value2 > limit && sample->high2 - sample->value2 > limit) {
            return 1;
        }
    }
    return 0;
}
