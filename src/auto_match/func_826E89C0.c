typedef struct Stream_826E89C0 {
    int pad0[3];
    unsigned int logFlags;
    char pad10[5];
    unsigned char unusedBits;
    char pad16[0xa];
    int tagStack[2];
    int tagCount;
    int pos;
    int count;
    int filePos;
    unsigned char hasData;
    unsigned char *buffer;
} Stream_826E89C0;

extern void fn_826C8C70(Stream_826E89C0 *self, const char *format, ...);
extern unsigned char fn_826E7800(Stream_826E89C0 *self, int bytes);

static __forceinline void Align(Stream_826E89C0 *self)
{
    self->unusedBits = 0;
}

static __forceinline void EnsureBytes(Stream_826E89C0 *self, int bytes)
{
    if (self->count - self->pos < bytes) {
        fn_826E7800(self, bytes);
    }
}

static __forceinline unsigned short ReadU16(Stream_826E89C0 *self)
{
    unsigned char *p;
    unsigned short value;
    Align(self);
    EnsureBytes(self, 2);
    p = self->buffer + self->pos;
    value = (unsigned short)(p[0] | (p[1] << 8));
    self->pos += 2;
    return value;
}

static __forceinline unsigned int ReadU32(Stream_826E89C0 *self)
{
    unsigned char *p;
    unsigned int value;
    Align(self);
    EnsureBytes(self, 4);
    p = self->buffer + self->pos;
    value = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
    self->pos += 4;
    return value;
}

static __forceinline int Tell(Stream_826E89C0 *self)
{
    return self->filePos - self->count + self->pos;
}

int fn_826E89C0(Stream_826E89C0 *self)
{
    int header = ReadU16(self);
    int type = header >> 6;
    int length = header & 0x3f;

    if (length == 0x3f) {
        length = ReadU32(self);
    }
    if (self->logFlags & 1) {
        fn_826C8C70(self, "---------------Tag type = %d, Tag length = %d\n", type, length);
    }
    self->tagStack[self->tagCount] = Tell(self) + length;
    self->tagCount++;
    return type;
}
