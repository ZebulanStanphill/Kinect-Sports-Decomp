typedef struct Reader_827918F8 {
    unsigned int pos; /* 0x08 */
    int pad;          /* 0x0c */
    unsigned int end; /* 0x10 */
    unsigned int ch;  /* 0x14 */
} Reader_827918F8;

typedef struct Parser_827918F8 {
    char pad0[4];
    int state;              /* 0x04 */
    Reader_827918F8 reader; /* 0x08 */
} Parser_827918F8;

extern char lbl_820083C8[];
extern int fn_826BCD88(const char *table, unsigned short ch);
extern void fn_82791560(Reader_827918F8 *reader);
extern void fn_827917E8(Parser_827918F8 *self);

static __forceinline int HasMore(Reader_827918F8 *reader)
{
    return reader->pos < reader->end;
}

void fn_827918F8(Parser_827918F8 *self)
{
    Reader_827918F8 *reader;

    if (self->state == 7) {
        unsigned int pos;
        unsigned int end;
        fn_827917E8(self);
        reader = &self->reader;
        pos = reader->pos;
        end = reader->end;
        while (pos < end) {
            unsigned int ch = self->reader.ch;
            if (fn_826BCD88(lbl_820083C8, (unsigned short)ch) == 0 || ch == '=') {
                break;
            }
            fn_82791560(reader);
            pos = reader->pos;
            end = reader->end;
        }
        if (pos >= end) {
            self->state = 1;
            return;
        }
        if (self->reader.ch == '=') {
            fn_82791560(reader);
            fn_827917E8(self);
            self->state = 8;
        } else if (self->reader.ch == '/' || self->reader.ch == '>') {
            self->state = 9;
        } else {
            self->state = 1;
        }
    }
    if (self->state == 8) {
        unsigned int quote = self->reader.ch;
        if (quote == '"' || quote == '\'') {
            reader = &self->reader;
            do {
                fn_82791560(reader);
            } while (HasMore(reader) && self->reader.ch != quote);
            if (!HasMore(reader)) {
                self->state = 1;
                return;
            }
            fn_82791560(reader);
            fn_827917E8(self);
            if (self->reader.ch == '>' || self->reader.ch == '/') {
                self->state = 9;
                return;
            } else {
                self->state = 7;
                return;
            }
        }
        self->state = 1;
    }
}
