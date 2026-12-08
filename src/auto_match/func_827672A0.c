typedef struct Buffer_827672A0 {
    signed char *data;
} Buffer_827672A0;

typedef struct Reader_827672A0 {
    Buffer_827672A0 *buffer;
    int pos;
    short values[4];
} Reader_827672A0;

static void ReadPacked(Reader_827672A0 *reader, Buffer_827672A0 *buffer, short *out)
{
    int pos = reader->pos;
    signed char *data = buffer->data;
    int value = data[pos];
    int size;

    if ((value & 1) == 0) {
        value >>= 1;
        size = 1;
    } else {
        value = ((value >> 1) & 0x7f) | (data[reader->pos + 1] << 7);
        size = 2;
    }
    *out = value;
    reader->pos += size;
}

void fn_827672A0(Reader_827672A0 *reader, int pos)
{
    Buffer_827672A0 *buffer = reader->buffer;

    {
        int *pPos = &reader->pos;
        *pPos = pos;
    }
    ReadPacked(reader, buffer, &reader->values[0]);
    ReadPacked(reader, buffer, &reader->values[1]);
    ReadPacked(reader, buffer, &reader->values[2]);
    ReadPacked(reader, buffer, &reader->values[3]);
}
