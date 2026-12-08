// Moves a position by the play-area correction of its offset copy: the copy is
// the position shifted along z by the second component of fn_822B6A58(source,
// 2), fn_822B3488 projects it onto the area, and the difference is added to the
// original position.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
  float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vrlimi(__vector4 a, __vector4 b, unsigned int mask,
                   unsigned int rotate);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vcmpeqfpR(__vector4 a, __vector4 b, unsigned int *cr);

typedef struct Result_82321D30 {
  __vector4 v;
} Result_82321D30;

typedef struct Float3_82321D30 {
  float x, y, z;
} Float3_82321D30;

typedef struct Context_82321D30 {
  char pad0[0x14];
  void *area;
} Context_82321D30;

extern const float lbl_821954B0[];
extern Float3_82321D30 fn_822B6A58(void *source, int index);
extern void fn_822B3488(Result_82321D30 *out, void *area, float margin,
                        __vector4 position);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w) {
  __vector4 vx, vy, vz, vw;

  vx = __lvlx(&x, 0);
  vy = __lvlx(&y, 0);
  vz = __lvlx(&z, 0);
  vw = __lvlx(&w, 0);
  vy = __vrlimi(vy, vw, 0x4, 3);
  vx = __vrlimi(vx, vz, 0x4, 3);
  return __vrlimi(vx, vy, 0x3, 2);
}

static __forceinline int Vector3Equal(__vector4 a, __vector4 b) {
  unsigned int cr;

  a = __vpermwi(a, 24);
  b = __vpermwi(b, 24);
  __vcmpeqfpR(a, b, &cr);
  return (cr & 0x80) != 0;
}

Result_82321D30 fn_82321D30(Context_82321D30 **context, void *source,
                            __vector4 position) {
  Result_82321D30 result;
  __vector4 moved;
  Result_82321D30 projected;

  moved =
      __vaddfp(position, VectorSet(0.0f, 0.0f, fn_822B6A58(source, 2).y, 0.0f));
  fn_822B3488(&projected, (*context)->area, lbl_821954B0[0x99c / 4], moved);
  Vector3Equal(projected.v, moved);
  result.v = __vaddfp(position, __vsubfp(projected.v, moved));
  return result;
}
