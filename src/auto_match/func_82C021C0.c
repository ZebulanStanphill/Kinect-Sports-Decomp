typedef struct Reader_82C021C0 {
    char pad000[0x208];
    void *handle;          /* 0x208 */
    unsigned __int64 f210; /* 0x210 */
    unsigned int f218;     /* 0x218 */
} Reader_82C021C0;

extern int fn_82C094B8(void *handle, unsigned __int64 position, unsigned __int64 *value);

int fn_82C021C0(Reader_82C021C0 *self, unsigned int position, unsigned int *out)
{
    unsigned __int64 value = 0;
    int hr;
    int status;

    __try {
        self->f210 = 0;
        self->f218 = 0;
        status = fn_82C094B8(self->handle, position, &value);
        hr = 0 != status ? 0x80004005 : 0;
    } __except (1) {
        hr = 0x80004005;
    }
    if (out != 0) {
        *out = (unsigned int)value;
    }
    return hr;
}
