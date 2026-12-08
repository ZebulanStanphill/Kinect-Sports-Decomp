typedef struct Filter_82C71868 {
    int width;
    int height;
    int x;
    int y;
    int direction;
    int *left;
    int *top;
    int *right;
    int *bottom;
} Filter_82C71868;

int fn_82C71868(Filter_82C71868 *state, float x, float y, float extent, float span)
{
    Filter_82C71868 *filter = state;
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

        float halfSpan = span * 0.5f;
        float leftStart = y - halfSpan;
        float rightEnd = y - (-halfSpan);

        limit = (int)(leftStart <= (float)filter->height ? leftStart : (float)filter->height);
        for (row = 0; row < limit; ++row) {
            int value = (int)((x + 1.0f) + 0.5);
            filter->left[row] = value;
        }
        limit = (int)(y <= (float)filter->height ? y : (float)filter->height);
        slope = (inside - x) / (y - leftStart);
        for (; row < limit; ++row) {
            int value = (int)(((float)row - leftStart) * slope + x + 0.5);
            filter->left[row] = value;
        }
        limit = (int)(rightEnd <= (float)filter->height ? rightEnd : (float)filter->height);
        slope = (x - inside) / (rightEnd - y);
        for (; row < limit; ++row) {
            int value = (int)(((float)row - y) * slope + inside + 0.5);
            filter->left[row] = value;
        }
        for (; row < filter->height; ++row) {
            int value = (int)((x + 1.0f) + 0.5);
            filter->left[row] = value;
        }

        for (row = 0; row < filter->height; ++row) {
            int value = (int)(x + 0.5);
            filter->top[row] = value;
        }
        for (row = 0; row < filter->height; ++row) {
            filter->right[row] = (int)((x * 2.0f - (float)filter->left[row]) + 0.5);
            filter->bottom[row] = (int)((x * 2.0f - (float)filter->top[row]) + 0.5);
        }
    }
    return 0;
}
