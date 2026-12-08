struct V4 {
  float x, y, z, w;
  V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
static inline V4 operator*(const V4 &v, float s) {
  return V4(v.x * s, v.y * s, v.z * s, v.w * s);
}
extern "C" V4 fn_826D8490(int param_2) {
  V4 *v =
      (V4 *)(*(int *)(*(int *)(*(int *)(param_2 + 0x1c) + 0xc) + 0x20) + 0x30);
  return *v * 0.05f;
}
