typedef struct Font_82755020 {
    unsigned int refs, pad, flags;
} Font_82755020;

typedef struct Log_82755020 {
    int depth;
} Log_82755020;

typedef struct Buffer_82755020 {
    const char *data;
    unsigned int words[5];
} Buffer_82755020;

extern const char lbl_82196582[];
extern void *lbl_831E7E64;
extern void fn_827533C8(Log_82755020 *, const char *, const char *, const char *, unsigned int, const char *);
extern Font_82755020 *fn_827546D8(char *, const char *, unsigned int, void **, Log_82755020 *);
extern void *fn_8267BED0(void *, unsigned int, int *);
extern Font_82755020 *fn_82753860(void *, Font_82755020 *);
extern void fn_82754460(void *, Font_82755020 **);
extern void fn_82753490(Log_82755020 *, const char *, const char *, const char *, unsigned int, const char *,
                        const char *, const char *, unsigned int);
extern void fn_826C6368(Font_82755020 *);
extern void fn_8267BE38(void *);
extern void fn_8268AFB0(Buffer_82755020 *, void *);
extern void fn_8268B1F0(Buffer_82755020 *, const char *, int);
extern void fn_827532F0(Log_82755020 *, const char *);
extern void fn_8268AFD8(Buffer_82755020 *);
extern Font_82755020 *fn_826C62B8(void *, void *, void *, const char *, int, int);

Font_82755020 *fn_82755020(char *self, const char *name, unsigned int flags, Log_82755020 *log)
{
    int depth = 0;
    int tags[2];
    Font_82755020 *result, *font;
    void *fallback;
    if (log) {
        depth = log->depth;
        fn_827533C8(log, "Searching for font: \"", name, "\" ", flags, lbl_82196582);
    }
    fallback = 0;
    result = fn_827546D8(self, name, flags, &fallback, log);
    if (!result && (flags & 3)) {
        unsigned style = flags & 3;
        unsigned base = flags & ~3;
        Font_82755020 *plain;
        if (log) {
            log->depth++;
            fn_827533C8(log, "Searching for font: \"", name, "\" ", base, lbl_82196582);
        }
        plain = fn_827546D8(self, name, base, 0, log);
        if (plain) {
            unsigned f;
            void *mem;
            tags[0] = 0x146;
            mem = fn_8267BED0(self, 28, &tags[0]);
            result = mem ? fn_82753860(mem, plain) : 0;
            f = result->flags;
            font = result;
            result->flags = f | style;
            if (!log)
                fn_82754460(self + 8, &font);
            else
                fn_82753490(log, "Font \"", name, "\" ", flags, " will be generated from \"", name, "\"",
                            base);
            if (!--plain->refs) {
                fn_826C6368(plain);
                fn_8267BE38(plain);
            }
        }
    }
    if (log)
        log->depth = depth;
    if (!result) {
        void *source = fallback;
        if (source) {
            void *mem;
            if (log) {
                Buffer_82755020 message;
                fn_8268AFB0(&message, lbl_831E7E64);
                fn_8268B1F0(&message, "Empty font: \"", -1);
                fn_8268B1F0(&message, name, -1);
                fn_8268B1F0(&message, "\" is created", -1);
                fn_827532F0(log, message.data ? message.data : lbl_82196582);
                fn_8268AFD8(&message);
            }
            tags[1] = 0x146;
            mem = fn_8267BED0(self, 28, &tags[1]);
            result = mem ? fn_826C62B8(mem, log ? 0 : self, source, name, 0, 0) : 0;
            font = result;
            if (!log)
                fn_82754460(self + 8, &font);
        }
        if (!result)
            fn_827532F0(log, "Font not found.");
    }
    return result;
}
