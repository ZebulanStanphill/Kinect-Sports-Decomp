typedef struct {
    int x;
    int y;
} Pt_829F2E18;

void fn_829F2E18(unsigned short *buf, int *width, unsigned short *tag,
                 Pt_829F2E18 *pos, Pt_829F2E18 *src, Pt_829F2E18 *step,
                 Pt_829F2E18 *off, int *count, int *grid)
{
    int i;

    for (i = 0; i < *count; i++) {
        unsigned short v = buf[src->y * *width + src->x];
        int d = v >> 3;
        if ((v & 7) == *tag) {
            Pt_829F2E18 a = *src;
            Pt_829F2E18 b = *pos;
            int by = off->y + (b.y - step->y);
            int ay = off->y + (a.y - step->y);
            int bx = off->x + (b.x - step->x);
            int ax = off->x + (a.x - step->x);

            if (grid[by * 12 + bx] != 0 &&
                d - (buf[ay * *width + ax] >> 3) < 0x50) {
                grid[pos->y * 12 + pos->x] = 1;
            }
            by += step->y;
            bx += step->x;
            ax += step->x;
            ay += step->y;
            if (grid[by * 12 + bx] != 0 &&
                d - (buf[ay * *width + ax] >> 3) < 0x50) {
                grid[pos->y * 12 + pos->x] = 1;
            }
            by += step->y;
            bx += step->x;
            ax += step->x;
            ay += step->y;
            if (grid[by * 12 + bx] != 0 &&
                d - (buf[ay * *width + ax] >> 3) < 0x50) {
                grid[pos->y * 12 + pos->x] = 1;
            }
        }
        pos->x += step->x;
        pos->y += step->y;
        src->x += step->x;
        src->y += step->y;
    }
}
