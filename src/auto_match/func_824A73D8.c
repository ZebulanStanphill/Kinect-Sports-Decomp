typedef struct Sample_824A73D8 {
    float time; /* 0x00 */
    char pad04[0x9c];
} Sample_824A73D8;

typedef struct History_824A73D8 {
    int unknown00;          /* 0x00 */
    Sample_824A73D8 *buff;  /* 0x04 */
    Sample_824A73D8 *end;   /* 0x08 */
    Sample_824A73D8 *first; /* 0x0c */
    Sample_824A73D8 *last;  /* 0x10 */
    unsigned int size;      /* 0x14 */
    int unknown18;          /* 0x18 */
    float scale;            /* 0x1c */
    int unknown20;          /* 0x20 */
    float total;            /* 0x24 */
    float total2;           /* 0x28 */
} History_824A73D8;

typedef struct Owner_824A73D8 {
    char pad00[0x3c];
    History_824A73D8 *history; /* 0x3c */
} Owner_824A73D8;

extern int fn_824A7540(Owner_824A73D8 *self);
extern int fn_824A74A0(Owner_824A73D8 *self);

static __forceinline Sample_824A73D8 *add_824A73D8(const History_824A73D8 *h, Sample_824A73D8 *p, int n)
{
    return p + (n < h->end - p ? n : n - (h->end - h->buff));
}

int fn_824A73D8(Owner_824A73D8 *self)
{
    History_824A73D8 *history = self->history;
    Sample_824A73D8 *sample;

    if (history->size != 0) {
        sample = add_824A73D8(history, history->first, history->size - 1);
    } else {
        sample = 0;
    }
    if (sample != 0 && fn_824A7540(self) != 0 && fn_824A74A0(self) == 0) {
        history->total2 = sample->time + history->total2;
        return 1;
    }
    history->total2 = 0.0f;
    return 0;
}
