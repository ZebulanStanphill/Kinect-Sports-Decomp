// hkpTriSampledHeightFieldCollection::getChildShape(hkpShapeKey, hkpShapeBuffer &) const: builds the
// triangle of a grid cell in the buffer. The key holds z in its high half, x in bits 1-15 and the
// triangle of the cell in bit 0. As an override of an hkpShapeContainer virtual it receives the container
// subobject (+0x10) as this.
#include "havok/hkpTriSampledHeightFieldCollection.h"
#include "havok/hkpSampledHeightFieldShape.h"
#include "havok/hkpTriangleShape.h"

// The welding info of the triangle and the extrusion.
static __forceinline void setWeldingAndExtrusion(const hkpTriSampledHeightFieldCollection *collection,
                                                 hkpTriangleShape *triangle, int x, int z, int index)
{
    const int numWeldingInfo = collection->m_weldingInfo.m_size;
    const hkUint8 weldingType = numWeldingInfo != 0 ? 0 : 6;
    hkUint16 weldingInfo;

    if (numWeldingInfo == 0) {
        weldingInfo = 0;
    } else {
        const int xRes = collection->m_heightfield->m_xRes;
        weldingInfo = collection->m_weldingInfo.m_data[(((xRes - 1) * z + x) << 1) | index];
    }
    triangle->m_weldingType = weldingType;
    triangle->m_weldingInfo = weldingInfo;
    triangle->m_isExtruded = (float)collection->m_triangleExtrusion.lengthSquared3() > 0.0f;
    triangle->m_extrusion = collection->m_triangleExtrusion;
}

static __forceinline const hkpShape *buildTriangle(const hkpTriSampledHeightFieldCollection *collection,
                                                   hkpShapeKey key, hkpShapeBuffer &buffer)
{
    const hkpSampledHeightFieldShape *heightfield = collection->m_heightfield;
    int x = (key & 0xffff) >> 1;
    int z = key >> 16;
    hkpTriangleShape *triangle = new (&buffer) hkpTriangleShape(collection->m_radius, 0, 6);
    hkVector4 vertices[4];

    for (int i = 0; i < 4; i++) {
        int vx = x + (i >> 1);
        int vz = z + (i & 1);

        vertices[i].set(hkReal(vx), heightfield->getHeightAt(vx, vz), hkReal(vz));
        vertices[i].mul4(heightfield->m_intToFloatScale);
    }
    int flip = heightfield->getTriangleFlip() ? 1 : 0;
    int index = key & 1;

    triangle->setVertex(0, vertices[(index & ~flip) * 3]);
    triangle->setVertex(1, vertices[1 + (flip + 1) * index]);
    triangle->setVertex(2, vertices[2 + flip - index]);
    setWeldingAndExtrusion(collection, triangle, x, z, index);
    return triangle;
}

const hkpShape *hkpTriSampledHeightFieldCollection::getChildShape(hkpShapeKey key, hkpShapeBuffer &buffer) const
{
    return buildTriangle(this, key, buffer);
}
