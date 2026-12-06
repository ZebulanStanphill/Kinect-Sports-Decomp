typedef struct Source_82C1EE20 Source_82C1EE20;

struct Source_82C1EE20 {
    void *functions[4]; /* 0x00 */
    int (*Read)(Source_82C1EE20 *source, int size, unsigned char **data, unsigned int *count,
                void *scratch); /* 0x10 */
};

typedef struct Stream_82C1EE20 {
    Source_82C1EE20 *source;   /* 0x00 */
    int pad4;                  /* 0x04 */
    unsigned __int64 position; /* 0x08 */
} Stream_82C1EE20;

typedef struct Reader_82C1EE20 {
    char pad0[0x1c];
    Stream_82C1EE20 *stream; /* 0x1c */
} Reader_82C1EE20;

typedef struct Guid_82C1EE20 {
    unsigned int data1;     /* 0x00 */
    unsigned short data2;   /* 0x04 */
    unsigned short data3;   /* 0x06 */
    unsigned char data4[8]; /* 0x08 */
} Guid_82C1EE20;

extern int fn_82C1EAB8(Reader_82C1EE20 *self, unsigned int *out, unsigned char **data, unsigned int *count,
                       int *remaining);
extern int fn_82C1E938(Reader_82C1EE20 *self, unsigned short *out, unsigned char **data, unsigned int *count,
                       int *remaining);

int fn_82C1EE20(Reader_82C1EE20 *self, Guid_82C1EE20 *out, unsigned char **data, unsigned int *count,
                int *remaining)
{
    Stream_82C1EE20 *stream = self->stream;
    int hr;
    char index = 0;
    char i;
    unsigned char scratch[8];
    int invalidArgument;

    invalidArgument = stream == 0 || out == 0 || count == 0 || remaining == 0 || data == 0;
    if (invalidArgument) {
        return 0x80070057;
    }
    out->data1 = 0;
    out->data2 = 0;
    out->data3 = 0;
    out->data4[0] = 0;
    out->data4[1] = 0;
    out->data4[2] = 0;
    out->data4[3] = 0;
    out->data4[4] = 0;
    out->data4[5] = 0;
    out->data4[6] = 0;
    out->data4[7] = 0;
    hr = fn_82C1EAB8(self, &out->data1, data, count, remaining);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82C1E938(self, &out->data2, data, count, remaining);
    if (hr < 0) {
        return hr;
    }
    hr = fn_82C1E938(self, &out->data3, data, count, remaining);
    if (hr < 0) {
        return hr;
    }
    for (i = 0; i < 8; i++) {
        if (*count == 0) {
            hr = stream->source->Read(stream->source, *remaining, data, count, scratch);
            if (hr < 0) {
                return hr;
            }
            index = 0;
            stream->position += *count;
            *remaining -= *count;
        }
        out->data4[i] = (*data)[index];
        index++;
        (*count)--;
    }
    *data += index;
    return hr;
}
