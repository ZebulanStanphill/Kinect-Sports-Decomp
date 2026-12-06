/* Refills the play order with 0..count-1 and shuffles it (std::random_shuffle with the game's
   random generator; the vector's erase and push_back are the shared out-of-line copies). */
typedef struct Order_822FAF40 {
    unsigned int *first; /* 0x0 */
    unsigned int *last;  /* 0x4 */
    unsigned int *end;   /* 0x8 */
} Order_822FAF40;

typedef struct Playlist_822FAF40 {
    unsigned int count;   /* 0x0 */
    Order_822FAF40 order; /* 0x4 */
} Playlist_822FAF40;

extern unsigned int lbl_83265A28;
extern unsigned int **fn_8233EB88(unsigned int **out, Order_822FAF40 *self, unsigned int *first,
                                  unsigned int *last);
extern void fn_8257A9F0(Order_822FAF40 *self, const unsigned int *value);

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline int RandomBelow(float limit)
{
    return (int)(RandomUnit() * limit);
}

static __forceinline void Shuffle(unsigned int *first, unsigned int *last)
{
    unsigned int *next = first;
    unsigned int *other;
    unsigned int value;
    int index;

    if (first != last) {
        for (index = 2; ++next != last; ++index) {
            other = first + RandomBelow((float)index) % index;
            value = *next;
            *next = *other;
            *other = value;
        }
    }
}

static __forceinline void Clear(Order_822FAF40 *order)
{
    unsigned int *erased;

    fn_8233EB88(&erased, order, order->first, order->last);
}

void fn_822FAF40(Playlist_822FAF40 *self)
{
    Clear(&self->order);
    {
        unsigned int i;

        for (i = 0; i < self->count; i++) {
            fn_8257A9F0(&self->order, &i);
        }
    }
    Shuffle(self->order.first, self->order.last);
}
