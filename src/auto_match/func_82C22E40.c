typedef struct Stream_82C22E40 Stream_82C22E40;

struct Stream_82C22E40 {
    void *m00;
    void *m04;
    void *m08;
    int (*Read)(Stream_82C22E40 *self, unsigned int size);
    void *m10;
    int (*Skip)(Stream_82C22E40 *self, unsigned int size);
};

typedef struct Format_82C22E40 {
    char m00[0x80];
    unsigned int m80;
} Format_82C22E40;

typedef struct Info_82C22E40 {
    char m00[0xc];
    unsigned int headerSize;
    char m10[8];
    unsigned char m18;
    unsigned char m19;
    unsigned char m1a;
} Info_82C22E40;

typedef struct Header_82C22E40 {
    unsigned short headerSize;
    unsigned short m02;
    unsigned char m04;
    unsigned char m05;
    unsigned char m06;
    unsigned char m07;
    unsigned int m08;
    unsigned int m0c;
    unsigned int m10;
    unsigned int m14;
    char m18[0x24];
    unsigned int m3c;
    unsigned int m40;
    unsigned int m44;
    unsigned int m48;
    unsigned int m4c;
    unsigned int m50;
    unsigned int m54;
    unsigned int m58;
} Header_82C22E40;

typedef struct State_82C22E40 {
    Stream_82C22E40 *stream;
    Format_82C22E40 *format;
    unsigned __int64 position;
    char m10[0x10];
    unsigned __int64 base;
    char m28[8];
    Info_82C22E40 *info;
    Header_82C22E40 *header;
} State_82C22E40;

typedef struct Parser_82C22E40 {
    char m00[0x1c];
    State_82C22E40 *state;
} Parser_82C22E40;

extern int fn_82C1D9D8(unsigned int a, unsigned int b, unsigned int *out);
extern int fn_82C1E828(Parser_82C22E40 *parser, unsigned char *value, unsigned int *a, unsigned int *b,
                       unsigned int *count);
extern int fn_82C1E938(Parser_82C22E40 *parser, unsigned short *value, unsigned int *a, unsigned int *b,
                       unsigned int *count);
extern int fn_82C1EAB8(Parser_82C22E40 *parser, unsigned int *value, unsigned int *a, unsigned int *b,
                       unsigned int *count);

int fn_82C22E40(Parser_82C22E40 *parser, unsigned int size)
{
    State_82C22E40 *state = parser->state;
    Info_82C22E40 *info;
    Header_82C22E40 *header;
    unsigned int offset;
    int hr;

    union {
        unsigned int u32;
        unsigned short u16;
    } value;

    unsigned int count;
    unsigned int a = 0;
    unsigned int b = 0;
    unsigned char byteValue;

    byteValue = 0;
    value.u32 = 0;
    if (state->info->headerSize + state->base > state->position) {
        unsigned int skip =
            (unsigned int)state->base - (unsigned int)state->position + state->info->headerSize;
        hr = state->stream->Skip(state->stream, skip);
        if (hr < 0) {
            return hr;
        }
        state->position += skip;
    }
    hr = state->stream->Read(state->stream, size);
    if (hr < 0) {
        return hr;
    }
    header = state->header;
    offset = 2;
    info = state->info;
    count = 2;
    header->m50 = 0;
    header->m54 = 0;
    header->m58 = 0;
    header->m3c = 0;
    header->m40 = 0;
    header->m44 = 0;
    header->m48 = 0;
    if (size < 2) {
        return 0x80500018;
    }
    hr = fn_82C1E828(parser, &byteValue, &a, &b, &count);
    if (hr < 0) {
        return hr;
    }
    {
        unsigned char first = byteValue;
        header->m14 = first >> 7;
        header->headerSize = (unsigned short)info->headerSize;
        header->m04 = first & 0x7f;
    }
    hr = fn_82C1E828(parser, &byteValue, &a, &b, &count);
    if (hr < 0) {
        return hr;
    }
    header->m05 = byteValue;
    hr = fn_82C1D9D8(state->format->m80, header->m04, &value.u32);
    if (hr < 0) {
        return hr;
    }
    switch (info->m19) {
    case 1:
        count = 1;
        if (size < 3) {
            return 0x80500018;
        }
        offset = 3;
        hr = fn_82C1E828(parser, &byteValue, &a, &b, &count);
        if (hr < 0) {
            return hr;
        }
        header->m08 = byteValue;
        break;
    case 2: {
        value.u16 = 0;
        count = 2;
        if (size < 4) {
            return 0x80500018;
        }
        offset = 4;
        hr = fn_82C1E938(parser, &value.u16, &a, &b, &count);
        if (hr < 0) {
            return hr;
        }
        header->m08 = value.u16;
        break;
    }
    case 3: {
        value.u32 = 0;
        count = 4;
        if (size < 6) {
            return 0x80500018;
        }
        offset = 6;
        hr = fn_82C1EAB8(parser, &value.u32, &a, &b, &count);
        if (hr < 0) {
            return hr;
        }
        header->m08 = value.u32;
        break;
    }
    }
    switch (info->m1a) {
    case 1:
        header->m50 += 1;
        break;
    case 2:
        header->m50 += 2;
        break;
    case 3:
        header->m50 += 4;
        break;
    }
    header->m58 = info->m18 + 2;
    count = 1;
    offset++;
    if (offset > size) {
        return 0x80500018;
    }
    hr = fn_82C1E828(parser, &byteValue, &a, &b, &count);
    if (hr >= 0) {
        header->m06 = byteValue;
        header->m54 = offset;
        header->m50 += byteValue;
    }
    return hr;
}
