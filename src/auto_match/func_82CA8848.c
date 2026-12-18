/* One row of the wavelet filter (the out-of-line copy func_82CA8B48 inlines for luma): integer lifting
   steps over the strided source row into line, then the clamped bytes back into dst at every second
   sample, with zeros between them. */
void fn_82CA8848(unsigned char *dst, unsigned char *src, int *line, int width, int step)
{
    int x;
    int prev;
    int v;
    unsigned char *s = src;
    unsigned char *d;

    for (x = 1; x < width - 1; x += 2) {
        line[x] = (((s[2 * step] + s[0]) * -406) >> 4) + (s[step] << 4);
        s += 2 * step;
    }
    line[width - 1] = ((s[0] * -406) >> 3) + (s[step] << 4);
    line[0] = ((line[1] * -217) >> 10) + (src[0] << 5);
    for (x = 2; x < width; x += 2) {
        src += 2 * step;
        line[x] = (((line[x + 1] + line[x - 1]) * -217) >> 11) + (*src << 5);
    }
    for (x = 1; x < width - 1; x += 2) {
        line[x] = (((line[x - 1] + line[x + 1]) * 226) >> 9) + line[x];
    }
    line[width - 1] = ((line[width - 2] * 226) >> 8) + line[width - 1];
    prev = line[1];
    d = dst;
    for (x = 0; x < width; x += 2) {
        v = (((((line[x + 1] + prev) * 227) >> 8) + line[x] + 20) * 26) >> 10;
        if ((unsigned int)v > 255) {
            v = v < 0 ? 0 : 255;
        }
        d[0] = (unsigned char)v;
        d[step] = 0;
        d += 2 * step;
        prev = line[x + 1];
    }
}
