struct Vec3_8286CBF0 {
    float x;
    float y;
    float z;
};

extern "C" Vec3_8286CBF0 lbl_821CA1A0;
extern "C" float lbl_82002AE0;

namespace R1 {
namespace Soundscape {

class OcclusionTest_c {
public:
    virtual void Slot0_8286CBF0();

    unsigned char m_04;
    Vec3_8286CBF0 m_08;
    Vec3_8286CBF0 m_14;
    unsigned char m_20;
    Vec3_8286CBF0 m_24;
    unsigned char m_30;
    Vec3_8286CBF0 m_34;
    float m_40;
    float m_44;
    float m_48;
    float m_4C;
    float m_50;
    float m_54;
    unsigned char m_58;
    unsigned char m_59;
    unsigned char m_5A;

    __forceinline OcclusionTest_c()
    {
        m_04 = 0;
        m_08 = lbl_821CA1A0;
        m_14 = lbl_821CA1A0;
        m_20 = 0;
        m_24 = lbl_821CA1A0;
        m_30 = 0;
        m_34 = lbl_821CA1A0;
        m_40 = 0.0f;
        m_44 = 0.0f;
        m_48 = 0.0f;
        m_4C = 0.0f;
        m_50 = lbl_82002AE0;
        m_54 = lbl_82002AE0;
        m_58 = 0;
        m_59 = 0;
        m_5A = 0;
    }
};

}
}

extern "C" R1::Soundscape::OcclusionTest_c *fn_8286CBF0(R1::Soundscape::OcclusionTest_c *p)
{
    p->R1::Soundscape::OcclusionTest_c::OcclusionTest_c();
    return p;
}
