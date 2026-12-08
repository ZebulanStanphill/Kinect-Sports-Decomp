typedef struct File_8257A140 File_8257A140;

extern void fn_82579C28(void *config);
extern void fn_8257A438(const char *name, char *path);
extern int fn_8257A660(void *config, char *line);
extern int fn_82F674A8(File_8257A140 **file, const char *path, const char *mode);
extern int fn_82F68320(File_8257A140 *file);
extern char *fn_82F68370(char *buffer, int size, File_8257A140 *file);
extern int fn_82F68150(char *buffer, unsigned int size, int error);
extern int *_errno(void);
extern int fclose(File_8257A140 *file);

static __forceinline void BuildPath(const char *name, char *path)
{
    if (name != 0) {
        fn_8257A438(name, path);
    }
}

int fn_8257A140(void *config)
{
    File_8257A140 *file;
    char line[0x200];
    char path[0x104];
    char message[0x100];
    unsigned int length;
    int result;

    fn_82579C28(config);
    BuildPath("rgbsettings.ini", path);
    file = 0;
    if (fn_82F674A8(&file, path, "rt") != 0) {
        file = 0;
        fn_82F68150(message, 0x100, *_errno());
        return 2;
    }
    line[0] = 0;
    result = 0;
    while (fn_82F68320(file) == 0) {
        if (fn_82F68370(line, 0x1ff, file) == 0) {
            break;
        }
        length = strlen(line);
        if (length != 0 && line[length - 1] == '\n') {
            line[length - 1] = 0;
        }
        result = fn_8257A660(config, line);
        if (result != 0) {
            break;
        }
    }
    fclose(file);
    return result;
}
