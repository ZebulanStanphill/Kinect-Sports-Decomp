typedef struct Reader_82792A48 {
    const unsigned short *pos;
    const unsigned short *next;
    const unsigned short *end;
    unsigned int ch;
    unsigned char expandEntities;
} Reader_82792A48;

typedef struct Parser_82792A48 {
    int reserved;
    int state;
    Reader_82792A48 reader;
    const unsigned short *buffer;
    int capacity;
    int length;
} Parser_82792A48;

extern void fn_82790148(Parser_82792A48 *self, const unsigned short *text, int length);
extern void fn_827901D8(Parser_82792A48 *self, unsigned int ch);
extern unsigned int fn_82790A58(Reader_82792A48 *reader);
extern void fn_82791560(Reader_82792A48 *reader);
extern void fn_827917E8(Parser_82792A48 *self);

static __forceinline unsigned char IsEntity(unsigned short ch)
{
    if (ch == '&') {
        return 1;
    }
    return 0;
}

static __forceinline unsigned char ShouldExpand(const Reader_82792A48 *reader, const unsigned short *pos)
{
    return reader->expandEntities && *pos == '&';
}

/* Reads a quoted attribute value; the quote character is the current token. */
int fn_82792A48(Parser_82792A48 *self, const unsigned short **text, int *length)
{
    int result = 0;

    if (self->state == 8) {
        unsigned int quote = self->reader.ch;

        if (quote == '"' || quote == '\'') {
            Reader_82792A48 *reader = &self->reader;
            unsigned char expanded;
            unsigned char alreadyExpanding;
            const unsigned short *pos;

            fn_82791560(reader);
            expanded = 0;
            *text = self->reader.pos;
            *length = 0;
            alreadyExpanding = self->reader.expandEntities;
            self->reader.expandEntities = 1;
            if (alreadyExpanding == 0 && IsEntity(*reader->pos)) {
                fn_82790A58(reader);
            }
            while ((pos = reader->pos) < reader->end && self->reader.ch != quote) {
                unsigned char entity = ShouldExpand(reader, pos);

                if (entity) {
                    if (!expanded) {
                        self->length = 0;
                        fn_82790148(self, *text, *length);
                        expanded = 1;
                    }
                    fn_827901D8(self, self->reader.ch);
                } else if (expanded) {
                    fn_82790148(self, self->reader.pos, reader->next - pos);
                } else {
                    *length = (reader->next - pos) + *length;
                }
                fn_82791560(reader);
            }
            self->reader.expandEntities = 0;
            if (expanded) {
                *text = self->buffer;
                *length = self->length;
            }
            if (reader->pos >= reader->end) {
                self->state = 1;
            } else {
                result = 1;
                fn_82791560(reader);
                fn_827917E8(self);
                if (self->reader.ch == '>' || self->reader.ch == '/') {
                    self->state = 9;
                } else {
                    self->state = 7;
                }
            }
        } else {
            self->state = 1;
        }
    }
    if (self->reader.pos >= self->reader.end) {
        self->state = 1;
    }
    return result;
}
