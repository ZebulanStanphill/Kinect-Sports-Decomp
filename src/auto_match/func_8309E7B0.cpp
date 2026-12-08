// hkpFixedBufferCdPointCollector::addCdPointImplementation: keeps the closest points in a fixed
// buffer, replacing the furthest one when the buffer is full.
#include "havok/hkBase.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;

class hkVector4 {
public:
	HK_FORCE_INLINE hkVector4() {}
	HK_FORCE_INLINE hkVector4(const hkVector4 &v) { m_quad = v.m_quad; }
	HK_FORCE_INLINE void operator=(const hkVector4 &v) { m_quad = v.m_quad; }
	__vector4 m_quad;
};

class hkContactPoint {
public:
	HK_FORCE_INLINE hkReal getDistance() const { return m_separatingNormal.m_quad.f[3]; }
	hkVector4 m_position;
	hkVector4 m_separatingNormal;
};

class hkpCdBody {
public:
	const hkpCdBody *getRootCollidable() const
	{
		const hkpCdBody *body = this;
		while (body->m_parent)
			body = body->m_parent;
		return body;
	}

	const void *m_shape;         // +0x0
	hkUint32 m_shapeKey;         // +0x4
	const void *m_motion;        // +0x8
	const hkpCdBody *m_parent;   // +0xC
};

class hkpCdPoint {
public:
	hkContactPoint m_contact;
	const hkpCdBody *m_cdBodyA;
	const hkpCdBody *m_cdBodyB;
};

struct hkpRootCdPoint {
	hkContactPoint m_contact;               // +0x0
	const hkpCdBody *m_rootCollidableA;     // +0x20
	hkUint32 m_shapeKeyA;                   // +0x24
	const hkpCdBody *m_rootCollidableB;     // +0x28
	hkUint32 m_shapeKeyB;                   // +0x2C
};

struct hkpFixedBufferCdPointCollector {
	void *m_vtable;                       // +0x0
	hkReal m_earlyOutDistance;            // +0x4
	hkpRootCdPoint *m_pointsArrayBase;    // +0x8
	hkpRootCdPoint *m_nextFreePoint;      // +0xC
	int m_capacity;                       // +0x10
	int m_numPoints;                      // +0x14
};

extern "C" void fn_8309E7B0(const hkpCdPoint &event, hkpFixedBufferCdPointCollector *collector)
{
	hkpRootCdPoint *hit;

	if (collector->m_capacity == 0)
		return;
	if (collector->m_numPoints < collector->m_capacity) {
		hit = collector->m_nextFreePoint;
		collector->m_numPoints++;
		collector->m_nextFreePoint = hit + 1;
	} else {
		hkpRootCdPoint *furthest = collector->m_pointsArrayBase;
		hkpRootCdPoint *p = furthest + 1;
		if (collector->m_numPoints > 1) {
			const int *count = &collector->m_numPoints;
			int n = *count - 1;
			do {
				if (p->m_contact.getDistance() > furthest->m_contact.getDistance())
					furthest = p;
				p++;
			} while (--n);
		}
		if (event.m_contact.getDistance() >= furthest->m_contact.getDistance())
			return;
		hit = furthest;
	}
	hit->m_contact = event.m_contact;
	hit->m_rootCollidableA = event.m_cdBodyA->getRootCollidable();
	hit->m_rootCollidableB = event.m_cdBodyB->getRootCollidable();
	hit->m_shapeKeyA = event.m_cdBodyA->m_shapeKey;
	hit->m_shapeKeyB = event.m_cdBodyB->m_shapeKey;
	if (event.m_contact.getDistance() < collector->m_earlyOutDistance)
		collector->m_earlyOutDistance = event.m_contact.getDistance();
}
