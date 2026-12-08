typedef struct Context_82CBBA18 {
    char pad00[0x88];
    int width;
    int height;
    char pad90[0xd64 - 0x90];
    int scale;
    char padD68[0x39f8 - 0xd68];
    int factor;
    char pad39FC[0x50c8 - 0x39fc];
    int unrestricted;
} Context_82CBBA18;

void fn_82CBBA18(Context_82CBBA18 *self, int x, int y, int even, int baseX, int baseY, int *outX, int *outY,
                 int *outInnerX, int *outInnerY)
{
    int limitX = self->width * 64 - 4;
    int limitY = self->height * 64 - 4;
    int scale = self->factor * self->scale;
    int innerScale = scale - 256;
    int outerX = scale * x;
    int outerY = scale * y;
    int innerX = innerScale * x;
    int innerY = innerScale * y;
    int originX;
    int originY;
    int edgeX;
    int edgeY;

    if (even) {
        *outX = ((outerX + 255) >> 9) * 2;
        outerY = ((outerY + 255) >> 9) * 2;
        innerX = ((innerX + 255) >> 9) * 2;
        innerY = ((innerY + 255) >> 9) * 2;
    } else {
        *outX = (outerX + 128) >> 8;
        outerY = (outerY + 128) >> 8;
        innerX = (innerX + 128) >> 8;
        innerY = (innerY + 128) >> 8;
    }
    *outY = outerY;
    *outInnerX = innerX;
    *outInnerY = innerY;

    if (!self->unrestricted) {
        originX = baseX * 64;
        originY = baseY * 64;
        edgeX = *outX + originX;
        edgeY = *outY + originY;
        if (edgeX < -60) {
            *outX = -60 - originX;
        } else if (edgeX > limitX) {
            *outX = limitX - originX;
        }
        if (edgeY < -60) {
            *outY = -60 - originY;
        } else if (edgeY > limitY) {
            *outY = limitY - originY;
        }
        edgeX = *outInnerX + originX;
        edgeY = *outInnerY + originY;
        if (edgeX < -60) {
            *outInnerX = -60 - originX;
        } else if (edgeX > limitX) {
            *outInnerX = limitX - originX;
        }
        if (edgeY < -60) {
            *outInnerY = -60 - originY;
        } else if (edgeY > limitY) {
            *outInnerY = limitY - originY;
        }
    }
}
