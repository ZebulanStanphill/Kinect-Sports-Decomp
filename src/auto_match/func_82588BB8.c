typedef struct Plane_82588BB8 {
    float a;
    float b;
    float c;
    float d;
} Plane_82588BB8;

typedef struct Frustum_82588BB8 {
    char pad0[0x48];
    Plane_82588BB8 planes[6];
} Frustum_82588BB8;

float __fsqrts(float);

static __forceinline void NormalizePlane(Plane_82588BB8 *plane)
{
    float scale = 1.0f / __fsqrts(plane->a * plane->a + plane->b * plane->b + plane->c * plane->c);

    plane->a *= scale;
    plane->b *= scale;
    plane->c *= scale;
    plane->d *= scale;
}

void fn_82588BB8(const float *m, Frustum_82588BB8 *frustum)
{
    frustum->planes[0].a = -(m[0] + m[3]);
    frustum->planes[0].b = -(m[4] + m[7]);
    frustum->planes[0].c = -(m[8] + m[11]);
    frustum->planes[0].d = -(m[12] + m[15]);
    NormalizePlane(&frustum->planes[0]);

    frustum->planes[1].a = -(m[3] - m[0]);
    frustum->planes[1].b = -(m[7] - m[4]);
    frustum->planes[1].c = -(m[11] - m[8]);
    frustum->planes[1].d = -(m[15] - m[12]);
    NormalizePlane(&frustum->planes[1]);

    frustum->planes[3].a = -(m[1] + m[3]);
    frustum->planes[3].b = -(m[5] + m[7]);
    frustum->planes[3].c = -(m[9] + m[11]);
    frustum->planes[3].d = -(m[13] + m[15]);
    NormalizePlane(&frustum->planes[3]);

    frustum->planes[2].a = -(m[3] - m[1]);
    frustum->planes[2].b = -(m[7] - m[5]);
    frustum->planes[2].c = -(m[11] - m[9]);
    frustum->planes[2].d = -(m[15] - m[13]);
    NormalizePlane(&frustum->planes[2]);

    frustum->planes[5].a = -m[2];
    frustum->planes[5].b = -m[6];
    frustum->planes[5].c = -m[10];
    frustum->planes[5].d = -m[14];
    NormalizePlane(&frustum->planes[5]);

    frustum->planes[4].a = -(m[3] - m[2]);
    frustum->planes[4].b = -(m[7] - m[6]);
    frustum->planes[4].c = -(m[11] - m[10]);
    frustum->planes[4].d = -(m[15] - m[14]);
    NormalizePlane(&frustum->planes[4]);
}
