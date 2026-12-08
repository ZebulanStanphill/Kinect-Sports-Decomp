#include <string.h>

typedef struct Buffer_828F0B58 Buffer_828F0B58;

typedef struct BufferVt_828F0B58 {
    void *slot0;
    void *slot4;
    unsigned int (*Release)(Buffer_828F0B58 *self); /* 0x08 */
} BufferVt_828F0B58;

struct Buffer_828F0B58 {
    BufferVt_828F0B58 *vt;
};

typedef struct Options_828F0B58 {
    unsigned int words[17];
} Options_828F0B58;

extern int fn_828F0AE0(void *source, unsigned int size, const char **profile, unsigned int flags,
                       Buffer_828F0B58 **shader, Buffer_828F0B58 **errors, Buffer_828F0B58 **constants,
                       Options_828F0B58 *options);

int fn_828F0B58(void *source, unsigned int size, const char *profile, unsigned int flags,
                Buffer_828F0B58 **shader, Buffer_828F0B58 **errors, Buffer_828F0B58 **constants,
                Options_828F0B58 *options)
{
    Buffer_828F0B58 *shaderBuffer;
    Buffer_828F0B58 *errorBuffer;
    Buffer_828F0B58 *constantBuffer;
    const char *name;
    Options_828F0B58 defaults;
    unsigned char custom;
    int hr;

    name = profile;
    shaderBuffer = 0;
    constantBuffer = 0;
    errorBuffer = 0;
    if (options == 0) {
        memset(&defaults, 0, sizeof(defaults));
        options = &defaults;
    }
    custom = 0;
    if (profile != 0 && *profile != 'v' && *profile != 'p') {
        custom = 1;
        flags |= 0x100000;
    }
    if (custom || (flags & 0x100000) != 0) {
        return fn_828F0AE0(source, size, &name, flags, shader, errors, constants, options);
    }
    hr = fn_828F0AE0(source, size, &name, flags, &shaderBuffer, &errorBuffer, &constantBuffer, options);
    if (hr >= 0) {
        if (constants != 0) {
            *constants = constantBuffer;
            constantBuffer = 0;
        }
        if (shader != 0) {
            *shader = shaderBuffer;
            shaderBuffer = 0;
        }
    }
    if (errors != 0) {
        *errors = errorBuffer;
        errorBuffer = 0;
    }
    if (shaderBuffer != 0) {
        shaderBuffer->vt->Release(shaderBuffer);
    }
    if (constantBuffer != 0) {
        constantBuffer->vt->Release(constantBuffer);
    }
    if (errorBuffer != 0) {
        errorBuffer->vt->Release(errorBuffer);
    }
    return hr;
}
