// Havok: moves the object by -shift through its virtual shift function, which reports the shift it applied,
// then moves both quantisation frames (offset low, offset high = low + 1 / scale, scale) by that shift.
// The negated applied shift is returned.
#include "havok/hkBase.h"
#include "havok/hkVector4.h"

class Object_8308A638
{
  public:
    virtual void slot00();
    virtual void slot04();
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14();
    virtual void slot18();
    virtual void slot1C();
    virtual void slot20();
    virtual void slot24();
    virtual void slot28();
    virtual void slot2C();
    virtual void slot30();
    virtual void slot34();
    virtual void slot38();
    virtual void slot3C();
    virtual void slot40();
    virtual void slot44();
    virtual void slot48();
    virtual void slot4C();
    virtual void shiftObjects(const hkVector4 &shift, hkVector4 &applied); // +0x50

    char pad04[0x2c];
    hkVector4 m_offsetLow;    // +0x40
    hkVector4 m_offsetHigh;   // +0x50
    hkVector4 m_scale;        // +0x60
    hkVector4 m_offsetLow16;  // +0x70
    hkVector4 m_offsetHigh16; // +0x80
    hkVector4 m_scale16;      // +0x90
};

static HK_FORCE_INLINE void setReciprocalXYZ(hkVector4 &out, const hkVector4 &v)
{
    hkQuadReal s = __vrlimi(v.m_quad, lbl_82132D10, 1, 0);
    hkQuadReal r = __vrefp(s);
    out.m_quad = __vmaddfp(__vnmsubfp(r, s, lbl_82132D10), r, r);
}

extern "C" void fn_8308A638(Object_8308A638 *self, const hkVector4 &shift, hkVector4 &appliedOut)
{
    hkVector4 negShift;
    negShift.setNeg4(shift);
    hkVector4 applied;
    self->shiftObjects(negShift, applied);
    self->m_offsetLow.add4(applied);
    hkVector4 inv;
    setReciprocalXYZ(inv, self->m_scale);
    self->m_offsetHigh.setAdd4(self->m_offsetLow, inv);
    self->m_offsetLow16.add4(applied);
    hkVector4 inv16;
    setReciprocalXYZ(inv16, self->m_scale16);
    self->m_offsetHigh16.setAdd4(self->m_offsetLow16, inv16);
    appliedOut.setNeg4(applied);
}
