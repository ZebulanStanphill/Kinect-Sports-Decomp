typedef unsigned int uint;

typedef struct {
    float variance, unused, mean, other[2], bright;
    int luma[256], chroma[256];
    int valid;
} Stats_82E91B28;

extern void *memset(void *, int, uint);

void fn_82E91B28(Stats_82E91B28 *stats, const unsigned char *frame, uint width, uint height)
{
    uint i, j, size, count, stride;
    const unsigned char *row;
    float sum, squares, scale;
    if (!frame)
        return;
    size = width * height;
    count = size / 4;
    memset(stats->luma, 0, sizeof(stats->luma));
    memset(stats->chroma, 0, sizeof(stats->chroma));
    row = frame;
    stride = width * 2;
    for (i = 0; i < height; i += 2, row += stride)
        for (j = 0; j < width; j += 2)
            stats->luma[row[j]]++;
    row = frame + size;
    for (i = 0; i < count; i++)
        stats->chroma[row[i]]++;
    sum = squares = stats->bright = 0.0f;
    for (i = 0; i < 100; i++) {
        int weighted = i * stats->luma[i];
        sum += weighted;
        squares += i * weighted;
    }
    stats->bright = sum;
    for (i = 100; i < 256; i++) {
        int weighted = i * stats->luma[i];
        sum += weighted;
        squares += i * weighted;
    }
    stats->bright = sum - stats->bright;
    scale = 1.0f / (int)count;
    stats->mean = scale * sum;
    stats->variance = scale * squares - stats->mean * stats->mean;
    stats->valid = 1;
}
