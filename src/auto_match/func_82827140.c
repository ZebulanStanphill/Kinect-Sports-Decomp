typedef unsigned int size_t;
char *strncpy(char *dst, const char *src, size_t n);

typedef struct File_82827140 {
    char pad0[0xcc];
    void *handle;
} File_82827140;

extern int fn_8282D0E0(void *handle, int level, File_82827140 **pfile);
extern void fn_82826AB0(File_82827140 *file, int index, char **start, char **end);

void fn_82827140(File_82827140 *file, int index, char *name, size_t nameSize, char *version,
                 size_t versionSize)
{
    char *str;
    char *end;
    char *sep;
    int len;
    int i;
    char c;

    fn_8282D0E0(file->handle, 3, &file);
    fn_82826AB0(file, index, &str, &end);

    for (len = 0; len < 0x100; len++) {
        sep = &str[len];
        if (*sep == 0) {
            goto found;
        }
    }
    *name = 0;
    return;

found:
    for (i = 0; i < len; i++) {
        c = str[i];
        if (!((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z'))) {
            *name = 0;
            *version = 0;
            return;
        }
    }
    strncpy(name, str, nameSize < (size_t)(len + 1) ? nameSize : len + 1);
    for (i = 0; i < 13; i++) {
        c = sep[i + 1];
        if (!((c >= '0' && c <= '9') || (c == '.' && (i == 2 || i == 5 || i == 8)))) {
            *version = 0;
            return;
        }
    }
    strncpy(version, sep + 1, versionSize < 14 ? versionSize : 14);
}
