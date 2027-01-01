typedef struct Image_829E7A60 {
    void *vt;
    int status, format, refs, width, height, pixelSize, rowBytes, planes, pitch;
    unsigned char *data;
    void *block;
    int alignment;
} Image_829E7A60;

typedef struct Recognizer_829E7A60 {
    void *vt, *network;
    int width, height;
    unsigned char ready;
    Image_829E7A60 image;
    float *samples;
} Recognizer_829E7A60;

typedef struct Region_829E7A60 {
    int left, top, right, bottom;

    struct {
        float x, y;
    } points[5];
} Region_829E7A60;

extern char lbl_820798D0[];
extern void fn_829E8B70(Image_829E7A60 *);
extern int fn_829E8E50(Image_829E7A60 *, unsigned char *, int, int, int, unsigned int, int, int);
extern int fn_829EBED0(Image_829E7A60 *, Image_829E7A60 *, void *);
extern void fn_829E8B10(Image_829E7A60 *);
extern int fn_829E9138(void *, const void *, unsigned int, unsigned int *, float *, unsigned int);
extern int fn_829E90F0(void *, unsigned int *);

int fn_829E7A60(Recognizer_829E7A60 *self, unsigned char *data, unsigned int pitch, int unused,
                Region_829E7A60 *region)
{
    Image_829E7A60 source;
    Image_829E7A60 *image;
    int width, height, x, y, hr, count;
    float sum, scale, *dest;
    float scores[10];
    unsigned int resultCount, n, i;
    if (self->ready) {
        source.status = 0;
        source.refs = 1;
        source.vt = lbl_820798D0;
        source.width = 0;
        source.height = 0;
        source.pixelSize = 1;
        source.rowBytes = 1;
        source.pitch = 0;
        source.data = 0;
        source.block = 0;
        source.alignment = 4;
        source.planes = 1;
        source.format = 1;
        fn_829E8B70(&source);
        width = region->right - region->left;
        height = region->bottom - region->top;
        fn_829E8E50(&source, data + (region->top * pitch + region->left), width, height, 1, pitch, 1, 1);
        image = &self->image;
        fn_829EBED0(&source, image, 0);
        sum = 0.0f;
        for (y = 0; self->image.height > y; ++y) {
            float *row = (float *)(image->data + y * self->image.pitch);
            for (x = 0; x < self->image.width; ++x)
                sum += row[x];
        }
        count = self->height * self->width;
        scale = 211676.0f / sum;
        dest = self->samples;
        for (y = 0; y < self->image.height; ++y) {
            float *row = (float *)(image->data + y * image->pitch);
            for (x = 0; x < self->image.width; ++x)
                *dest++ = row[x] * scale;
        }
        hr = fn_829E9138(self->network, self->samples, count, &resultCount, scores, 10);
        if (hr >= 0) {
            unsigned int outputSize;
            hr = fn_829E90F0(self->network, &outputSize);
            if (hr == 0) {
                n = outputSize < 10 ? outputSize : 10;
                for (i = 0; i < n; ++i)
                    scores[i] *= 0.1525902152f;
                for (i = 0; i < n; i += 2) {
                    region->points[i / 2].x = scores[i] * width + region->left;
                    region->points[i / 2].y = scores[i + 1] * height + region->top;
                }
            }
        }
        fn_829E8B10(&source);
    } else
        hr = 0x8000ffff;
    return hr;
}
