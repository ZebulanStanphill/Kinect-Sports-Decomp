/* Updates a widget's screen quad: the four corners are its base corners pushed out by the
   margin (scaled to the screen), and the vertical range runs from its centre at its top to its
   centre at its bottom, clamped so that it is never inverted. */
typedef struct Vec2_8227F578 {
    float x;
    float y;
} Vec2_8227F578;

typedef struct Quad_8227F578 {
    Vec2_8227F578 corners[4]; /* 0x00 */
    Vec2_8227F578 low;        /* 0x20 */
    Vec2_8227F578 high;       /* 0x28 */
} Quad_8227F578;

typedef struct Corners_8227F578 {
    Vec2_8227F578 corners[4];
} Corners_8227F578;

typedef struct Widget_8227F578 {
    char pad00[0x1c];
    Vec2_8227F578 position; /* 0x1C */
    Vec2_8227F578 size;     /* 0x24 */
    char pad2C[0x40];
    unsigned int flags;     /* 0x6C */
    Quad_8227F578 *quad;    /* 0x70 */
    Vec2_8227F578 base[4];  /* 0x74 */
} Widget_8227F578;

typedef struct Screen_8227F578 {
    char pad00[0xc0];
    int height; /* 0xC0 */
    int width;  /* 0xC4 */
} Screen_8227F578;

typedef struct Margins_8227F578 {
    char pad00[0x64];
    Vec2_8227F578 small; /* 0x64 */
    Vec2_8227F578 large; /* 0x6C */
} Margins_8227F578;

extern Screen_8227F578 lbl_8326B370;
extern Margins_8227F578 lbl_831D1158;

void fn_8227F578(Widget_8227F578 *self)
{
    Vec2_8227F578 low = self->position;
    Vec2_8227F578 high = self->position;
    Vec2_8227F578 end;
    Vec2_8227F578 margin;
    Corners_8227F578 corners;
    float scaleX = (float)lbl_8326B370.width * 0.00078125f;
    float scaleY = (float)lbl_8326B370.height * 0.0013888889f;
    Quad_8227F578 *quad;

    end.x = self->size.x + high.x;
    end.y = self->size.y + high.y;
    high = end;
    low.x = (high.x + low.x) * 0.5f;
    high.x = low.x;
    if (self->flags & 8) {
        margin = lbl_831D1158.small;
    } else {
        margin = lbl_831D1158.large;
    }
    margin.x = margin.x * scaleY;
    margin.y = margin.y * scaleX;
    corners.corners[0].x = self->base[0].x - margin.x;
    corners.corners[0].y = self->base[0].y - margin.y;
    corners.corners[1].x = self->base[1].x + margin.x;
    corners.corners[1].y = self->base[1].y - margin.y;
    corners.corners[2].x = self->base[2].x + margin.x;
    corners.corners[2].y = self->base[2].y + margin.y;
    corners.corners[3].x = self->base[3].x - margin.x;
    corners.corners[3].y = self->base[3].y + margin.y;
    quad = self->quad;
    *(Corners_8227F578 *)quad->corners = corners;
    quad = self->quad;
    quad->high = high;
    quad->low = low;
    if (quad->low.x > quad->high.x) {
        quad->low.x = quad->high.x;
    }
    if (quad->low.y > quad->high.y) {
        quad->low.y = quad->high.y;
    }
}
