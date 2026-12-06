// hkpSampledHeightFieldShape::getHeightAndNormalAt
// (Physics/Collide/Shape/HeightField/SampledHeightField): the height and the unnormalised normal
// (-dh/dx, 1, -dh/dz) at the point (subX, subZ) inside the cell (x, z), and which of the cell's two
// triangles holds it. The cell is split along one diagonal or the other, as the triangle flip says.
#include "havok/hkpSampledHeightFieldShape.h"

extern "C" void fn_82D463A0(const hkpSampledHeightFieldShape *self, int x, int z, hkReal subX, hkReal subZ,
                            hkVector4 &normalOut, hkReal &heightOut, int &triangleIndexOut)
{
    normalOut.setAll(1.0f);
    if (self->getTriangleFlip()) {
        hkReal h00 = self->getHeightAt(x, z);
        hkReal h11 = self->getHeightAt(x + 1, z + 1);
        if (subX > subZ) {
            hkReal h10 = self->getHeightAt(x + 1, z);
            hkReal dx = h10 - h00;
            hkReal dz = h11 - h10;
            heightOut = h00 + subX * dx + subZ * dz;
            normalOut(0) = -dx;
            normalOut(2) = -dz;
            triangleIndexOut = 1;
        } else {
            hkReal h01 = self->getHeightAt(x, z + 1);
            hkReal dx = h11 - h01;
            hkReal dz = h01 - h00;
            heightOut = h00 + subX * dx + subZ * dz;
            normalOut(0) = -dx;
            normalOut(2) = -dz;
            triangleIndexOut = 0;
        }
    } else {
        hkReal h10 = self->getHeightAt(x + 1, z);
        hkReal h01 = self->getHeightAt(x, z + 1);
        if (subX + subZ > 1.0f) {
            hkReal h11 = self->getHeightAt(x + 1, z + 1);
            hkReal dx = h11 - h01;
            hkReal dz = h11 - h10;
            heightOut = h10 + (subX - 1.0f) * dx + subZ * dz;
            normalOut(0) = -dx;
            normalOut(2) = -dz;
            triangleIndexOut = 1;
        } else {
            hkReal h00 = self->getHeightAt(x, z);
            hkReal dx = h10 - h00;
            hkReal dz = h01 - h00;
            heightOut = h00 + subX * dx + subZ * dz;
            normalOut(0) = -dx;
            normalOut(2) = -dz;
            triangleIndexOut = 0;
        }
    }
}
