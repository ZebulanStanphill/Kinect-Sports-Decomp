typedef struct { int x; int y; } Pt_829F2AA0;

void fn_829F2AA0(unsigned short *g, int w, unsigned short type, Pt_829F2AA0 a, Pt_829F2AA0 b, int *f)
{
    int u;
    unsigned h;
    int k;
    int *fp;
    unsigned short *cell;

    if (b.x < 0)
        return;
    if (b.x > 0x4f)
        return;
    if (b.y < 0)
        return;
    if (b.y > 0x3b)
        return;
    if (a.x < 0)
        return;
    if (a.x > 0xb)
        return;
    if (a.y < 0)
        return;
    if (a.y > 0xb)
        return;
    cell = g + (b.y * w + b.x);
    h = *cell >> 3;
    if (b.x > 0 && a.x > 0) {
        if (b.y > 0 && a.y > 0) {
            k = a.y * 12 + a.x;
            if (f[k - 0xd] != 0) {
                u = g[(b.y - 1) * w + b.x - 1];
                if ((int)(h - (u >> 3)) < 0x50 && (u & 7) == type)
                    goto set_k;
            }
        }
        k = a.y * 12 + a.x;
        fp = f + k;
        if ((fp[-1] != 0 && (u = cell[-1], (int)(h - (u >> 3)) < 0x50 && (u & 7) == type)) ||
            ((b.y < 0x3b && a.y < 0xb) && f[k + 0xb] != 0 &&
             (u = g[(b.y + 1) * w + b.x - 1], (int)(h - (u >> 3)) < 0x50 && (u & 7) == type)))
            goto set_fp;
    }
    if (((b.y <= 0 || a.y <= 0 || f[a.y * 12 + a.x - 0xc] == 0 ||
          (u = g[(b.y - 1) * w + b.x], (int)(h - (u >> 3)) >= 0x50) || (u & 7) != type)) &&
        ((b.y >= 0x3b || a.y >= 0xb || f[a.y * 12 + a.x + 0xc] == 0 ||
          (u = g[(b.y + 1) * w + b.x], (int)(h - (u >> 3)) >= 0x50) || (u & 7) != type))) {
        if (b.x >= 0x4f)
            return;
        if (a.x >= 0xb)
            return;
        if (b.y <= 0 || a.y <= 0 || f[a.y * 12 + a.x - 0xb] == 0 ||
            (u = g[(b.y - 1) * w + b.x + 1], (int)(h - (u >> 3)) >= 0x50) || (u & 7) != type) {
            k = a.y * 12 + a.x;
            fp = f + k;
            if (fp[1] == 0 || (u = cell[1], (int)(h - (u >> 3)) >= 0x50) || (u & 7) != type) {
                if (b.y >= 0x3b)
                    return;
                if (a.y >= 0xb)
                    return;
                if (f[k + 0xd] == 0)
                    return;
                u = g[(b.y + 1) * w + b.x + 1];
                if ((int)(h - (u >> 3)) >= 0x50)
                    return;
                if ((u & 7) != type)
                    return;
            }
set_fp:
            *fp = 1;
            return;
        }
    }
set_k:
    f[a.y * 12 + a.x] = 1;
}
