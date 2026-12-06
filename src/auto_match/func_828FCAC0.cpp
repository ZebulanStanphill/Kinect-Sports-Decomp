#include <string.h>

/* a COM-style buffer: Release at slot 2, then the data pointer and the size */
struct Buffer_828FCAC0 {
    virtual long QueryInterface(const void *iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void *GetBufferPointer();
    virtual unsigned long GetBufferSize();
};

struct Include_828FCAC0 {
    int unk00;
    int unk04;
    Buffer_828FCAC0 **result;
    long (*open)(Buffer_828FCAC0 **out, int size, void **data);
};

struct Options_828FCAC0 {
    unsigned int flags;      /* 0x00 */
    int unk04;               /* 0x04 */
    int unk08;               /* 0x08 */
    Buffer_828FCAC0 *result; /* 0x0c */
    int unk10;               /* 0x10 */
};

extern "C" {
long fn_828F9B30(unsigned int size, Buffer_828FCAC0 **out);
long fn_828F0DC8(const void *source, Buffer_828FCAC0 **out);
long fn_828FCA70(Buffer_828FCAC0 **out, int size, void **data);
long fn_82AA3C58(const void *source, int arg1, void *log, unsigned long logSize, unsigned long *outSize,
                 unsigned int flags, int arg6, int arg7, Buffer_828FCAC0 *defines, Include_828FCAC0 *include,
                 int arg10);

long fn_828FCAC0(unsigned int flags, const void *source, int arg2, Buffer_828FCAC0 **out, int arg4, int arg5,
                 Options_828FCAC0 *options)
{
    Buffer_828FCAC0 *log;
    unsigned long size;
    Buffer_828FCAC0 *defines;
    Buffer_828FCAC0 *result;
    Include_828FCAC0 include;
    Include_828FCAC0 *includePtr;
    unsigned int compileFlags;
    int extra;
    long hr;
    long compiled;

    if (flags & 0x100000) {
        return 0x80004005;
    }
    compileFlags = 0;
    if (flags & 0x20000) {
        compileFlags = 8;
    }
    if (flags & 0x2) {
        compileFlags |= 0x10;
    }
    log = 0;
    size = 0;
    hr = fn_828F9B30(0x10000, &log);
    if (hr < 0) {
        return hr;
    }
    memset(log->GetBufferPointer(), 0, log->GetBufferSize());
    defines = 0;
    hr = fn_828F0DC8(source, &defines);
    if (hr >= 0 || hr == (long)0x88760b59) {
        includePtr = 0;
        if (options != 0) {
            if (options->flags & 2) {
                includePtr = &include;
                include.unk00 = options->unk04;
                include.unk04 = options->unk08;
                include.result = &options->result;
                include.open = fn_828FCA70;
            }
            extra = options->unk10;
        } else {
            extra = 0;
        }
        hr = fn_82AA3C58(source, arg2, log->GetBufferPointer(), log->GetBufferSize(), &size, compileFlags,
                         arg4, arg5, defines, includePtr, extra);
        compiled = hr;
        if (hr < 0) {
            goto failed;
        }
        hr = fn_828F9B30(size, &result);
        if (hr < 0) {
            goto failed;
        }
        memcpy(result->GetBufferPointer(), log->GetBufferPointer(), size);
        *out = result;
        hr = compiled;
    }
    if (hr < 0) {
    failed:
        if (options != 0 && options->result != 0) {
            options->result->Release();
            options->result = 0;
        }
    }
    if (defines != 0) {
        defines->Release();
    }
    if (log != 0) {
        log->Release();
    }
    return hr;
}
}
