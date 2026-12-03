void *memset(void *dst, int value, unsigned int size);

typedef struct Flags_8282D0E0 {
    unsigned char created : 1;
    unsigned char headerRead : 1;
    unsigned char b5 : 1;
    unsigned char b4 : 1;
    unsigned char b3 : 1;
    unsigned char loaded : 1;
    unsigned char b1 : 1;
    unsigned char b0 : 1;
} Flags_8282D0E0;

typedef struct Callbacks_8282D0E0 {
    void *context;
    void *alloc;
    void *realloc;
    void *free;
    void *size;
} Callbacks_8282D0E0;

typedef struct File_8282D0E0 {
    char pad0[0xcc];
    void *handle;
    char padD0[0x64];
    Flags_8282D0E0 flags;
    unsigned char bigEndian;
} File_8282D0E0;

extern File_8282D0E0 *fn_828252D0(unsigned int size);
extern void *fn_82F6E2F0(void *source);
extern unsigned char fn_82827728(void);
extern void fn_8282BF78(File_8282D0E0 *file, Callbacks_8282D0E0 *io);
extern int fn_8282BFF0(File_8282D0E0 *file, Callbacks_8282D0E0 *io);
extern int fn_8282CF08(File_8282D0E0 *file, int level, Callbacks_8282D0E0 *io);
extern int fn_8282CD18(File_8282D0E0 *file, Callbacks_8282D0E0 *io);

int fn_8282D0E0(void *source, int level, File_8282D0E0 **pfile)
{
    File_8282D0E0 *file;
    int result;
    Callbacks_8282D0E0 io;

    file = *pfile;
    result = 0;
    if (file == 0) {
        file = fn_828252D0(0x136);
        file->handle = fn_82F6E2F0(source);
        memset(&file->flags, 0, sizeof(file->flags));
        file->flags.created = 1;
        *pfile = file;
        file->bigEndian = fn_82827728();
    }
    if (file->flags.loaded) {
        return 4;
    }
    fn_8282BF78(file, &io);
    if (file->flags.headerRead || (result = fn_8282BFF0(file, &io)) == 0) {
        if (level <= 0 || (result = fn_8282CF08(file, level, &io)) == 0) {
            if (level == 4) {
                result = fn_8282CD18(file, &io);
            }
        }
    }
    return result;
}
