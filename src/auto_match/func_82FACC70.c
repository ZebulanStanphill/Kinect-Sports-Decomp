/* Appends `size` bytes: hands the write position inside the buffer (fn_82FAE140 maps the buffer
   handle to its memory) to fn_82FAC850, clears the top bit of the flags, lets fn_82FAC610 see the
   data, then advances the cursor past it. */
typedef struct Cursor_82FACC70 {
    char pad0[0x24];
    unsigned int pos; /* 0x5c */
    int buffer;       /* 0x60 */
    char pad64[4];
    int remaining; /* 0x68 */
} Cursor_82FACC70;

typedef struct Stream_82FACC70 {
    char pad0[0x38];
    Cursor_82FACC70 cursor; /* 0x38 */
    char pad6c[0xc];
    unsigned short flags; /* 0x78 */
} Stream_82FACC70;

extern char *fn_82FAE140(int buffer);
extern void fn_82FAC850(Stream_82FACC70 *stream, char *dst, int data, int size);
extern void fn_82FAC610(Stream_82FACC70 *stream, int data, int size);

void fn_82FACC70(Stream_82FACC70 *stream, int data, int size)
{
    unsigned int pos = stream->cursor.pos;
    Cursor_82FACC70 *cursor;

    fn_82FAC850(stream, fn_82FAE140(stream->cursor.buffer) + pos, data, size);
    stream->flags &= 0x7fff;
    fn_82FAC610(stream, data, size);
    stream->cursor.remaining -= size;
    cursor = &stream->cursor;
    cursor->pos += size;
}
