typedef struct Src_826F2A90 {
    int a;
    int b;
} Src_826F2A90;

typedef struct Field_826F2AD8 {
    const char *text;    /* 0x00 */
    char length;         /* 0x04 */
    unsigned char index; /* 0x05 */
} Field_826F2AD8;

typedef struct Segment_826F2AD8 {
    int isField;          /* 0x00 */
    Field_826F2AD8 field; /* 0x04 */
} Segment_826F2AD8;

typedef struct SegmentList_826F2AD8 {
    unsigned int count; /* 0x00 */
} SegmentList_826F2AD8;

typedef struct Format_826F2AD8 {
    int pad0;                      /* 0x00 */
    unsigned char escape;          /* 0x04 */
    char pad5;                     /* 0x05 */
    unsigned short autoCount;      /* 0x06 */
    unsigned short firstField;     /* 0x08 */
    char padA[0x1A];               /* 0x0A */
    SegmentList_826F2AD8 segments; /* 0x24 */
} Format_826F2AD8;

extern void fn_826F2668(SegmentList_826F2AD8 *list, Segment_826F2AD8 *segment);
extern void fn_826F2A90(Format_826F2AD8 *self, Src_826F2A90 *text);
extern int fn_82F65B18(const char *text);
extern int isdigit(int c);
extern int isspace(int c);

void fn_826F2AD8(Format_826F2AD8 *self, const char *format)
{
    int state;
    unsigned char escaped;
    const char *cursor;
    const char *start;
    const char *next;
    int index;
    char c;

    state = 0;
    self->firstField = 0xffff;
    cursor = format;
    start = format;
    escaped = 0;
    if (format == 0) {
        return;
    }
    self->autoCount = 0;
    if (*format == 0) {
        return;
    }
    do {
        switch (state) {
        case 0:
            if (escaped) {
                escaped = 0;
            } else if (*cursor == '{') {
                if (start != cursor) {
                    Src_826F2A90 literal;

                    literal.a = (int)start;
                    literal.b = cursor - start;
                    fn_826F2A90(self, &literal);
                }
                state = 1;
                cursor++;
                start = cursor;
                break;
            } else if (*cursor == self->escape && cursor[1] != 0) {
                next = cursor + 1;
                if (start != cursor) {
                    Src_826F2A90 literal;

                    literal.a = (int)start;
                    literal.b = cursor - start;
                    fn_826F2A90(self, &literal);
                }
                cursor = next;
                start = next;
                escaped = 1;
                break;
            }
            cursor++;
            break;
        case 1:
            if (*cursor != '}') {
                cursor++;
                break;
            }
            if (start != cursor) {
                Field_826F2AD8 field;
                Segment_826F2AD8 segment;

                index = 0xff;
                while (isspace(*start)) {
                    start++;
                }
                if (isdigit(*start)) {
                    index = fn_82F65B18(start);
                    c = *start;
                    while (c != 0 && c != ':' && c != '}') {
                        start++;
                        c = *start;
                    }
                    if (c != 0 && c == ':') {
                        start++;
                    }
                } else {
                    self->autoCount++;
                }
                field.text = start;
                field.length = (char)(cursor - start);
                field.index = index;
                segment.isField = 1;
                segment.field = field;
                fn_826F2668(&self->segments, &segment);
                if (self->firstField == 0xffff) {
                    self->firstField = self->segments.count - 1;
                }
            }
            state = 0;
            cursor++;
            start = cursor;
            break;
        }
    } while (*cursor != 0);
    if (state == 0 && start != cursor) {
        Field_826F2AD8 literal;
        Segment_826F2AD8 segment;

        literal.length = (char)(cursor - start);
        literal.text = start;
        segment.isField = 0;
        segment.field = literal;
        fn_826F2668(&self->segments, &segment);
    }
}
