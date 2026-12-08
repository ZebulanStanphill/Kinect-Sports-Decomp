typedef struct {
    int unk0;
    int mode;               /* 0x004 */
    char pad8[0x890 - 0x8];
    int position;           /* 0x890 */
    int limit;              /* 0x894 */
    char pad898[0xb08 - 0x898];
    int pending;            /* 0xb08 */
} Reader_82EFF450;

int fn_82EFF450(Reader_82EFF450 *reader, int bits)
{
    int bytes = bits >> 3;
    if (reader->mode == 8 && bytes != 0 && reader->pending == 0)
        return reader->position + bytes >= reader->limit;
    return 1;
}
