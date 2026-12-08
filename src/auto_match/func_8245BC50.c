#include <string.h>

typedef struct String_8245BC50 {
    union {
        char text[16];
        char *allocation;
    } storage;
    unsigned int length;
    unsigned int capacity;
} String_8245BC50;

typedef struct Buffer_8245BC50 {
    unsigned char *data;
    unsigned int capacity;
    unsigned int size;
} Buffer_8245BC50;

typedef struct Request_8245BC50 {
    char pad00[0x10];
    double start;
    char pad18[12];
    String_8245BC50 host;
    char pad3c[4];
    String_8245BC50 path;
    char pad58[0x2c];
    int state;
    int bodyBytes;
    int headerBytes;
    int headerLength;
    int bodySent;
    unsigned char *body;
    char pad9c[0x14];
    String_8245BC50 header;
} Request_8245BC50;

typedef struct Exchange_8245BC50 {
    char pad00[0x40];
    Request_8245BC50 request;
    char pad108[0x434];
    int notify;
    int pending;
    char pad544[0x1c];
    Buffer_8245BC50 *buffer;
    char pad564[0x2c];
    unsigned __int64 endpoint;
    unsigned __int64 users[4];
    char pad5b8[0xa4];
    unsigned short version;
    unsigned short flags;
    int compress;
    char pad664[4];
    unsigned int settings[2];
    char pad670[0x20];
    unsigned short sequence;
    char pad692[6];
    unsigned int received;
    int options;
} Exchange_8245BC50;

#pragma pack(push, 1)
typedef struct Header_8245BC50 {
    unsigned char type;
    unsigned short version;
    unsigned short flags;
    unsigned char endpoint[40];
    unsigned char compressed;
    unsigned int total;
    unsigned char action;
    unsigned int settings[2];
    unsigned short sequence;
} Header_8245BC50;
#pragma pack(pop)

extern void fn_82230360(String_8245BC50 *string, const char *text, unsigned int length);
extern void *fn_8225C590(void);
extern void *fn_8225D9B8(void *players, int index);
extern unsigned char fn_82512508(void *player);
extern const unsigned __int64 *fn_828B8F40(void *player);
extern unsigned char fn_828EA5F8(void *player);
extern unsigned char fn_828EA610(void *player);
extern int fn_82A1BB28(void *compressor, void *dest, unsigned int *destSize,
                        const void *source, unsigned int sourceSize);
extern int fn_82A1BB50(int mode, const unsigned int *settings, int flags, void **compressor);
extern void fn_82A1BC70(void *compressor);
extern void XMemCpy(void *dest, const void *source, unsigned int size);
extern int fn_82F64020(char *dest, unsigned int capacity, const char *format, ...);
extern double fn_82522FF0(void);

static __forceinline const char *Data_8245BC50(String_8245BC50 *string)
{
    return string->capacity < 16 ? string->storage.text : string->storage.allocation;
}

void fn_8245BC50(Exchange_8245BC50 *self, int action, const void *data, unsigned int size)
{
    Header_8245BC50 header;
    unsigned int payloadSize;
    int nextState;
    unsigned char *dest;
    unsigned __int64 *user;
    int index;
    int compressed;
    int total;
    Request_8245BC50 *request;

    self->received = 0;
    self->buffer->size = 0;
    user = self->users;
    compressed = 0;
    index = 0;
    dest = self->buffer->data;
    payloadSize = self->buffer->capacity - sizeof(header);
    do {
        void *player = fn_8225D9B8(fn_8225C590(), index);
        if (player != 0 && !fn_828EA610(player) && fn_828EA5F8(player) && fn_82512508(player)) {
            *user = *fn_828B8F40(player);
        } else {
            *user = 0;
        }
        ++index;
        ++user;
    } while (index < 4);

    memcpy(header.endpoint, &self->endpoint, sizeof(header.endpoint));
    header.settings[0] = 0;
    header.version = self->version;
    header.flags = self->flags;
    header.settings[1] = 0;
    header.sequence = self->sequence;
    if (!self->compress || action == 1) {
        compressed = 0;
    } else {
        unsigned int settings[3];
        void *compressor;
        settings[0] = 0;
        compressor = 0;
        settings[2] = self->settings[0];
        settings[1] = self->settings[1];
        header.settings[0] = self->settings[0];
        header.settings[1] = self->settings[1];
        if (fn_82A1BB50(1, settings, 0, &compressor) >= 0) {
            if (fn_82A1BB28(compressor, dest + sizeof(header), &payloadSize, data, size) >= 0) {
                compressed = 1;
            }
            fn_82A1BC70(compressor);
        }
    }
    if (compressed) {
        header.compressed = 1;
    } else {
        XMemCpy(dest + sizeof(header), data, size);
        payloadSize = size;
        header.compressed = 0;
    }

    header.type = 0x80;
    header.action = (unsigned char)action;
    header.total = payloadSize + sizeof(header);
    XMemCpy(dest, &header, sizeof(header));
    self->buffer->size = payloadSize + sizeof(header);
    total = header.total;
    self->notify = action != 1;
    self->pending = self->options;
    request = &self->request;
    if (request->state != 8) {
        nextState = 15;
    } else {
        char text[512];
        const char *host = Data_8245BC50(&request->host);
        const char *path = Data_8245BC50(&request->path);
        fn_82F64020(text, sizeof(text),
                     "POST /%s HTTP/1.1\r\nHost: %s\r\nContent-Type: %s\r\nContent-Length: %d\r\n"
                     "Connection: close\r\n\r\n",
                     path, host, "application/octet-stream", total);
        fn_82230360(&request->header, text, strlen(text));
        request->bodyBytes = total;
        request->bodySent = 0;
        request->body = dest;
        request->headerBytes = 0;
        request->headerLength = request->header.length;
        request->start = fn_82522FF0();
        nextState = 3;
    }
    request->state = nextState;
}
