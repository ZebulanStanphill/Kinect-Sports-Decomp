typedef struct Loader_827AE340 {
    char pad0[0x8];
    int wide;               /* 0x08 */
    unsigned short *buffer; /* 0x0c */
    int size;               /* 0x10 */
} Loader_827AE340;

typedef struct Movie_827AE340 {
    char pad0[0x30];
    char names[0x10]; /* 0x30 */
} Movie_827AE340;

extern void *fn_827A7D90(void *names, const void *text, int size);
extern void *fn_827A7DF8(void *names, const void *text, int size);
extern void fn_8267BE38(void *memory);
extern void fn_827AE240(Movie_827AE340 *movie, void *target, void *name);

void fn_827AE340(Loader_827AE340 *self, void *target, Movie_827AE340 *movie)
{
    void *name;
    unsigned short *buffer;
    const char *text;
    int size;
    int i;
    unsigned short *p;

    buffer = self->buffer;
    if (buffer == 0) {
        name = 0;
        fn_827AE240(movie, target, name);
    } else {
        text = (const char *)buffer;
        size = self->size;
        if (*buffer == 0xfffe) {
            p = buffer + 1;
            text = (const char *)p;
            size = size / 2 - 1;
            self->wide = 1;
            for (i = 0; i < size; i++) {
                p[i] = (unsigned short)((p[i] << 8) | (p[i] >> 8));
            }
        } else if (*buffer == 0xfeff) {
            p = buffer + 1;
            text = (const char *)p;
            size = size / 2 - 1;
            self->wide = 1;
            for (i = 0; i < size; i++) {
                p[i] = p[i];
            }
        } else if (size > 2 && ((char *)buffer)[0] == (char)0xef && ((char *)buffer)[1] == (char)0xbb &&
                   ((char *)buffer)[2] == (char)0xbf) {
            text += 3;
            size -= 3;
        }
        if (self->wide != 1) {
            name = fn_827A7D90(movie->names, text, size);
            fn_8267BE38(self->buffer);
            self->buffer = 0;
        } else {
            name = fn_827A7DF8(movie->names, text, size);
            fn_8267BE38(self->buffer);
            self->buffer = 0;
        }
        fn_827AE240(movie, target, name);
    }
}
