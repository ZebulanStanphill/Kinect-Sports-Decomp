typedef struct String_8245A098 {
    union {
        char text[16];
        char *allocation;
    } storage;
    unsigned int size;
    unsigned int capacity;
} String_8245A098;

typedef struct Line_8245A098 {
    String_8245A098 text;
    int pad18;
} Line_8245A098;

typedef struct Lines_8245A098 {
    Line_8245A098 *first;
    Line_8245A098 *last;
} Lines_8245A098;

typedef struct Request_8245A098 {
    char pad00[0x84];
    int state;
    char pad88[0x44];
    Lines_8245A098 lines;
    char padd4[0x420];
    int length;
    int remaining;
} Request_8245A098;

extern void fn_82230300(String_8245A098 *self, int release, int capacity);
extern void fn_82230218(String_8245A098 *self, const String_8245A098 *source,
                        unsigned int start, unsigned int count);
extern unsigned int fn_822C1928(const String_8245A098 *self, const char *text,
                                unsigned int start, unsigned int count);
extern int fn_8260D428(String_8245A098 *self, unsigned int start, unsigned int count,
                       const char *text, unsigned int textLength);
extern int stricmp(const char *left, const char *right);
extern int fn_82F65B18(const char *text);

static __forceinline const char *Data_8245A098(const String_8245A098 *text)
{
    const char *data = text->storage.allocation;
    if (text->capacity < 16) {
        data = text->storage.text;
    }
    return data;
}

void fn_8245A098(Request_8245A098 *self)
{
    Lines_8245A098 *lines = &self->lines;
    unsigned int start = fn_822C1928(&self->lines.first->text, " ", 0, 1);
    Line_8245A098 *first = self->lines.first;
    String_8245A098 status;
    int state;
    fn_82230300(&status, 0, 0);
    fn_82230218(&status, &first->text, start, 5);
    if (fn_8260D428(&status, 0, status.size, " 200 ", 5) == 0) {
        unsigned int i = 0;
        if (lines->last - lines->first != 0) {
            do {
                const String_8245A098 *line = &lines->first[i].text;
                String_8245A098 prefix;
                unsigned int match;
                fn_82230300(&prefix, 0, 0);
                fn_82230218(&prefix, line, 0, 16);
                match = stricmp(Data_8245A098(&prefix), "CONTENT-LENGTH: ") == 0;
                fn_82230300(&prefix, 1, 0);
                if (match != 0) {
                    String_8245A098 value;
                    line = &lines->first[i].text;
                    fn_82230300(&value, 0, 0);
                    fn_82230218(&value, line, 16, (unsigned int)-1);
                    self->length = fn_82F65B18(Data_8245A098(&value));
                    fn_82230300(&value, 1, 0);
                    self->remaining = self->length;
                    state = self->length > 0 ? 7 : 10;
                    goto finish;
                }
                ++i;
            } while (i < (unsigned int)(lines->last - lines->first));
        }
    }
    state = 16;
finish:
    self->state = state;
    fn_82230300(&status, 1, 0);
}
