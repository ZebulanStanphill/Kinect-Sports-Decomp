#include "havok/hkMatrix3.h"

class hkMatrix6
{
  public:
    hkMatrix3 m_m[2][2];
};

extern "C" hkMatrix6 *fn_830A8A40(hkMatrix6 *dst, const hkMatrix6 &src);

extern "C" void fn_830B51A8(hkMatrix6 *self, const hkMatrix6 &in)
{
    hkMatrix6 *out = self;
    hkMatrix6 tmp;
    fn_830A8A40(&tmp, in);

    out->m_m[0][0].setIdentity();
    out->m_m[0][1].setZero();
    out->m_m[1][0].setZero();
    out->m_m[1][1].setIdentity();

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            hkReal inv = 1.0f / tmp.m_m[i][i](j, j);
            hkVector4 *t = &tmp.m_m[1][i].getColumn(j);
            t[-6].mul4(inv);
            t[0].mul4(inv);
            out->m_m[0][i].getColumn(j).mul4(inv);
            out->m_m[1][i].getColumn(j).mul4(inv);
            for (int k = 0; k < 2; k++) {
                for (int l = 0; l < 3; l++) {
                    if (k != i || l != j) {
                        hkReal f = -tmp.m_m[i][k](j, l);
                        tmp.m_m[0][k].getColumn(l).addMul4(f, t[-6]);
                        tmp.m_m[1][k].getColumn(l).addMul4(f, t[0]);
                        out->m_m[0][k].getColumn(l).addMul4(f, out->m_m[0][i].getColumn(j));
                        out->m_m[1][k].getColumn(l).addMul4(f, out->m_m[1][i].getColumn(j));
                    }
                }
            }
        }
    }
}
