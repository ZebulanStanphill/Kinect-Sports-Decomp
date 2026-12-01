typedef struct Direction_828611B8 {
    float x;
    float y;
    float z;
    float projection;
} Direction_828611B8;

typedef struct Pose_828611B8 {
    float vertices[6][3];             /* 0x00 */
    Direction_828611B8 directions[6]; /* 0x48 */
} Pose_828611B8;

extern void fn_82861078(Pose_828611B8 *in, float *matrix, unsigned char vertexMask,
                        unsigned char directionMask, Pose_828611B8 *out);

/* Builds the view-space corners and side directions of a frustum given as left, right, bottom, top,
   near, far. */
void fn_828611B8(const float *params, float *matrix, unsigned char vertexMask, unsigned char directionMask,
                 Pose_828611B8 *out)
{
    Pose_828611B8 pose;
    float nearPlane = params[4];
    float farPlane = params[5];
    float scale = farPlane / nearPlane;

    if (vertexMask & 0x80) {
        pose.vertices[0][0] = params[2] * scale;
        pose.vertices[0][1] = params[0] * scale;
        pose.vertices[0][2] = -farPlane;
    }
    if (vertexMask & 0x40) {
        pose.vertices[1][0] = params[3] * scale;
        pose.vertices[1][1] = params[0] * scale;
        pose.vertices[1][2] = -farPlane;
    }
    if (vertexMask & 0x20) {
        pose.vertices[2][0] = params[2] * scale;
        pose.vertices[2][1] = params[1] * scale;
        pose.vertices[2][2] = -farPlane;
    }
    if (vertexMask & 0x10) {
        pose.vertices[3][0] = params[3] * scale;
        pose.vertices[3][1] = params[1] * scale;
        pose.vertices[3][2] = -farPlane;
    }
    if (vertexMask & 8) {
        pose.vertices[4][0] = 0.0f;
        pose.vertices[4][1] = 0.0f;
        pose.vertices[4][2] = 0.0f;
    }
    if (vertexMask & 4) {
        pose.vertices[5][0] = 0.0f;
        pose.vertices[5][1] = 0.0f;
        pose.vertices[5][2] = -nearPlane;
    }
    if (directionMask & 0x80) {
        pose.directions[0].x = -farPlane;
        pose.directions[0].y = 0.0f;
        pose.directions[0].z = -(params[2] * scale);
    }
    if (directionMask & 0x40) {
        pose.directions[1].x = farPlane;
        pose.directions[1].y = 0.0f;
        pose.directions[1].z = params[3] * scale;
    }
    if (directionMask & 0x20) {
        pose.directions[2].x = 0.0f;
        pose.directions[2].y = farPlane;
        pose.directions[2].z = params[0] * scale;
    }
    if (directionMask & 0x10) {
        pose.directions[3].x = 0.0f;
        pose.directions[3].y = -farPlane;
        pose.directions[3].z = -(params[1] * scale);
    }
    if (directionMask & 8) {
        pose.directions[4].x = 0.0f;
        pose.directions[4].y = 0.0f;
        pose.directions[4].z = -farPlane;
    }
    if (directionMask & 4) {
        pose.directions[5].x = 0.0f;
        pose.directions[5].y = 0.0f;
        pose.directions[5].z = nearPlane;
    }
    fn_82861078(&pose, matrix, vertexMask, directionMask, out);
}
