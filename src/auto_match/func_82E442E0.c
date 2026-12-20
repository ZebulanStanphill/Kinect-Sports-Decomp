typedef struct Parser_82E442E0 {
    unsigned int error;
    const unsigned short *cursor, *end;
} Parser_82E442E0;

extern int fn_82F66FD0(unsigned short);
extern int fn_82F66FC8(unsigned short);
extern unsigned short fn_82F70028(unsigned short);

int fn_82E442E0(Parser_82E442E0 *self, unsigned int *out, unsigned int base)
{
    const unsigned short *start = self->cursor;
    unsigned int value = 0;
    self->error = 0;
    if (!out) {
        self->error = 0x80070057;
        return 0;
    }
    while (self->cursor < self->end) {
        unsigned short c = *self->cursor;
        unsigned int digit, old;
        if (fn_82F66FD0(c))
            digit = c - '0';
        else if (fn_82F66FC8(c))
            digit = fn_82F70028(c) - 'A' + 10;
        else
            break;
        if (digit >= base)
            break;
        old = value;
        value = value * base + digit;
        if (value < old) {
            self->cursor = start;
            self->error = 0x80070216;
            return 0;
        }
        ++self->cursor;
    }
    if (start == self->cursor) {
        self->error = 0x80004005;
        return 0;
    }
    *out = value;
    return 1;
}
