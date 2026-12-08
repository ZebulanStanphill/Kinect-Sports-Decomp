extern float fn_828094D0(float);
void fn_8280C580(float *m, float fov, float aspect, float sx, float sy, float tx, float ty) {
 float angle = fov * 0.5f;
 float inv = 1.0f / fn_828094D0(angle * 0.017453292f);
 m[9] = -ty;
 m[8] = -tx;
 m[10] = -1.0f;
 m[4] = 0.0f;
 m[12] = 0.0f;
 m[1] = 0.0f;
 m[13] = 0.0f;
 m[2] = 0.0f;
 m[6] = 0.0f;
 m[14] = 0.0f;
 m[3] = 0.0f;
 m[7] = 0.0f;
 m[11] = 0.0f;
 m[5] = inv * sy;
 m[15] = 1.0f;
 m[0] = (inv / aspect) * sx;
}
