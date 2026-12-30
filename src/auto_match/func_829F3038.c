typedef struct Point_829F3038 {
    int x;
    int y;
} Point_829F3038;

typedef struct Point3_829F3038 {
    int x;
    int y;
    int z;
} Point3_829F3038;

typedef struct Seed_829F3038 {
    char pad00[0x58];
    Point3_829F3038 pos;
} Seed_829F3038;

typedef struct Player_829F3038 {
    char pad00[0x144];
    unsigned short tag;
} Player_829F3038;

typedef struct Grid_829F3038 {
    int flags[144];
    int radius;
} Grid_829F3038;

extern void fn_829F2AA0(unsigned short *depth, int width, unsigned short player, Point_829F3038 cell,
                        Point_829F3038 pixel, int *flags);
extern void fn_829F2E18(unsigned short *depth, int *width, unsigned short *tag, Point_829F3038 *cell,
                        Point_829F3038 *pixel, Point_829F3038 *step, Point_829F3038 *off, int *count,
                        int *flags);

static __forceinline Point_829F3038 MakePoint(int x, int y)
{
    Point_829F3038 p;
    p.x = x;
    p.y = y;
    return p;
}

void fn_829F3038(unsigned short *depth, int width, Player_829F3038 *player, Seed_829F3038 *seed,
                 Grid_829F3038 *grid)
{
    Point3_829F3038 center = seed->pos;
    int cx = center.x;
    int cy = center.y;
    int count;
    Point_829F3038 pixel;
    Point_829F3038 cell;
    Point_829F3038 dirs[2];
    int ring;

    grid->flags[5 * 12 + 5] = 1;

    dirs[1].x = 5;
    dirs[1].y = 6;
    dirs[0].x = cx;
    dirs[0].y = cy + 1;
    fn_829F2AA0(depth, width, player->tag, dirs[1], dirs[0], grid->flags);

    dirs[1].x = 6;
    dirs[1].y = 5;
    dirs[0].x = cx + 1;
    dirs[0].y = cy;
    fn_829F2AA0(depth, width, player->tag, dirs[1], dirs[0], grid->flags);

    dirs[1].x = 6;
    dirs[1].y = 6;
    dirs[0].x = cx + 1;
    dirs[0].y = cy + 1;
    fn_829F2AA0(depth, width, player->tag, dirs[1], dirs[0], grid->flags);

    for (ring = 1; ring < grid->radius; ring++) {
        /* Top edge */
        cell.y = 5 - ring;
        count = (ring + 1) * 2;
        cell.x = 5 - ring;
        pixel.x = cx - ring;
        pixel.y = cy - ring;
        if (ring == 5) {
            cell.x += 1;
            pixel.x += 1;
            count -= 2;
        }
        dirs[1].x = 1;
        dirs[1].y = 0;
        dirs[0].x = 0;
        dirs[0].y = 1;
        if (pixel.x < 1) {
            cell.x = cell.x - pixel.x + 1;
            count = pixel.x + count - 1;
            pixel.x = 1;
        }
        if (pixel.x + count > 78) {
            count = 78 - pixel.x;
        }
        if (pixel.y > 0) {
            fn_829F2E18(depth, &width, &player->tag, &cell, &pixel, &dirs[1], &dirs[0], &count, grid->flags);
        }

        /* Bottom edge */
        count = (ring + 1) * 2;
        cell.x = 5 - ring;
        pixel.x = cx - ring;
        cell.y = 6 + ring;
        pixel.y = cy + 1 + ring;
        if (ring == 5) {
            cell.x += 1;
            pixel.x += 1;
            count -= 2;
        }
        dirs[1].x = 1;
        dirs[1].y = 0;
        dirs[0].x = 0;
        dirs[0].y = -1;
        if (pixel.x < 1) {
            cell.x = cell.x - pixel.x + 1;
            count = pixel.x + count - 1;
            pixel.x = 1;
        }
        if (pixel.x + count > 78) {
            count = 78 - pixel.x;
        }
        if (pixel.y < 60) {
            fn_829F2E18(depth, &width, &player->tag, &cell, &pixel, &dirs[1], &dirs[0], &count, grid->flags);
        }

        /* Left edge */
        cell.x = 5 - ring;
        count = (ring + 1) * 2;
        cell.y = 6 + ring;
        pixel.x = cx - ring;
        pixel.y = cy + 1 + ring;
        if (ring == 5) {
            cell.y -= 1;
            pixel.y -= 1;
            count -= 2;
        }
        dirs[1].x = 0;
        dirs[1].y = -1;
        dirs[0].x = 1;
        dirs[0].y = 0;
        if (pixel.y - count < 1) {
            count = pixel.y - 1;
        }
        if (pixel.y > 58) {
            cell.y = cell.y - pixel.y + 58;
            count = count - pixel.y + 58;
            pixel.y = 58;
        }
        if (pixel.x > 0) {
            fn_829F2E18(depth, &width, &player->tag, &cell, &pixel, &dirs[1], &dirs[0], &count, grid->flags);
        }

        /* Right edge */
        cell.x = 6 + ring;
        count = (ring + 1) * 2;
        cell.y = 6 + ring;
        pixel.x = cx + 1 + ring;
        pixel.y = cy + 1 + ring;
        if (ring == 5) {
            cell.y -= 1;
            pixel.y -= 1;
            count -= 2;
        }
        dirs[1].x = 0;
        dirs[1].y = -1;
        dirs[0].x = -1;
        dirs[0].y = 0;
        if (pixel.y - count < 1) {
            count = pixel.y - 1;
        }
        if (pixel.y > 58) {
            cell.y = cell.y - pixel.y + 58;
            count = count - pixel.y + 58;
            pixel.y = 58;
        }
        if (pixel.x < 80) {
            fn_829F2E18(depth, &width, &player->tag, &cell, &pixel, &dirs[1], &dirs[0], &count, grid->flags);
        }
    }
}
