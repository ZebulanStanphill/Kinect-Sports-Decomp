typedef struct Stream_8242A1B8 Stream_8242A1B8;

typedef struct StreamVtbl_8242A1B8 {
    void *slots[4];
    void (*write)(Stream_8242A1B8 *self, void *output, void *value); /* 0x10 */
} StreamVtbl_8242A1B8;

struct Stream_8242A1B8 {
    StreamVtbl_8242A1B8 *vtable;
    char data[0x14];
};

typedef struct Writer_8242A1B8 {
    void *vtable;
    int zero;
    Stream_8242A1B8 stream;
} Writer_8242A1B8;

typedef struct PointerWriter_8242A1B8 {
    void *vtable;
    int zero;
} PointerWriter_8242A1B8;

typedef struct Input_8242A1B8 {
    char pad[8];
    unsigned int value; /* 0x8 */
    char fieldC[4];     /* 0xc */
    void *pointer;      /* 0x10 */
} Input_8242A1B8;

extern char lbl_821B8C30[];
extern char lbl_821B8BDC[];
extern void fn_828ABF58(Stream_8242A1B8 *stream, int a, int b, int c);
extern void fn_828AC330(Stream_8242A1B8 *stream, void *output, void *value);
extern void fn_8223C478(void *output, int a, int b);
extern void fn_828E9DB8(void *output, unsigned int value, int bits);
extern void fn_82429A78(PointerWriter_8242A1B8 *writer, void *output, void **value);

void fn_8242A1B8(void *unused, void *output, Input_8242A1B8 *input)
{
    Writer_8242A1B8 writer;
    Stream_8242A1B8 stream;
    writer.zero = 0;
    writer.vtable = lbl_821B8C30;
    fn_828ABF58(&writer.stream, 0, 0, 7);
    {
        unsigned int value = input->value;
        writer.stream.vtable->write(&writer.stream, output, &value);
    }
    fn_828ABF58(&stream, 0, 4, 0x18);
    fn_828AC330(&stream, output, input->fieldC);
    if (input->pointer != 0) {
        PointerWriter_8242A1B8 pointerWriter;
        fn_8223C478(output, 1, 0);
        fn_828E9DB8(output, 1, 1);
        pointerWriter.zero = 0;
        pointerWriter.vtable = lbl_821B8BDC;
        fn_82429A78(&pointerWriter, output, &input->pointer);
    } else {
        fn_8223C478(output, 1, 0);
        fn_828E9DB8(output, 0, 1);
    }
}
