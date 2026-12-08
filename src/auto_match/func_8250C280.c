typedef struct Source_8250C280 {
    char pad00[0x2e];
    unsigned short column; /* 0x2e */
    char pad30[2];
    unsigned short row; /* 0x32 */
    char pad34[0x50];
    unsigned int (*rows)[12]; /* 0x84 */
} Source_8250C280;

typedef struct Triple_8250C280 {
    unsigned int mode; /* 0x00 */
    void *elements[3]; /* 0x04 */
    int values[3];     /* 0x10 */
} Triple_8250C280;

extern int fn_827F6AB8(Source_8250C280 *source);
extern int fn_827FA1E8(Source_8250C280 *source);

/* Fills the element pointers and values of three sources: whole rows in mode 0, single cells in mode 1. */
void fn_8250C280(Source_8250C280 *a, Source_8250C280 *b, Source_8250C280 *c, Triple_8250C280 *out)
{
    switch (out->mode) {
    default:
        out->elements[0] = 0;
        out->elements[1] = 0;
        out->elements[2] = 0;
        out->values[0] = 0;
        out->values[1] = 0;
        out->values[2] = 0;
        break;
    case 1: {
        unsigned int cRow = c->row;
        unsigned int aRow = a->row;
        unsigned int bRow = b->row;
        unsigned int bColumn = b->column;
        unsigned int cColumn = c->column;
        unsigned int aColumn = a->column;
        unsigned int (*aRows)[12] = a->rows;
        unsigned int (*bRows)[12] = b->rows;
        unsigned int (*cRows)[12] = c->rows;
        out->elements[2] = &cRows[cRow][cColumn];
        out->elements[1] = &bRows[bRow][bColumn];
        out->elements[0] = &aRows[aRow][aColumn];
        out->values[0] = fn_827FA1E8(a);
        out->values[1] = fn_827FA1E8(b);
        out->values[2] = fn_827FA1E8(c);
        break;
    }
    case 0: {
        unsigned int cRow = c->row;
        unsigned int aRow = a->row;
        unsigned int bRow = b->row;
        unsigned int (*bRows)[12] = b->rows;
        unsigned int (*cRows)[12] = c->rows;
        unsigned int (*aRows)[12] = a->rows;
        out->elements[0] = &aRows[aRow];
        {
            void **pElementsElem = &out->elements[1];
            *pElementsElem = &bRows[bRow];
        }
        out->elements[2] = &cRows[cRow];
        out->values[0] = fn_827F6AB8(a);
        out->values[1] = fn_827F6AB8(b);
        out->values[2] = fn_827F6AB8(c);
        break;
    }
    }
}
