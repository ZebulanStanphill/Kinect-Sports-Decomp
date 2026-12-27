typedef struct Reader_82BE5F40 {
    char pad00[0x1c];
    unsigned char *data;
    int pos;
    int end;
    int count;
} Reader_82BE5F40;

extern unsigned int fn_82BE5CC0(Reader_82BE5F40 *reader);

int fn_82BE5F40(Reader_82BE5F40 *reader, unsigned char tag)
{
    unsigned int size;

    if (tag < 200)
        return 0;
    size = fn_82BE5CC0(reader);
    reader->pos = reader->pos + size;
    return 1;
}
