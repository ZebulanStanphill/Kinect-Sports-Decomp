// hkgpMesh nearest feature query: runs a NearestFeaturePolicy over the triangle tree (fn_82D38C90),
// copies the hit into the result, normalises the direction, picks the feature normal from the
// barycentric coordinates (vertex normal, the sum of the two triangle planes of an edge, or the
// triangle plane) and flags the point as inside when the direction points against it.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" {
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
void __stvewx(__vector4 v, void *base, int offset);
}
extern "C" __vector4 lbl_8323B1A0;   // zero vector
extern "C" double sqrt(double);
struct hkMath {
	static HK_FORCE_INLINE hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
};

class hkVector4 {
public:
	HK_FORCE_INLINE hkVector4() {}
	HK_FORCE_INLINE hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
	HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
	HK_FORCE_INLINE void setZero() { m_quad = lbl_8323B1A0; }
	HK_FORCE_INLINE void add4(const hkVector4 &v) { m_quad = __vaddfp(m_quad, v.m_quad); }
	HK_FORCE_INLINE void mul4(hkReal s) { m_quad = __vmulfp(m_quad, __vspltw(__lvlx(&s, 0), 0)); }
	HK_FORCE_INLINE hkReal dot3(const hkVector4 &v) const
	{
		hkReal r;
		__stvewx(__vmsum3fp(m_quad, v.m_quad), &r, 0);
		return r;
	}
	HK_FORCE_INLINE hkReal lengthSquared3() const { return dot3(*this); }
	HK_FORCE_INLINE const hkReal &operator()(int i) const { return m_quad.f[i]; }
	__vector4 m_quad;
};

namespace hkgpMesh {
struct Vertex {
	char m_pad0[0x20];
	hkVector4 m_normal;          // +0x20
};
struct Triangle {
	char m_pad0[0x8];
	Vertex *m_vertices[3];       // +0x8
	unsigned m_links[3];         // +0x14: neighbour triangle | edge index
	hkVector4 m_plane;           // +0x20
	HK_FORCE_INLINE Triangle *neighbour(int i) const { return (Triangle *)(m_links[i] & ~3u); }
};
class NearestFeaturePolicy {
public:
	HK_FORCE_INLINE NearestFeaturePolicy(const hkVector4 &x) : m_x(x)
	{
		m_distance = 3.40282e+38f;
		m_triangle = 0;
		m_direction.setZero();
	}
	virtual void process();
	hkVector4 m_x;               // +0x10
	hkReal m_distance;           // +0x20
	hkVector4 m_direction;       // +0x30
	hkVector4 m_barycentric;     // +0x40
	Triangle *m_triangle;        // +0x50
};
struct NearestFeature {
	hkVector4 m_direction;       // +0x0
	hkVector4 m_normal;          // +0x10
	hkVector4 m_barycentric;     // +0x20
	Triangle *m_triangle;        // +0x30
	hkReal m_distance;           // +0x34
	hkBool m_inside;             // +0x38
};
}

extern "C" void fn_82D38C90(void *tree, const hkVector4 &x, hkgpMesh::NearestFeaturePolicy *policy);

extern "C" void fn_82D1F838(char *self, const hkVector4 &x, hkgpMesh::NearestFeature &result)
{
	hkgpMesh::NearestFeaturePolicy policy(x);
	fn_82D38C90(self + 0x720, x, &policy);

	result.m_normal.setZero();
	result.m_barycentric = policy.m_barycentric;
	result.m_distance = policy.m_distance;
	result.m_triangle = policy.m_triangle;
	result.m_inside = false;
	result.m_direction = policy.m_direction;
	{
		const hkReal len2 = result.m_direction.lengthSquared3();
		if (len2 != 0.0f)
			result.m_direction.mul4(1.0f / hkMath::sqrt(len2));
	}
	{
		const hkgpMesh::Triangle *t = policy.m_triangle;
		const int feature = (policy.m_barycentric(0) == 0.0f ? 0 : 1) + (policy.m_barycentric(1) == 0.0f ? 0 : 2) + (policy.m_barycentric(2) == 0.0f ? 0 : 4);
		const hkgpMesh::Vertex *v0 = t->m_vertices[0];
		const hkgpMesh::Vertex *v1 = t->m_vertices[1];
		const hkgpMesh::Vertex *v2 = t->m_vertices[2];
		result.m_inside = false;
		result.m_normal = t->m_plane;
		switch (feature) {
		case 4: result.m_normal = v2->m_normal; break;
		case 2: result.m_normal = v1->m_normal; break;
		case 6: if (t->neighbour(1)) result.m_normal.add4(t->neighbour(1)->m_plane); break;
		case 1: result.m_normal = v0->m_normal; break;
		case 5: if (t->neighbour(2)) result.m_normal.add4(t->neighbour(2)->m_plane); break;
		case 3: if (t->neighbour(0)) result.m_normal.add4(t->neighbour(0)->m_plane); break;
		}
	}
	result.m_inside = result.m_direction.dot3(result.m_normal) < 0.0f;
}
