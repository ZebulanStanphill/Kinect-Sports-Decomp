// Havok constraint data: builds two basis vectors from an angle. u (0x100) is the axis pair
// (0x150, 0x140) rotated by the angle: cross(a, b) * cos + b * sin; v (0x120) = cross(u, a).
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" __vector4 __lvlx(const void *, int);
extern "C" __vector4 __vspltw(__vector4, unsigned int);
extern "C" __vector4 __vsubfp(__vector4, __vector4);
extern "C" __vector4 __vaddfp(__vector4, __vector4);
extern "C" __vector4 __vmulfp(__vector4, __vector4);
extern "C" __vector4 __vmaddfp(__vector4, __vector4, __vector4);
extern "C" __vector4 __vpermwi(__vector4, int);
extern "C" double sqrt(double);
extern "C" double fn_82F64318(double);

class hkVector4 { public:
 __forceinline void setCross(const hkVector4 &a, const hkVector4 &b) {
  q = __vsubfp(__vmulfp(__vpermwi(a.q, 99), __vpermwi(b.q, 135)), __vmulfp(__vpermwi(a.q, 135), __vpermwi(b.q, 99)));
 }
 __forceinline void setAddMul4(const hkVector4 &a, const hkVector4 &b, const float &r) {
  q = __vmaddfp(b.q, __vspltw(__lvlx(&r, 0), 0), a.q);
 }
 __forceinline void mul4(const float &r) { q = __vmulfp(q, __vspltw(__lvlx(&r, 0), 0)); }
 __forceinline void add4(const hkVector4 &a) { q = __vaddfp(q, a.q); }
 __forceinline void setAdd4(const hkVector4 &a, const hkVector4 &b) { q = __vaddfp(a.q, b.q); }
 __forceinline void setMul4(const float &r, const hkVector4 &a) {
  q = __vmulfp(a.q, __vspltw(__lvlx(&r, 0), 0));
 }
 __forceinline void addMul4(const float &r, const hkVector4 &a) {
  q = __vmaddfp(a.q, __vspltw(__lvlx(&r, 0), 0), q);
 }
 __forceinline void operator=(const hkVector4 &v) { q = v.q; }
 __vector4 q;
};

struct Data_82D995B0 {
    char pad0[0x100];
    hkVector4 u;        // 0x100
    char pad110[0x10];
    hkVector4 v;        // 0x120
    char pad130[0x10];
    hkVector4 b;        // 0x140
    hkVector4 a;        // 0x150
};

extern "C" void fn_82D995B0(Data_82D995B0 *self, float angle)
{
    float c = (float)fn_82F64318(angle);
    float s = (float)sqrt(1.0f - c * c);
    const hkVector4 &a = self->a;
    hkVector4 cross, t, u;
    cross.setCross(a, self->b);
    t.setMul4(s, self->b);
    u.setAddMul4(t, cross, c);
    self->u = u;
    self->v.setCross(u, a);
}
