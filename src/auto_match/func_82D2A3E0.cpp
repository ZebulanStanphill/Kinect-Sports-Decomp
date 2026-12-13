// Split a copy of the mesh. Transfer the pieces only if every hull meets both thresholds.
#include "havok/hkgpMesh.h"

typedef hkArray<hkgpMesh *> MeshArray;

struct SplitResult {
    enum Status {
        SUCCESS = 0,
        NO_HULL = 2,
        BELOW_THRESHOLD = 8,
        UNINITIALIZED = 10
    };

    Status m_status;
};

extern "C" {
hkgpMesh *fn_82D28488(const hkgpMesh *source);
SplitResult *fn_82D29220(SplitResult *result, hkgpMesh *mesh, const void *plane);
void fn_82D20448(hkgpMesh *mesh);
void fn_82D27FF0(hkgpMesh *mesh, MeshArray *pieces, int, int);
hkReal fn_82D0B888(const hkgpConvexHull *hull);
hkReal fn_82D0B6F8(const hkgpConvexHull *hull);
}

extern "C" SplitResult *fn_82D2A3E0(SplitResult *result, const hkgpMesh *source, const void *plane,
                                    MeshArray &out, hkReal minVolume, hkReal minCompactness)
{
    hkgpMesh *mesh = fn_82D28488(source);
    result->m_status = SplitResult::UNINITIALIZED;
    SplitResult split;
    *result = *fn_82D29220(&split, mesh, plane);
    if (result->m_status == SplitResult::SUCCESS) {
        MeshArray pieces;
        fn_82D20448(mesh);
        fn_82D27FF0(mesh, &pieces, 1, 1);
        for (int i = 0; i < pieces.getSize(); ++i) {
            const hkgpConvexHull *hull = pieces[i]->m_convexHull;
            if (!hull) {
                result->m_status = SplitResult::NO_HULL;
            } else if (fn_82D0B888(hull) < minCompactness) {
                result->m_status = SplitResult::BELOW_THRESHOLD;
            } else if (fn_82D0B6F8(hull) < minVolume) {
                result->m_status = SplitResult::BELOW_THRESHOLD;
            }
        }
        int i = 0;
        if (result->m_status == SplitResult::SUCCESS) {
            for (; i < pieces.getSize(); ++i) {
                out.pushBack(pieces[i]);
            }
        } else {
            for (; i < pieces.getSize(); ++i) {
                delete pieces[i];
            }
        }
    }
    delete mesh;
    return result;
}
