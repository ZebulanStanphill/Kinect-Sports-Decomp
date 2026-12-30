typedef struct Filter_82C72180 {
    int width;
    int height;
    int x;
    int y;
    int direction;
    int *left;
    int *right;
    int *top;
    int *bottom;
} Filter_82C72180;

int fn_82C72180(Filter_82C72180 *filter, float cx, float cy, float extent, float span)
{
    int i;
    if (extent > 0.0f && span > 0.0f) {
        float halfSpan = span * 0.5f;
        float y0 = cy - halfSpan;
        float y1 = cy - (-halfSpan);
        float halfExtent = extent * -0.5f;
        float xLeft = (float)(int)(cx + 0.5) + halfExtent;
        int end0;
        int end1;
        float hF;

        if (y0 > (float)filter->height) {
            y0 = (float)filter->height;
        }
        end0 = (int)y0;
        for (i = 0; i < end0; i++) {
            filter->left[i] = (int)((cx + 1.0f) + 0.5);
        }

        hF = (float)filter->height;
        end1 = (int)(y1 > hF ? hF : y1);
        for (; i < end1; i++) {
            filter->left[i] = (int)(xLeft + 0.5);
        }

        for (; i < filter->height; i++) {
            filter->left[i] = (int)((cx + 1.0f) + 0.5);
        }

        for (i = 0; i < filter->height; i++) {
            filter->right[i] = (int)(cx + 0.5);
        }

        for (i = 0; i < filter->height; i++) {
            filter->top[i] = (int)((cx * 2.0f - (float)filter->left[i]) + 0.5);
            filter->bottom[i] = (int)((cx * 2.0f - (float)filter->right[i]) + 0.5);
        }
    } else {
        for (i = 0; i < filter->height; i++) {
            filter->left[i] = (int)((cx + 1.0f) + 0.5);
            filter->right[i] = (int)(cx + 0.5);
            filter->top[i] = (int)((cx - 1.0f) + 0.5);
            filter->bottom[i] = (int)(cx + 0.5);
        }
    }
    return 0;
}
