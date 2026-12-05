/* Stack header shared with fn_827A84D0/fn_827A8510: small stacks keep their count in a byte at
   0x1c and their items at 0x1e, large ones keep the count at 0x04 and their items at 0x2a. */
typedef struct SmallPart_827A8420 {
    unsigned short f14; /* 0x14 */
    unsigned short f16; /* 0x16 */
    unsigned short pad18;
    unsigned short f1a;  /* 0x1a */
    unsigned char count; /* 0x1c */
    unsigned char f1d;   /* 0x1d */
} SmallPart_827A8420;

typedef struct LargePart_827A8420 {
    int f14; /* 0x14 */
    int f18; /* 0x18 */
    int pad1c;
    int f20; /* 0x20 */
    unsigned short pad24;
    unsigned short f26; /* 0x26 */
    unsigned short f28; /* 0x28 */
} LargePart_827A8420;

typedef struct Stack_827A8420 {
    unsigned int isSmall : 1;
    unsigned int isOpen : 1;
    unsigned int state : 2;
    unsigned int capacity : 28;
    unsigned int count; /* 0x04 */
    int f08;            /* 0x08 */
    int f0c;            /* 0x0c */
    int f10;            /* 0x10 */

    union {
        SmallPart_827A8420 small;
        LargePart_827A8420 large;
    } u; /* 0x14 */
} Stack_827A8420;

extern Stack_827A8420 *fn_8267BED0(void *pool, unsigned int size, int flags);

void fn_827A8420(void *pool, unsigned int size, int large)
{
    Stack_827A8420 *self = fn_8267BED0(pool, size, 0);

    self->capacity = size;
    if (large == 0) {
        unsigned char *smallCount = &self->u.small.count;

        self->isSmall = 1;
        self->isOpen = 1;
        self->state = 0;
        *smallCount = 0;
        self->u.small.f1a = 0;
        self->u.small.f1d = 0;
        self->u.small.f16 = 0;
        self->u.small.f14 = 0;
    } else {
        unsigned int *largeCount = &self->count;

        self->isSmall = 0;
        self->isOpen = 1;
        self->state = 0;
        *largeCount = 0;
        self->u.large.f26 = 0;
        self->u.large.f28 = 0;
        self->u.large.f18 = 0;
        self->u.large.f14 = 0;
        self->u.large.f20 = 0;
    }
    self->f0c = 0;
    self->f10 = 0;
    self->f08 = 0;
}
