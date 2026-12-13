typedef struct File_82E20270 File_82E20270;

extern void fn_8265CA20(void *ptr);
extern char *fn_82E20100(const char *path, unsigned char useAlternate);
extern int fn_82F674A8(File_82E20270 **file, const char *path, const char *mode);
extern int fn_82F68150(char *message, unsigned int size, int error);
extern int *_errno(void);
extern unsigned int fn_82A1F470(void);
extern int fn_82F6FE10(const char *path);
extern const char *lbl_8323FDEC[];

File_82E20270 *fn_82E20270(const char *path, const char *mode, unsigned char useAlternate)
{
    char *fullPath;
    File_82E20270 *file;
    char message[256];
    int result;

    if (!path)
        return 0;
    fullPath = fn_82E20100(path, useAlternate);
    file = 0;
    if (fn_82F674A8(&file, fullPath, mode) != 0) {
        file = 0;
        fn_82F68150(message, sizeof(message), *_errno());
    }
    if (!file && useAlternate && fn_82A1F470() == 3 && fn_82F6FE10(lbl_8323FDEC[1]) == 0) {
        result = fn_82F674A8(&file, fullPath, mode);
        file = (0 == result) ? file : 0;
    }
    if (fullPath)
        fn_8265CA20(fullPath);
    return file;
}
