struct V3 {
  float x, y, z;
};
struct Box {
  V3 lo;
  V3 hi;
  void Scale(const V3 &s);
};

void Box::Scale(const V3 &s) {
  lo.x *= s.x;
  lo.y *= s.y;
  lo.z *= s.z;
  hi.x *= s.x;
  hi.y *= s.y;
  hi.z *= s.z;
}
