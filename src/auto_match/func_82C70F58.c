typedef struct Filter_82C70F58 {
    int width;
    int height;
    int x;
    int y;
    int direction;
    int *left;
    int *top;
    int *right;
    int *bottom;
} Filter_82C70F58;

int fn_82C70F58(Filter_82C70F58 *state, float x, float y, float extent, float span)
{
    Filter_82C70F58 *filter = state;
    int row;
    if (extent <= 0.0f || span <= 0.0f) {
        for (row = 0; row < filter->height; ++row) {
            filter->left[row] = (int)((x + 1.0f) + 0.5);
            filter->top[row] = (int)(x + 0.5);
            filter->right[row] = (int)((x - 1.0f) + 0.5);
            filter->bottom[row] = (int)(x + 0.5);
        }
    } else {
        int limit;
        float inset = (float)(extent * -0.5);
        float inside = inset + x;
        float slope;

        int height = filter->height;
        float halfHeight = (float)height * 0.5f;
        float edgeOffset = halfHeight - span;
        float leftStart = y - halfHeight;
        float leftEnd = y - edgeOffset;
        float rightEnd = y - (-halfHeight);
        float rightStart = y - (-edgeOffset);

        if (leftEnd <= y)
            y = leftEnd;
        limit = (int)y;
        if (limit > height)
            limit = height;
        slope = (x - inside) / (leftEnd - leftStart);
        for (row = 0; row < limit; ++row)
            filter->left[row] = (int)(((float)row - leftStart) * slope + inside + 0.5);
        limit = (int)(rightStart <= (float)filter->height ? rightStart : (float)filter->height);
        for (; row < limit; ++row)
            filter->left[row] = (int)((x + 1.0f) + 0.5);
        limit = (int)(rightEnd <= (float)filter->height ? rightEnd : (float)filter->height);
        slope = (inside - x) / (rightEnd - rightStart);
        for (; row < limit; ++row)
            filter->left[row] = (int)(((float)row - rightStart) * slope + x + 0.5);

        for (row = 0; row < filter->height; ++row)
            filter->top[row] = (int)(x + 0.5);
        for (row = 0; row < filter->height; ++row) {
            filter->right[row] = (int)((x * 2.0f - (float)filter->left[row]) + 0.5);
            filter->bottom[row] = (int)((x * 2.0f - (float)filter->top[row]) + 0.5);
        }
    }
    return 0;
}
