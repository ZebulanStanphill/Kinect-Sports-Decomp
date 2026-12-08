extern int memcmp(const void *left, const void *right, unsigned int size);

typedef struct Source_82C24A70 Source_82C24A70;

struct Source_82C24A70 {
    void *functions[3];
    int (*prepare)(Source_82C24A70 *self, unsigned int size); /* 0x0c */
};

typedef struct Format_82C24A70 {
    int pad00;
    unsigned int length; /* 0x04 */
} Format_82C24A70;

typedef struct Stream_82C24A70 {
    Source_82C24A70 *source; /* 0x00 */
    Format_82C24A70 *format; /* 0x04 */
} Stream_82C24A70;

typedef struct Reader_82C24A70 {
    char pad00[0x1c];
    Stream_82C24A70 *stream; /* 0x1c */
} Reader_82C24A70;

extern char lbl_820ED018[];

extern int fn_82C1EE20(Reader_82C24A70 *self, unsigned char *out, unsigned char **data, unsigned int *count,
                       int *remaining);
extern int fn_82C1EC50(Reader_82C24A70 *self, unsigned __int64 *out, unsigned char **data,
                       unsigned int *count, int *remaining);
extern int fn_82C1EAB8(Reader_82C24A70 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       int *remaining);
extern int fn_82C1E828(Reader_82C24A70 *self, unsigned char *out, unsigned char **data, unsigned int *count,
                       int *remaining);

int fn_82C24A70(Reader_82C24A70 *self)
{
    Stream_82C24A70 *stream = self->stream;
    unsigned char *data = 0;
    unsigned int count = 0;
    unsigned int flags = 0;
    Source_82C24A70 *source = stream->source;
    unsigned char major = 0;
    unsigned char minor = 0;
    int remaining = 0x1e;
    unsigned char id[16];
    unsigned __int64 length;
    int hr;
    int invalid;

    hr = source->prepare(source, 0x1e);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82C1EE20(self, id, &data, &count, &remaining);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82C1EC50(self, &length, &data, &count, &remaining);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82C1EAB8(self, &flags, &data, &count, &remaining);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82C1E828(self, &major, &data, &count, &remaining);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82C1E828(self, &minor, &data, &count, &remaining);
    if (hr < 0) {
        return hr;
    }
    invalid = memcmp(lbl_820ED018, id, 16) != 0 || major != 1 || minor != 2;
    if (invalid) {
        hr = 0x8050000C;
    } else {
        stream->format->length = (unsigned int)length;
    }
    return hr;
}
