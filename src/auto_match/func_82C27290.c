typedef struct Source_82C27290 {
    void *reserved[3];
    int (*prepare)(void *, unsigned);
    void *unused;
    int (*skip)(void *, unsigned);
} Source_82C27290;

typedef struct Format_82C27290 {
    char pad[0x42];
    short extensions;
} Format_82C27290;

typedef struct Stream_82C27290 {
    Source_82C27290 *source;
    Format_82C27290 *format;
    unsigned __int64 offset;
} Stream_82C27290;

typedef struct Reader_82C27290 {
    char pad[0x1c];
    Stream_82C27290 *stream;
} Reader_82C27290;

extern int memcmp(const void *, const void *, unsigned);
extern const unsigned char lbl_82154BA8[], lbl_820ED0B8[], lbl_820F8F08[], lbl_820F8F28[], lbl_820F8F38[];
extern int fn_82C1EE20(Reader_82C27290 *, unsigned char *, unsigned char **, unsigned *, unsigned *);
extern int fn_82C1E938(Reader_82C27290 *, unsigned short *, unsigned char **, unsigned *, unsigned *);
extern int fn_82C1EAB8(Reader_82C27290 *, unsigned *, unsigned char **, unsigned *, unsigned *);
extern int fn_82C24BE8(Reader_82C27290 *, unsigned char *, unsigned __int64 *);
extern int fn_82C221D8(Reader_82C27290 *, unsigned);
extern int fn_82C25288(Reader_82C27290 *, unsigned);
extern int fn_82C23C10(Reader_82C27290 *, unsigned);
extern int fn_82C24020(Reader_82C27290 *, unsigned);

typedef union Size_82C27290 {
    unsigned extensionSize;
    unsigned __int64 size;
} Size_82C27290;

int fn_82C27290(Reader_82C27290 *self, unsigned length)
{
    Stream_82C27290 *stream = self->stream;
    unsigned char *data = 0;
    unsigned count = 0;
    unsigned remaining;
    Size_82C27290 object;
    unsigned char id[16];
    unsigned short version;

    unsigned used, skip;
    int hr;
    object.extensionSize = 0;
    length -= 24;
    hr = stream->source->prepare(stream->source, length);
    if (hr < 0)
        return hr;
    if (stream->format->extensions > 0)
        return 0x8050000c;
    remaining = 18;
    if (length < remaining)
        return 0x8050000c;
    hr = fn_82C1EE20(self, id, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    hr = fn_82C1E938(self, &version, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    if (memcmp(lbl_82154BA8, id, 16) || version != 6)
        return 0x8050000c;
    remaining = 4;
    if (length < 22)
        return 0x8050000c;
    used = 22;
    hr = fn_82C1EAB8(self, &object.extensionSize, &data, &count, &remaining);
    if (hr < 0)
        return hr;
    if (object.extensionSize >= 24) {
        while (used < length) {
            hr = fn_82C24BE8(self, id, &object.size);
            if (hr < 0)
                return hr;
            if (!memcmp(lbl_820ED0B8, id, 16)) {
                unsigned next = used + (unsigned)object.size;
                if (next > length)
                    return 0x8050000c;
                hr = fn_82C221D8(self, (unsigned)object.size);
                if (hr < 0)
                    return hr;
                used = next;
            } else if (!memcmp(lbl_820F8F08, id, 16)) {
                unsigned next = used + (unsigned)object.size;
                if (next > length)
                    return 0x8050000c;
                hr = fn_82C25288(self, (unsigned)object.size);
                if (hr < 0)
                    return hr;
                used = next;
            } else if (!memcmp(lbl_820F8F28, id, 16)) {
                unsigned next = used + (unsigned)object.size;
                if (next > length)
                    return 0x8050000c;
                hr = fn_82C23C10(self, (unsigned)object.size);
                if (hr < 0)
                    return hr;
                used = next;
            } else if (!memcmp(lbl_820F8F38, id, 16)) {
                unsigned next = used + (unsigned)object.size;
                if (next > length)
                    return 0x8050000c;
                hr = fn_82C24020(self, (unsigned)object.size);
                if (hr < 0)
                    return hr;
                used = next;
            } else {
                unsigned __int64 size = object.size;
                remaining = (unsigned)size;
                used += remaining;
                hr = stream->source->skip(stream->source, remaining - 24);
                if (hr < 0)
                    return hr;
                stream->offset += size - 24;
            }
        }
    }
    ++stream->format->extensions;
    skip = length - count - used;
    if (skip) {
        hr = stream->source->skip(stream->source, skip);
        if (hr < 0)
            return hr;
        stream->offset += skip;
    }
    return hr;
}
