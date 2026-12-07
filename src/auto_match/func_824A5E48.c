typedef struct Sample_824A5E48 {
    char pad00[0x54];
    int value; /* 0x54 */
    char pad58[0x8];
} Sample_824A5E48;

typedef struct History_824A5E48 {
    int unknown00;          /* 0x00 */
    Sample_824A5E48 *buff;  /* 0x04 */
    Sample_824A5E48 *end;   /* 0x08 */
    Sample_824A5E48 *first; /* 0x0c */
    Sample_824A5E48 *last;  /* 0x10 */
    unsigned int size;      /* 0x14 */
} History_824A5E48;

typedef struct Owner_824A5E48 {
    char pad00[0x3c];
    History_824A5E48 *history; /* 0x3c */
} Owner_824A5E48;

static __forceinline Sample_824A5E48 *add_824A5E48(const History_824A5E48 *h, Sample_824A5E48 *p, int n)
{
    return p + (n < h->end - p ? n : n - (h->end - h->buff));
}

static __forceinline Sample_824A5E48 *back_824A5E48(const History_824A5E48 *h, unsigned int age)
{
    if (h->size > age) {
        return add_824A5E48(h, h->first, h->size - age - 1);
    }
    return 0;
}

int fn_824A5E48(Owner_824A5E48 *self)
{
    History_824A5E48 *history = self->history;
    Sample_824A5E48 *cur = back_824A5E48(history, 0);
    Sample_824A5E48 *prev = back_824A5E48(self->history, 1);

    return cur != 0 && prev != 0 && cur->value != 0 && prev->value == 0;
}
