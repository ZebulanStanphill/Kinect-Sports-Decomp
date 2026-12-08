// Runs a per-item update over the items [start, end) in order. Each item gets the four transforms the item
// before it left in its last 0xC0 bytes (zero for the first item of the whole array) and a pointer to that
// item's data at +0x180, and is told whether more items follow. The names are invented.
#include "havok/hkQsTransform.h"

// 0x40 bytes
struct Input_830A8740 {
    hkVector4 m_data[4];
};

// 0x3C0 bytes
struct Output_830A8740 {
    hkQsTransform m_transforms[20];
};

extern "C" void fn_830A7340(bool more, Output_830A8740 *out, const Input_830A8740 *in,
                            hkQsTransform *prevTransforms, const hkQsTransform **prevPose);

static HK_FORCE_INLINE void setZero(hkQsTransform &t)
{
    hkVector4 zero;
    zero.setZero4();
    t.m_translation = zero;
    t.m_rotation.m_vec = zero;
    t.m_scale = zero;
}

template <typename T> static HK_FORCE_INLINE T max2(const T &a, const T &b)
{
    return a > b ? a : b;
}

extern "C" void fn_830A8740(int start, int end, const Input_830A8740 *inputs, Output_830A8740 *outputs)
{
    int first = max2(start - 1, 0);

    hkQsTransform prevTransforms[4];
    const hkQsTransform *prevPose;
    if (first) {
        const Output_830A8740 &prev = (&outputs[first])[-1];
        prevPose = &prev.m_transforms[8];
        prevTransforms[0] = prev.m_transforms[16];
        prevTransforms[1] = prev.m_transforms[17];
        prevTransforms[2] = prev.m_transforms[18];
        prevTransforms[3] = prev.m_transforms[19];
    } else {
        prevPose = prevTransforms;
        setZero(prevTransforms[0]);
        setZero(prevTransforms[1]);
        setZero(prevTransforms[2]);
        setZero(prevTransforms[3]);
    }

    for (int i = first; i < end; ++i) {
        fn_830A7340(end - i - 1 != 0, &outputs[i], &inputs[i], prevTransforms, &prevPose);
    }
}
