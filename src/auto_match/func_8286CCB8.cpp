extern "C" __declspec(selectany) const float lbl_8202156C = 2500.0f;

extern "C" void *fn_8286D250(void *dst, void *src);

namespace R1
{
namespace Soundscape
{

struct Member18_8286CCB8 {
    int w[4];
};

class OcclusionScheduler_c
{
  public:
    virtual void Update();

    unsigned char m_04;
    int m_08;
    int m_0C;
    int m_10;
    float m_14;
    Member18_8286CCB8 m_18;

    __forceinline OcclusionScheduler_c() : m_04(0), m_08(3), m_0C(3), m_10(0), m_14(lbl_8202156C)
    {
        char tmp[16];
        fn_8286D250(&m_18, tmp);
    }
};

} // namespace Soundscape
} // namespace R1

extern "C" R1::Soundscape::OcclusionScheduler_c *fn_8286CCB8(R1::Soundscape::OcclusionScheduler_c *self)
{
    self->R1::Soundscape::OcclusionScheduler_c::OcclusionScheduler_c();
    return self;
}
