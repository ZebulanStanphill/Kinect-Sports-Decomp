struct Buffer_826A9798 {
    int unused[2];
    unsigned char *bytes; /* 0x08 */
    unsigned int size;    /* 0x0c */
};

struct Output_826A9798 {
    void *stream;
    unsigned int mode;
};

extern unsigned char *fn_8267BED0(struct Buffer_826A9798 *self, unsigned int size, int flags);
extern void fn_826E7A08(void *output, const unsigned char *bytes, unsigned int size);
extern unsigned char fn_826E7458(void *output);
extern void *fn_826E7430(void *output);
extern void fn_826A68D8(struct Output_826A9798 *output, const char *format, ...);
extern void fn_826A91F0(void *output, const char *format, ...);

void fn_826A9798(struct Buffer_826A9798 *self, void *output, unsigned int size)
{
    unsigned char *bytes;
    self->size = size;
    bytes = fn_8267BED0(self, size, 0);
    self->bytes = bytes;
    fn_826E7A08(output, bytes, self->size);
    if (fn_826E7458(output)) {
        struct Output_826A9798 target;
        unsigned char *data;
        unsigned int index = 0;
        unsigned char opcode;
        data = self->bytes;
        target.mode = 0x33;
        do {
            unsigned int start = index;
            unsigned char current = data[index];
            ++index;
            opcode = current;
            if ((current & 0x80) != 0) {
                int length = (data[index + 1] << 8) | data[index];
                index += 2;
                index += length & 0xffff;
            }
            fn_826A91F0(output, "%4d\t", start);
            target.stream = fn_826E7430(output);
            fn_826A68D8(&target, "<disasm is disabled>\n");
        } while (opcode != 0);
    }
}
