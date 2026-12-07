typedef struct FileData_82920540 {
    void *handle;      /* 0x0 */
    void *buffer;      /* 0x4 */
    unsigned int size; /* 0x8 */
} FileData_82920540;

extern void *fn_82A29DE8(const char *path, unsigned int access, unsigned int share, void *security,
                         unsigned int disposition, unsigned int flags, void *templateFile);
extern unsigned int fn_82A29D80(void *handle, unsigned int *sizeHigh);
extern int fn_82A2A108(void *handle, void *buffer, unsigned int size, unsigned int *bytesRead,
                       void *overlapped);
extern void *fn_8265C940(unsigned int size, unsigned int flags);
extern void fn_82A1F470(void);

int fn_82920540(FileData_82920540 *file, const char *path, int flags)
{
    unsigned int bytesRead;

    if (path == 0) {
        return (int)0x8876086c;
    }
    if (flags != 0) {
        return (int)0x80004005;
    }
    file->handle = fn_82A29DE8(path, 0x80000000, 1, 0, 3, 0x8000000, 0);
    if (file->handle == (void *)-1) {
        goto fail;
    }
    file->size = fn_82A29D80(file->handle, 0);
    if (file->size == 0xffffffff) {
        goto fail;
    }
    if (file->size != 0) {
        file->buffer = fn_8265C940(file->size, 0x24810000);
        if (file->buffer == 0) {
            goto fail;
        }
    } else {
        file->buffer = 0;
    }
    bytesRead = 0;
    if (fn_82A2A108(file->handle, file->buffer, file->size, &bytesRead, 0) == 0) {
        goto fail;
    }
    return 0;
fail:
    fn_82A1F470();
    return (int)0x88760b59;
}
