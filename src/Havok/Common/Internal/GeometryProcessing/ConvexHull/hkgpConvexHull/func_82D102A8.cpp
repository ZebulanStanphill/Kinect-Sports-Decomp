#include "havok/hkgpConvexHullImpl.h"
#include "havok/hkOstream.h"

extern "C" {
void *fn_82CEE578(void *, void *, int);
hkOstream *fn_82CEDCF0(hkOstream *, int);
void __debugbreak();
struct HullError {
    int (**vt)(void *, int, int, void *, const char *, int);
};
extern HullError *lbl_8323B464;
extern char lbl_821C24F0[];
}

typedef hkgpConvexHull Hull;
struct HullFilter {
    virtual ~HullFilter();
    virtual hkBool accept(Hull **hulls, int count);
};

extern "C" {
int fn_82D0B2B0(const Hull *);
const hkVector4 &fn_82D0B378(const Hull *, int);
// LTCG knows splitByPlane (same TU, hkgpConvexHull.cpp) only writes through its
// out-pointers and does not escape their addresses; noalias tells the compiler the same.
__declspec(noalias) int fn_82D1A660(hkgpConvexHullImpl *, const hkVector4 &, Hull **, Hull **, float);
void fn_82D127A0(hkgpConvexHullImpl *);
float fn_82D0B6F8(const Hull *);
Hull *fn_82D0F4F0(int, Hull **, int);
}

// Keep the accepted split whose back piece has the greatest volume.
extern "C" float fn_82D102A8(Hull *self, Hull *other, HullFilter *filter, Hull **merged, Hull **remainder)
{
    hkUint32 stream[3];
    char text[512];
    float best = -1.0f;
    *merged = 0;
    *remainder = 0;
    Hull *sources[2], *pair[2];
    const hkgpConvexHullImpl *data = self->m_data;
    if (!data->m_hasIndexing) {
        fn_82CEE578(stream, text, 512);
        int id = data->m_uid;
        hkOstream &out = *(hkOstream *)stream << "No index available (";
        *fn_82CEDCF0(&out, id) << lbl_821C24F0;
        if (lbl_8323B464->vt[3](lbl_8323B464, 3, 0x79f9d886, text,
                               ".\\GeometryProcessing\\ConvexHull\\hkgpConvexHull.cpp", 0x146))
            __debugbreak();
        ((hkOstream *)stream)->hkOstream::~hkOstream();
    }
    for (int i = 0; i < fn_82D0B2B0(self); ++i) {
        hkVector4 plane;
        plane = fn_82D0B378(self, i);
        Hull *front, *back;
        int result = fn_82D1A660(other->m_data, plane, &front, &back, 1.0e-7f);
        if (result == 3 && front && back &&
            front->m_data->m_dimensions == 3 && back->m_data->m_dimensions == 3) {
            fn_82D127A0(back->m_data);
            if (fn_82D0B6F8(back) > best) {
                sources[0] = self;
                sources[1] = back;
                Hull *combined = fn_82D0F4F0(0, sources, 2);
                if (combined) {
                    if (combined->m_data->m_dimensions == 3) {
                        fn_82D127A0(combined->m_data);
                        pair[0] = combined;
                        pair[1] = front;
                        if (filter->accept(pair, 2)) {
                            delete *merged;
                            delete *remainder;
                            best = fn_82D0B6F8(back);
                            *merged = combined;
                            *remainder = front;
                            front = 0;
                            combined = 0;
                        }
                    }
                    delete combined;
                }
            }
        }
        delete front;
        delete back;
    }
    return best;
}
