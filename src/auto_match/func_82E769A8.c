extern long fn_82EE5E28(void *reader, int bytes);
extern long fn_82EE5F60(void *reader, unsigned char *out, int bytes);

typedef struct Parser_82E769A8 {
    char pad0[0x138];
    unsigned int f138;
    unsigned int f13c;
    char pad140[8];
    unsigned int f148;
    char pad14c[4];
    unsigned char f150;
    char pad151[0x218 - 0x151];
    char reader[0x18];      /* 0x218 */
    unsigned int available; /* 0x230 */
    char pad234[4];
    unsigned char flags; /* 0x238 */
} Parser_82E769A8;

long fn_82E769A8(Parser_82E769A8 *self, unsigned int *out)
{
    long hr = 0;
    unsigned int n;
    unsigned char b;

    if (out == 0) {
        return 0x80070057;
    }
    *out = 0;
    do {
        n = self->available;
        if (n < 1) {
            *out = n;
            hr = 0x400d3a98;
            break;
        }
        b = 0;
        hr = fn_82EE5F60(self->reader, &b, 1);
        if (hr < 0) {
            break;
        }
        if ((b & 0x80) != 0x80) {
            hr = 0;
            *out = 0;
            break;
        }
        *out = 1;
        if ((b & 0x60) != 0) {
            hr = 0xc00d3a9a;
            break;
        }
        self->f13c = b & 0x10;
        if ((b & 0x10) != 0) {
            self->f148 = self->f138;
        }
        if ((b & 0xf) != 2) {
            hr = 0xc00d3a9a;
            break;
        }
        if (n < 3) {
            *out = n;
            hr = 0x400d3a98;
            break;
        }
        hr = fn_82EE5E28(self->reader, 3);
        if (hr < 0) {
            break;
        }
        self->f150 = 3;
        *out = 3;
    } while (0);

    if (hr == 0) {
        self->flags |= 1;
    }
    return hr;
}
