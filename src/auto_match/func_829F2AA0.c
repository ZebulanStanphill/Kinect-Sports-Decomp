/* Marks a cell of the 12x12 flag grid when one of its eight neighbours is already marked and the
 * neighbour's depth pixel lies on the same surface: the same player index (low three bits) and a
 * depth (upper thirteen bits) that the centre pixel's depth exceeds by less than 80. The depth image
 * is 80x60 pixels. */
typedef struct Point_829F2AA0 {
    int x;
    int y;
} Point_829F2AA0;

static __forceinline int IsSameSurface_829F2AA0(int center, int other, unsigned short player)
{
    return center - (other >> 3) < 80 && (other & 7) == player;
}

void fn_829F2AA0(unsigned short *depth, int width, unsigned short player, Point_829F2AA0 cell,
                 Point_829F2AA0 pixel, int *flags)
{
    int center;

    if (pixel.x < 0 || pixel.x > 79 || pixel.y < 0 || pixel.y > 59) {
        return;
    }
    if (cell.x < 0 || cell.x > 11 || cell.y < 0 || cell.y > 11) {
        return;
    }
    center = depth[pixel.y * width + pixel.x] >> 3;
    if (pixel.x > 0 && cell.x > 0) {
        if (pixel.y > 0 && cell.y > 0 && flags[(cell.y - 1) * 12 + cell.x - 1] != 0 &&
            IsSameSurface_829F2AA0(center, depth[(pixel.y - 1) * width + pixel.x - 1], player)) {
            flags[cell.y * 12 + cell.x] = 1;
            return;
        }
        if (flags[cell.y * 12 + cell.x - 1] != 0 &&
            IsSameSurface_829F2AA0(center, depth[pixel.y * width + pixel.x - 1], player)) {
            flags[cell.y * 12 + cell.x] = 1;
            return;
        }
        if (pixel.y < 59 && cell.y < 11 && flags[(cell.y + 1) * 12 + cell.x - 1] != 0 &&
            IsSameSurface_829F2AA0(center, depth[(pixel.y + 1) * width + pixel.x - 1], player)) {
            flags[cell.y * 12 + cell.x] = 1;
            return;
        }
    }
    if (pixel.y > 0 && cell.y > 0 && flags[(cell.y - 1) * 12 + cell.x] != 0 &&
        IsSameSurface_829F2AA0(center, depth[(pixel.y - 1) * width + pixel.x], player)) {
        flags[cell.y * 12 + cell.x] = 1;
        return;
    }
    if (pixel.y < 59 && cell.y < 11 && flags[(cell.y + 1) * 12 + cell.x] != 0 &&
        IsSameSurface_829F2AA0(center, depth[(pixel.y + 1) * width + pixel.x], player)) {
        flags[cell.y * 12 + cell.x] = 1;
        return;
    }
    if (pixel.x < 79 && cell.x < 11) {
        if (pixel.y > 0 && cell.y > 0 && flags[(cell.y - 1) * 12 + cell.x + 1] != 0 &&
            IsSameSurface_829F2AA0(center, depth[(pixel.y - 1) * width + pixel.x + 1], player)) {
            flags[cell.y * 12 + cell.x] = 1;
            return;
        }
        if (flags[cell.y * 12 + cell.x + 1] != 0 &&
            IsSameSurface_829F2AA0(center, depth[pixel.y * width + pixel.x + 1], player)) {
            flags[cell.y * 12 + cell.x] = 1;
            return;
        }
        if (pixel.y < 59 && cell.y < 11 && flags[(cell.y + 1) * 12 + cell.x + 1] != 0 &&
            IsSameSurface_829F2AA0(center, depth[(pixel.y + 1) * width + pixel.x + 1], player)) {
            flags[cell.y * 12 + cell.x] = 1;
            return;
        }
    }
}
