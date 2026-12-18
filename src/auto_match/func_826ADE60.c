#include <string.h>

typedef char *va_list;
void __cdecl __va_start(va_list *, ...);
#define va_start(ap, x) (__va_start(&(ap), (x)))

typedef struct Sink_826ADE60 Sink_826ADE60;

typedef struct SinkVtbl_826ADE60 {
    void *slot0;
    void (*Write)(Sink_826ADE60 *self, int level, const char *format, va_list args);
} SinkVtbl_826ADE60;

struct Sink_826ADE60 {
    const SinkVtbl_826ADE60 *vt;
};

typedef struct Source_826ADE60 Source_826ADE60;

typedef struct SourceVtbl_826ADE60 {
    void *slots[37];
    Sink_826ADE60 *(*GetSink)(Source_826ADE60 *self); /* 0x94 */
} SourceVtbl_826ADE60;

struct Source_826ADE60 {
    const SourceVtbl_826ADE60 *vt;
};

typedef struct Log_826ADE60 {
    int pad00;
    Sink_826ADE60 *sink; /* 0x04 */
    char pad08[2];
    unsigned char prefix; /* 0x0a */
    char pad0b;
    char name[4]; /* 0x0c */
} Log_826ADE60;

typedef struct Context_826ADE60 {
    char pad00[0x74];
    Source_826ADE60 *source; /* 0x74 */
    char pad78[0x28];
    Log_826ADE60 *log; /* 0xa0 */
} Context_826ADE60;

typedef struct StringView_826ADE60 {
    const char *data;
    unsigned int size;
} StringView_826ADE60;

typedef struct Buffer_826ADE60 {
    int mode;
    char *data;
    unsigned int capacity;
} Buffer_826ADE60;

extern void fn_826AACB0(Buffer_826ADE60 *out, const char *format, StringView_826ADE60 *arg0, char *arg1);

/* Writes a formatted message to the log sink; a prefixed log first formats "message : name". */
void fn_826ADE60(Context_826ADE60 *context, const char *format, ...)
{
    va_list args;
    StringView_826ADE60 message;
    Buffer_826ADE60 out;
    char buffer[0x100];
    Log_826ADE60 *log;
    Sink_826ADE60 *sink;

    va_start(args, format);
    log = context->log;
    if (log != 0) {
        if (log->sink == 0) {
            return;
        }
        if (log->prefix) {
            unsigned int size = strlen(format);

            if (format[size - 1] == '\n') {
                size--;
            }
            message.data = format;
            message.size = size;
            out.mode = 2;
            out.data = buffer;
            out.capacity = 0x100;
            fn_826AACB0(&out, "{0} : {1}\n", &message, log->name);
            log->sink->vt->Write(log->sink, 0x20, buffer, args);
        } else {
            log->sink->vt->Write(log->sink, 0x20, format, args);
        }
        return;
    }
    if (context->source->vt->GetSink(context->source) == 0) {
        return;
    }
    sink = context->source->vt->GetSink(context->source);
    sink->vt->Write(sink, 0x20, format, args);
}
