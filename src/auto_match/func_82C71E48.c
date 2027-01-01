typedef struct Bounds_82C71E48 {
    int width, height;
    int reserved[3];
    int *left, *center, *right, *mirror;
} Bounds_82C71E48;

int fn_82C71E48(Bounds_82C71E48 *self, float x, float y, float width, float height)
{
    int i;
    if (width > 0 && height > 0) {
        float halfWidth = width * -0.5f;
        float halfHeight = height * 0.5f;
        float top = y - halfHeight;
        float bottom = y - -halfHeight;
        float left = (int)(x + 0.5) + halfWidth;
        int limit = (int)(top > self->height ? self->height : top);
        for (i = 0; i < limit; ++i)
            self->left[i] = (int)(left + 0.5);
        {
            int end = (int)(bottom > self->height ? self->height : bottom);
            for (; i < end; ++i)
                self->left[i] = 0;
        }
        for (; i < self->height; ++i)
            self->left[i] = (int)(left + 0.5);
        for (i = 0; i < self->height; ++i)
            self->center[i] = (int)(x + 0.5);
        for (i = 0; i < self->height; ++i) {
            self->right[i] = (int)(2.0f * x - self->left[i] + 0.5);
            self->mirror[i] = (int)(2.0f * x - self->center[i] + 0.5);
        }
    } else {
        for (i = 0; i < self->height; ++i) {
            self->left[i] = (int)(x + 1.0f + 0.5);
            self->center[i] = (int)(x + 0.5);
            self->right[i] = (int)(x - 1.0f + 0.5);
            self->mirror[i] = (int)(x + 0.5);
        }
    }
    return 0;
}
