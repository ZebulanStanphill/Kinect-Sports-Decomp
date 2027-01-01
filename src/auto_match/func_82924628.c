typedef struct Vec4_82924628 {
    float x, y, z, w;
} Vec4_82924628;

typedef struct Converter_82924628 {
    char pad[8];
    unsigned int mode;
    char padC[0x48];
    unsigned int conversion;
    Vec4_82924628 *output;
    char pad5C[12];
    unsigned int count;
} Converter_82924628;

#define clampChannel(v, l) ((v) < (l) ? (l) : ((v) < 1.0f ? (v) : 1.0f))

Vec4_82924628 *fn_82924628(Converter_82924628 *self, Vec4_82924628 *source)
{
    unsigned int i;
    switch (self->mode) {
    case 1:
        switch (self->conversion) {
        case 2:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = (source[i].x + 1.0f) * 0.5f;
                self->output[i].y = (source[i].y + 1.0f) * 0.5f;
                self->output[i].z = (source[i].z + 1.0f) * 0.5f;
                self->output[i].w = source[i].w;
            }
            break;
        case 3:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = (source[i].x + 1.0f) * 0.5f;
                self->output[i].y = (source[i].y + 1.0f) * 0.5f;
                self->output[i].z = (source[i].z + 1.0f) * 0.5f;
                self->output[i].w = (source[i].w + 1.0f) * 0.5f;
            }
            break;
        case 4:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = clampChannel(source[i].x, 0.0f);
                self->output[i].y = clampChannel(source[i].y, 0.0f);
                self->output[i].z = clampChannel(source[i].z, 0.0f);
                self->output[i].w = clampChannel(source[i].w, 0.0f);
            }
            break;
        }
        break;
    case 2:
        switch (self->conversion) {
        case 1:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = source[i].x * 2.0f - 1.0f;
                self->output[i].y = source[i].y * 2.0f - 1.0f;
                self->output[i].z = source[i].z * 2.0f - 1.0f;
                self->output[i].w = source[i].w;
            }
            break;
        case 3:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = source[i].x;
                self->output[i].y = source[i].y;
                self->output[i].z = source[i].z;
                self->output[i].w = (source[i].w + 1.0f) * 0.5f;
            }
            break;
        case 4:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = clampChannel(source[i].x, -1.0f);
                self->output[i].y = clampChannel(source[i].y, -1.0f);
                self->output[i].z = clampChannel(source[i].z, -1.0f);
                self->output[i].w = clampChannel(source[i].w, 0.0f);
            }
            break;
        }
        break;
    case 3:
        switch (self->conversion) {
        case 1:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = source[i].x * 2.0f - 1.0f;
                self->output[i].y = source[i].y * 2.0f - 1.0f;
                self->output[i].z = source[i].z * 2.0f - 1.0f;
                self->output[i].w = source[i].w * 2.0f - 1.0f;
            }
            break;
        case 2:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = source[i].x;
                self->output[i].y = source[i].y;
                self->output[i].z = source[i].z;
                self->output[i].w = source[i].w * 2.0f - 1.0f;
            }
            break;
        case 4:
            for (i = 0; i < self->count; ++i) {
                self->output[i].x = clampChannel(source[i].x, -1.0f);
                self->output[i].y = clampChannel(source[i].y, -1.0f);
                self->output[i].z = clampChannel(source[i].z, -1.0f);
                self->output[i].w = clampChannel(source[i].w, -1.0f);
            }
            break;
        }
        break;
    }
    return self->output;
}
