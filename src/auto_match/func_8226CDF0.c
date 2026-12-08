/* Returns the screen position of the middle of a grid cell edge: the screen points of the cell that
   contains the given point and of the cell one cell size back, averaged. */
typedef struct Vec2_8226CDF0 {
    float x;
    float y;
} Vec2_8226CDF0;

typedef __declspec(align(16)) struct Vec4_8226CDF0 {
    float x;
    float y;
    float z;
    float w;
} Vec4_8226CDF0;

typedef struct Grid_8226CDF0 {
    char pad0[0x6c];
    float cellWidth;  /* 0x6c */
    float cellHeight; /* 0x70 */
    char pad74[1];
    unsigned char useLocal; /* 0x75 */
} Grid_8226CDF0;

extern void fn_8226C7C0(Grid_8226CDF0 *self, const Vec2_8226CDF0 *point, Vec2_8226CDF0 *cell,
                        unsigned char clamp);
extern void fn_8226C900(const Grid_8226CDF0 *self, const Vec2_8226CDF0 *cell, Vec4_8226CDF0 *out);
extern int fn_8226CFE8(Grid_8226CDF0 *self, const Vec4_8226CDF0 *position, Vec2_8226CDF0 *screen);
extern int fn_82531F18(const Vec4_8226CDF0 *position, Vec2_8226CDF0 *screen, int *visible, float halfWidth,
                       float halfHeight);

static __forceinline int CellToScreen(Grid_8226CDF0 *self, const Vec2_8226CDF0 *cell, Vec2_8226CDF0 *screen)
{
    Vec4_8226CDF0 position;
    int visible;

    fn_8226C900(self, cell, &position);
    if (self->useLocal) {
        return fn_8226CFE8(self, &position, screen);
    }
    return fn_82531F18(&position, screen, &visible, 1.0f, 1.0f);
}

void fn_8226CDF0(Grid_8226CDF0 *self, const Vec2_8226CDF0 *point, Vec2_8226CDF0 *out)
{
    Vec2_8226CDF0 cell;
    Vec2_8226CDF0 previousCell;
    float firstX;
    float firstY;
    float secondX;
    float secondY;

    fn_8226C7C0(self, point, &cell, 0);
    {
        Vec2_8226CDF0 shifted = *point;

        shifted.x = shifted.x - self->cellWidth;
        shifted.y = shifted.y - self->cellHeight;
        fn_8226C7C0(self, &shifted, &previousCell, 0);
    }
    if (!CellToScreen(self, &cell, &cell)) {
        firstY = 0.0f;
        firstX = 0.0f;
    } else {
        firstY = cell.y;
        firstX = cell.x;
    }
    secondX = 0.0f;
    if (!CellToScreen(self, &previousCell, &cell)) {
        secondY = 0.0f;
    } else {
        secondY = cell.y;
        secondX = cell.x;
    }
    out->y = (firstY + secondY) * 0.5f;
    out->x = (secondX + firstX) * 0.5f;
}
