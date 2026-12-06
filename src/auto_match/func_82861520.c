typedef struct Matrix_82861520 {
    float m[4][4];
} Matrix_82861520;

typedef struct Plane_82861520 {
    float x;
    float y;
    float z;
    float d;
} Plane_82861520;

typedef struct Frustum_82861520 {
    float vertices[6][3];     /* 0x00 */
    Plane_82861520 planes[6]; /* 0x48 */
} Frustum_82861520;

extern void fn_8280CB70(const Matrix_82861520 *m2, const Matrix_82861520 *m1, Matrix_82861520 *out);
extern float fn_82810BE8(float *v);

/* Extracts the six clip planes of a view-projection matrix (pointing outwards) and normalises them. */
void fn_82861520(const Matrix_82861520 *view, const Matrix_82861520 *projection, Frustum_82861520 *frustum)
{
    Matrix_82861520 m;
    Plane_82861520 *plane;
    float scale;
    int i;

    fn_8280CB70(view, projection, &m);
    frustum->planes[0].x = -(m.m[0][3] + m.m[0][0]);
    frustum->planes[0].y = -(m.m[1][3] + m.m[1][0]);
    frustum->planes[0].z = -(m.m[2][3] + m.m[2][0]);
    frustum->planes[0].d = m.m[3][3] + m.m[3][0];
    frustum->planes[1].x = -(m.m[0][3] - m.m[0][0]);
    frustum->planes[1].y = -(m.m[1][3] - m.m[1][0]);
    frustum->planes[1].z = -(m.m[2][3] - m.m[2][0]);
    frustum->planes[1].d = m.m[3][3] - m.m[3][0];
    frustum->planes[2].x = -(m.m[0][3] - m.m[0][1]);
    frustum->planes[2].y = -(m.m[1][3] - m.m[1][1]);
    frustum->planes[2].z = -(m.m[2][3] - m.m[2][1]);
    frustum->planes[2].d = m.m[3][3] - m.m[3][1];
    frustum->planes[3].x = -(m.m[0][1] + m.m[0][3]);
    frustum->planes[3].y = -(m.m[1][1] + m.m[1][3]);
    frustum->planes[3].z = -(m.m[2][1] + m.m[2][3]);
    frustum->planes[3].d = m.m[3][1] + m.m[3][3];
    frustum->planes[5].x = -(m.m[0][2] + m.m[0][3]);
    frustum->planes[5].y = -(m.m[1][2] + m.m[1][3]);
    frustum->planes[5].z = -(m.m[2][2] + m.m[2][3]);
    frustum->planes[5].d = m.m[3][2] + m.m[3][3];
    frustum->planes[4].x = -(m.m[0][3] - m.m[0][2]);
    frustum->planes[4].y = -(m.m[1][3] - m.m[1][2]);
    frustum->planes[4].z = -(m.m[2][3] - m.m[2][2]);
    frustum->planes[4].d = m.m[3][3] - m.m[3][2];
    plane = frustum->planes;
    for (i = 6; i != 0; i--) {
        scale = 1.0f / fn_82810BE8(&plane->x);
        plane->x *= scale;
        plane->y *= scale;
        plane->z *= scale;
        plane->d *= scale;
        plane++;
    }
}
