extern void *memcpy(void *dest, const void *src, unsigned int count);

typedef struct Header_82CE28C0 {
    char pad00[8];
    unsigned int flags;     /* 0x08 */
    char pad0c[8];
    unsigned int total;     /* 0x14 */
    unsigned short n18;     /* 0x18 */
    unsigned short n1a;     /* 0x1a */
    char pad1c[4];
    unsigned short n20;     /* 0x20 */
    char pad22[4];
    unsigned short n26;     /* 0x26 */
    unsigned short n28;     /* 0x28 */
    unsigned short n2a;     /* 0x2a */
    unsigned char *p2c;     /* 0x2c */
    unsigned char *p30;     /* 0x30 */
    unsigned char *p34;     /* 0x34 */
    int size38;             /* 0x38 */
    unsigned char *p3c;     /* 0x3c */
    unsigned char *p40;     /* 0x40 */
    unsigned char *p44;     /* 0x44 */
    unsigned char *p48;     /* 0x48 */
} Header_82CE28C0;

unsigned int fn_82CE28C0(Header_82CE28C0 *h, const unsigned char *src)
{
    unsigned int result = 0;
    unsigned char *p;

    memcpy(h, src, 0x2c);
    p = (unsigned char *)src + 0x2c;
    if (h->flags & 1) {
        result = 0x80004005;
    } else {
        if (h->n26 != 0) {
            h->p3c = p;
            p += h->n26;
        }
        h->p2c = p;
        h->p30 = p + h->n28 * 4;
        h->p34 = h->p30 + h->n2a * h->n28;
        h->size38 = h->total - h->n28 * 4 - h->n26 - h->n2a * h->n28 - 0x2c;
        h->p40 = h->p34 + h->size38;
        h->p44 = h->p40 + h->n1a * h->n18;
        h->p48 = h->p44 + h->n20 * 2;
    }
    return result;
}
