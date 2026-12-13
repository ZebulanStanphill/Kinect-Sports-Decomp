typedef struct String {
    char buffer[0x10];
    unsigned int size;
    unsigned int capacity;
    unsigned int allocator;
} String;

typedef struct Query {
    void *vtable;
    String name;
    unsigned int id;
} Query;

typedef struct LocaleEntry {
    const char *locale;
    const char *folder;
    unsigned char localized;
} LocaleEntry;

typedef struct Loader Loader;

typedef struct LoaderVtbl {
    char pad0[0x44];
    int (*mount)(Loader *loader, Query *query);
} LoaderVtbl;

typedef struct Archive Archive;

typedef struct ArchiveVtbl {
    void *reserved;
    int (*open)(Archive *archive, String *path);
} ArchiveVtbl;

struct Archive {
    ArchiveVtbl *vtbl;
};

struct Loader {
    LoaderVtbl *vtbl;
    char pad4[0x48c];
    Archive *archive;          /* 0x490 */
    char pad494[0x3c];
    unsigned char useDefault; /* 0x4d0 */
};

extern "C" {
extern LocaleEntry lbl_83157758[9];

extern unsigned int strlen(const char *string);
extern void fn_8223B688(String *string, const String *source);
extern String *fn_82230110(String *string, const char *text);
extern void fn_82230300(String *string, int initialized, int size);
extern void fn_82230360(String *string, const char *text, unsigned int length);
extern String *fn_822B27E8(String *out, String *name, const char *suffix);
extern unsigned char fn_822BD338(String *string, const char *text);
extern void fn_82864898(Query *query);
extern Query *fn_828648F0(Query *query, String *string);
extern unsigned char fn_8286A188(const char *text, const String *string);
extern String *fn_8286B2A8(String *out, String *path, int separator);
}

extern "C" unsigned int fn_82867828(Loader *self, const String *language)
{
    struct LocalString : String {
        __forceinline ~LocalString() { fn_82230300(this, 1, 0); }
    };
    LocalString current, streams, folder;
    String name;
    String file;
    String path;
    Query query;
    const char *text;
    unsigned int i;
    bool failed;

    fn_8223B688(&current, language);
    fn_82230300(&streams, 0, 0);
    fn_82230300(&folder, 0, 0);
    for (i = 0; i < 9; i++) {
        if (fn_8286A188(lbl_83157758[i].locale, &current)) {
            text = fn_822BD338(fn_82230110(&name, lbl_83157758[i].folder), "English(US)")
                       ? "EnglishStreams"
                       : lbl_83157758[i].folder;
            fn_82230360(&streams, text, strlen(text));
            fn_82230300(&name, 1, 0);
            text = lbl_83157758[i].folder;
            fn_82230360(&folder, text, strlen(text));
            self->useDefault = lbl_83157758[i].localized == 0;
            break;
        }
    }
    if (streams.size == 0) {
        fn_82230360(&streams, "EnglishStreams", 14);
        fn_82230360(&folder, "English(US)", 11);
    }
    failed = self->archive->vtbl->open(self->archive, fn_8286B2A8(&path, &folder, '\\')) < 0;
    fn_82230300(&path, 1, 0);
    if (failed) {
        return 0xa00a0000;
    }
    failed = self->vtbl->mount(self, fn_828648F0(&query, fn_822B27E8(&file, &streams, ".pck"))) < 0;
    fn_82864898(&query);
    fn_82230300(&file, 1, 0);
    if (failed) {
        return 0xa00a0000;
    }
    return 0x200a0000;
}
