#include "xdk/vectorintrinsics.h"

namespace olympus
{
namespace sport
{
namespace network
{

class FrameRecord_823BE2A8 // vtable 0x821C7FB8
{
  public:
    __forceinline FrameRecord_823BE2A8(const FrameRecord_823BE2A8 &other) : frame(other.frame)
    {
    }

    virtual ~FrameRecord_823BE2A8()
    {
    }

    virtual void Apply() = 0;

    int frame; /* 0x4 */
};

class __declspec(align(16)) SpectatorFrameRecordHumanControl
    : public FrameRecord_823BE2A8 // vtable 0x821B5F1C
{
  public:
    __forceinline SpectatorFrameRecordHumanControl(const SpectatorFrameRecordHumanControl &other)
        : FrameRecord_823BE2A8(other), joint00(other.joint00), joint01(other.joint01), joint02(other.joint02),
          joint03(other.joint03), joint04(other.joint04), joint05(other.joint05), joint06(other.joint06),
          joint07(other.joint07), joint08(other.joint08), joint09(other.joint09), joint10(other.joint10),
          joint11(other.joint11), joint12(other.joint12), joint13(other.joint13), joint14(other.joint14),
          joint15(other.joint15), joint16(other.joint16), joint17(other.joint17), joint18(other.joint18),
          joint19(other.joint19), joint20(other.joint20), joint21(other.joint21), tracked(other.tracked),
          root(other.root), time(other.time), flags(other.flags)
    {
    }

    virtual void Apply();

    __vector4 joint00; /* 0x10 */
    __vector4 joint01; /* 0x20 */
    __vector4 joint02; /* 0x30 */
    __vector4 joint03; /* 0x40 */
    __vector4 joint04; /* 0x50 */
    __vector4 joint05; /* 0x60 */
    __vector4 joint06; /* 0x70 */
    __vector4 joint07; /* 0x80 */
    __vector4 joint08; /* 0x90 */
    __vector4 joint09; /* 0xa0 */
    __vector4 joint10; /* 0xb0 */
    __vector4 joint11; /* 0xc0 */
    __vector4 joint12; /* 0xd0 */
    __vector4 joint13; /* 0xe0 */
    __vector4 joint14; /* 0xf0 */
    __vector4 joint15; /* 0x100 */
    __vector4 joint16; /* 0x110 */
    __vector4 joint17; /* 0x120 */
    __vector4 joint18; /* 0x130 */
    __vector4 joint19; /* 0x140 */
    __vector4 joint20; /* 0x150 */
    __vector4 joint21; /* 0x160 */
    bool tracked;      /* 0x170 */
    __vector4 root;    /* 0x180 */
    float time;        /* 0x190 */
    int flags;         /* 0x194 */
};

} // namespace network
} // namespace sport
} // namespace olympus

using olympus::sport::network::SpectatorFrameRecordHumanControl;

/* The implicit copy constructor. */
extern "C" SpectatorFrameRecordHumanControl *fn_823BE2A8(SpectatorFrameRecordHumanControl *self,
                                                         const SpectatorFrameRecordHumanControl *other)
{
    self->SpectatorFrameRecordHumanControl::SpectatorFrameRecordHumanControl(*other);
    return self;
}
