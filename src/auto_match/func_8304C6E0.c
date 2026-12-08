typedef struct Header_8304C6E0 {
    void *data;            /* 0x00 */
    unsigned int channels; /* 0x04 */
    int type;              /* 0x08 */
    unsigned short count;  /* 0x0c */
    unsigned short flags;  /* 0x0e */
    unsigned short mode;   /* 0x10 */
    unsigned short pad12;
    int position;  /* 0x14 */
    int loopStart; /* 0x18 */
    float volume;  /* 0x1c */
    int loopEnd;   /* 0x20 */
    int loopCount; /* 0x24 */
} Header_8304C6E0;

typedef struct Request_8304C6E0 {
    Header_8304C6E0 header; /* 0x000 */
    char pad28[0x340 - 0x28];
    int status; /* 0x340 */
} Request_8304C6E0;

typedef struct Source_8304C6E0 Source_8304C6E0;

typedef struct SourceVtable_8304C6E0 {
    void *functions[4];
    void (*Submit)(Source_8304C6E0 *source, Request_8304C6E0 *request); /* 0x10 */
} SourceVtable_8304C6E0;

struct Source_8304C6E0 {
    SourceVtable_8304C6E0 *vtable;
};

typedef struct Voice_8304C6E0 {
    char pad0[0x10];
    Source_8304C6E0 *source; /* 0x10 */
    Header_8304C6E0 last;    /* 0x14 */
    char pad3C[0x44 - 0x3c];
    unsigned int format; /* 0x44 */
} Voice_8304C6E0;

extern int fn_83037510(Request_8304C6E0 *request, unsigned short count, unsigned int channels);
extern void *fn_82FEC7F0(unsigned int size);

void fn_8304C6E0(Voice_8304C6E0 *self, Request_8304C6E0 *request)
{
    unsigned short count;
    unsigned int format;
    unsigned int channels;
    void *data;

    if (self->source != 0) {
        count = request->header.count;
        if (count == 0) {
            request->status = 0x11;
            return;
        }
        format = self->format;
        channels = format >> 14;
        if (self->last.data == 0) {
            if ((format & 1) == 1) {
                if (fn_83037510(request, count, channels) == 1) {
                    goto submit;
                }
                request->status = 2;
                return;
            }
            data = fn_82FEC7F0(count * ((format >> 3) & 0x1f));
            if (data == 0) {
                request->status = 2;
                return;
            }
        } else {
            data = self->last.data;
        }
        request->header.data = data;
        request->header.channels = channels;
        request->header.flags = 0;
    submit:
        request->header.type = 0x2b;
        self->source->vtable->Submit(self->source, request);
        request->status = request->header.type;
        self->last = request->header;
        return;
    }
    request->header.data = 0;
    request->header.flags = 0;
    request->header.volume = 1.0f;
    request->header.count = 0;
    request->header.type = 0x2b;
    request->header.mode = 0;
    request->header.position = 0;
    request->header.loopStart = -1;
    request->header.loopEnd = -1;
    request->header.loopCount = 1;
    request->status = 2;
}
