extern void fn_8280A668(float angle, float *sine, float *cosine);
extern void fn_82861078(float (*points)[3], void *output, unsigned char firstMask, unsigned char secondMask,
                        const void *transform);

void fn_828616F0(const float *shape, void *output, const void *transform)
{
    float sine;
    float cosine;
    float points[14][3];
    float scale;
    float width;
    float nearHeight;
    float farHeight;
    float depth;

    float angle = shape[0] * 0.5f;
    angle *= 0.01745329238474369f;
    fn_8280A668(angle, &sine, &cosine);
    scale = sine / cosine;
    width = shape[1];

    points[4][0] = 0.0f;
    points[4][1] = 0.0f;
    points[4][2] = 0.0f;
    points[5][0] = 0.0f;
    points[5][1] = 0.0f;
    points[6][1] = 0.0f;
    points[7][2] = 0.0f;
    points[8][2] = 0.0f;
    points[10][0] = 0.0f;
    points[11][1] = 0.0f;
    points[11][2] = 0.0f;
    points[12][2] = 0.0f;
    points[13][0] = 0.0f;

    depth = shape[3];
    farHeight = width * depth;
    points[7][1] = depth;
    points[9][0] = depth;
    nearHeight = depth * scale;

    points[0][2] = -depth;
    points[1][2] = -depth;
    points[2][2] = -depth;
    points[3][2] = -depth;
    points[6][0] = -depth;
    points[10][1] = -depth;
    points[12][0] = -depth;

    farHeight *= scale;
    points[0][1] = nearHeight;
    points[1][1] = nearHeight;
    points[9][1] = nearHeight;
    points[10][2] = nearHeight;
    points[5][2] = -shape[2];
    points[13][1] = shape[2];
    points[1][0] = farHeight;
    points[3][0] = farHeight;
    points[6][2] = farHeight;
    points[8][0] = farHeight;
    points[2][1] = -nearHeight;
    points[3][1] = -nearHeight;
    points[0][0] = -farHeight;
    points[2][0] = -farHeight;

    fn_82861078(points, output, 0xfc, 0xfc, transform);
}
