typedef struct Reader_82C033B8 {
    char pad000[0x298];
    unsigned int f298; /* 0x298 */
    unsigned int f29c; /* 0x29c */
    void *handle;      /* 0x2a0 */
    unsigned int f2a4; /* 0x2a4 */
} Reader_82C033B8;

extern int fn_82C0B638(void *handle, unsigned int position, unsigned int *value);

int fn_82C033B8(Reader_82C033B8 *self, unsigned int position, unsigned int *out)
{
    unsigned int value = 0;
    int hr;
    int status;

    __try {
        self->f298 = 0;
        self->f29c = 0;
        status = fn_82C0B638(self->handle, position, &value);
        hr = 0 != status ? 0x80004005 : 0;
        if (hr >= 0) {
            self->f2a4 = 0;
        }
    } __except (1) {
        hr = 0x80004005;
    }
    if (out != 0) {
        *out = value;
    }
    return hr;
}
