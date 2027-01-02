void fn_82ED1860(void *self, unsigned *out, const unsigned *src, int offset, int stride)
{
    unsigned sum;
    sum = src[offset] + src[offset + 1] + src[offset + 2] + src[offset + 3];
    offset += stride;
    sum += src[offset] + src[offset + 1] + src[offset + 2] + src[offset + 3];
    offset += stride;
    sum += src[offset] + src[offset + 1] + src[offset + 2] + src[offset + 3];
    offset += stride;
    sum += src[offset] + src[offset + 1] + src[offset + 2] + src[offset + 3];
    *out = sum >> 4;
}
