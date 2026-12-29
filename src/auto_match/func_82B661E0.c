typedef unsigned int uint;

typedef struct FilterTap_82B661E0 {
    uint index;
    float weight;
} FilterTap_82B661E0;

extern void *fn_8265C9E0(uint size);
extern double fn_82F68918(double value);

char *fn_82B661E0(uint width, uint destWidth, int wrap)
{
    uint size, i, j, offset, last, start, extra;
    float scale, inv, weight;
    char *data;

    if (!width || !destWidth)
        return 0;
    scale = (float)destWidth / width;
    inv = 0.5f / scale;
    extra = wrap != 0;
    size = 16;
    for (i = 0; i < width; i++) {
        float left = (i - 0.5f) * scale;
        float right = left + scale;
        size += (uint)(right - left + extra + 1.0f) * 16 + 12;
    }
    data = fn_8265C9E0(size);
    if (!data)
        return 0;
    offset = 4;
    last = 0;
    weight = 0.0f;
    for (i = 0; i < width; i++) {
        uint *length;
        start = offset;
        length = (uint *)(data + offset);
        offset += 4;
        for (j = 0; j < 2; j++) {
            float x = (float)j + (float)i - 0.5f;
            float left = x * scale;
            float right = left + scale;
            int k;
            if (!wrap) {
                if (left < 0.0f)
                    left = 0.0f;
                if (right > destWidth)
                    right = (float)destWidth;
            }
            for (k = (int)(float)fn_82F68918(left); (float)k < right; k++) {
                float a = (float)k;
                float b = a + 1.0f;
                float t;
                uint index = k < 0 ? k + destWidth : k >= (int)destWidth ? k - destWidth : k;
                if (index != last) {
                    if (weight > 0.00001f) {
                        FilterTap_82B661E0 *tap = (FilterTap_82B661E0 *)(data + offset);
                        offset += sizeof(*tap);
                        tap->weight = weight;
                        tap->index = last;
                    }
                    weight = 0.0f;
                    last = index;
                }
                if (a < left)
                    a = left;
                if (b > right)
                    b = right;
                if (!wrap && x < 0.0f)
                    t = 1.0f;
                else if (!wrap && x + 1.0f >= width)
                    t = 0.0f;
                else
                    t = (b + a) * inv - x;
                if (j)
                    t = 1.0f - t;
                weight += (b - a) * t;
            }
        }
        if (weight > 0.00001f) {
            FilterTap_82B661E0 *tap = (FilterTap_82B661E0 *)(data + offset);
            offset += sizeof(*tap);
            tap->weight = weight;
            tap->index = last;
        }
        weight = 0.0f;
        *length = offset - start;
    }
    *(uint *)data = offset;
    return data;
}
