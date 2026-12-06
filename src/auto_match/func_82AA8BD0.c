typedef unsigned int size_t;
void *memcpy(void *dest, const void *src, size_t size);
unsigned short __loadshortbytereverse(int offset, const void *base);
unsigned int __loadwordbytereverse(int offset, const void *base);

/* 0x44-byte little-endian file header */
typedef struct Header_82AA8BD0 {
    unsigned int field00;   /* 0x0 */
    unsigned int field04;   /* 0x4 */
    unsigned int field08;   /* 0x8 */
    unsigned int field0C;   /* 0xc */
    unsigned int field10;   /* 0x10 */
    unsigned short field14; /* 0x14 */
    unsigned short field16; /* 0x16 */
    unsigned int field18;   /* 0x18 */
    unsigned int field1C;   /* 0x1c */
    unsigned int field20;   /* 0x20 */
    unsigned int field24;   /* 0x24 */
    unsigned int field28;   /* 0x28 */
    unsigned int field2C;   /* 0x2c */
    unsigned short field30; /* 0x30 */
    unsigned short field32; /* 0x32 */
    unsigned short field34; /* 0x34 */
    unsigned short field36; /* 0x36 */
    unsigned short field38; /* 0x38 */
    unsigned short field3A; /* 0x3a */
    unsigned int field3C;   /* 0x3c */
    unsigned int field40;   /* 0x40 */
} Header_82AA8BD0;

typedef struct Buffer_82AA8BD0 {
    unsigned char *data; /* 0x0 */
    int size;            /* 0x4 */
    int position;        /* 0x8 */
} Buffer_82AA8BD0;

typedef struct Reader_82AA8BD0 {
    char padding0[0x14];
    unsigned int count; /* 0x14 */
    char padding18[0xc];
    int base;               /* 0x24 */
    Header_82AA8BD0 header; /* 0x28 */
    char padding6c[0xe8 - 0x6c];
    Buffer_82AA8BD0 *buffer; /* 0xe8 */
} Reader_82AA8BD0;

/* Reads the header that follows the table of count + 10 words, converting it to big-endian. */
int fn_82AA8BD0(Reader_82AA8BD0 *self)
{
    Buffer_82AA8BD0 *buffer = self->buffer;
    int offset = (self->count + 10) * 4 + self->base;
    if (offset > buffer->size) {
        return -11;
    }
    buffer->position = offset;
    if (buffer->size < offset + 0x44) {
        return -12;
    }
    memcpy(&self->header, buffer->data + offset, 0x44);
    buffer->position += 0x44;
    self->header.field00 = __loadwordbytereverse(0, &self->header.field00);
    self->header.field04 = __loadwordbytereverse(0, &self->header.field04);
    self->header.field08 = __loadwordbytereverse(0, &self->header.field08);
    self->header.field0C = __loadwordbytereverse(0, &self->header.field0C);
    self->header.field10 = __loadwordbytereverse(0, &self->header.field10);
    self->header.field14 = __loadshortbytereverse(0, &self->header.field14);
    self->header.field16 = __loadshortbytereverse(0, &self->header.field16);
    self->header.field18 = __loadwordbytereverse(0, &self->header.field18);
    self->header.field1C = __loadwordbytereverse(0, &self->header.field1C);
    self->header.field20 = __loadwordbytereverse(0, &self->header.field20);
    self->header.field24 = __loadwordbytereverse(0, &self->header.field24);
    self->header.field28 = __loadwordbytereverse(0, &self->header.field28);
    self->header.field2C = __loadwordbytereverse(0, &self->header.field2C);
    self->header.field30 = __loadshortbytereverse(0, &self->header.field30);
    self->header.field32 = __loadshortbytereverse(0, &self->header.field32);
    self->header.field34 = __loadshortbytereverse(0, &self->header.field34);
    self->header.field36 = __loadshortbytereverse(0, &self->header.field36);
    self->header.field38 = __loadshortbytereverse(0, &self->header.field38);
    self->header.field3A = __loadshortbytereverse(0, &self->header.field3A);
    self->header.field3C = __loadwordbytereverse(0, &self->header.field3C);
    self->header.field40 = __loadwordbytereverse(0, &self->header.field40);
    return 0;
}
