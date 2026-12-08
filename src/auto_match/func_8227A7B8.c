typedef struct Vec2_8227A7B8 {
    float x;
    float y;
} Vec2_8227A7B8;

typedef struct Self_8227A7B8 {
    char pad0[0xf0];
    void *view; /* 0xf0 */
} Self_8227A7B8;

extern void fn_8226CDF0(void *view, Vec2_8227A7B8 *point, Vec2_8227A7B8 *out);

/* Projects the four corners of the rectangle from topLeft to bottomRight and returns their
   bounding box. */
void fn_8227A7B8(Self_8227A7B8 *self, Vec2_8227A7B8 *topLeft, Vec2_8227A7B8 *bottomRight,
                 Vec2_8227A7B8 *minimum, Vec2_8227A7B8 *maximum, Vec2_8227A7B8 *corners)
{
    Vec2_8227A7B8 topRight;
    Vec2_8227A7B8 bottomLeft;
    int i;

    topRight.y = topLeft->y;
    bottomLeft.x = topLeft->x;
    topRight.x = bottomRight->x;
    bottomLeft.y = bottomRight->y;
    fn_8226CDF0(self->view, topLeft, &corners[0]);
    fn_8226CDF0(self->view, bottomRight, &corners[2]);
    fn_8226CDF0(self->view, &topRight, &corners[1]);
    fn_8226CDF0(self->view, &bottomLeft, &corners[3]);
    minimum->x = 3.402823466e+38f;
    maximum->x = -3.402823466e+38f;
    minimum->y = 3.402823466e+38f;
    maximum->y = -3.402823466e+38f;
    for (i = 0; i < 4; i++) {
        float x = corners[i].x;
        float y;

        if (x < minimum->x) {
            minimum->x = x;
        }
        if (x > maximum->x) {
            maximum->x = x;
        }
        y = corners[i].y;
        if (y < minimum->y) {
            minimum->y = y;
        }
        if (y > maximum->y) {
            maximum->y = y;
        }
    }
}
