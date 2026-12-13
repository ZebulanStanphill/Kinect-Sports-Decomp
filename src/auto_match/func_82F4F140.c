#include "xdk/vectorintrinsics.h"

extern void fn_82F4F0D0(void *, __vector4 *, int *, int, int);
extern __vector4 *fn_82F538A0(__vector4 *, void *, int);
extern __vector4 fn_82F534B8(__vector4, __vector4, float);
extern void fn_82F53900(void *, int, __vector4);
extern void fn_82F53968(void *, unsigned __int64);
extern void fn_82F53970(void *, unsigned char);

void fn_82F4F140(void *skeleton, __vector4 *positions, int *states, unsigned __int64 trackingId, int mode)
{
    __vector4 t0, t4, t6;
    __vector4 *v4, *v6;
    fn_82F4F0D0(skeleton, positions, states, 0, 0);
    fn_82F4F0D0(skeleton, positions, states, 1, 0);
    fn_82F4F0D0(skeleton, positions, states, 2, 1);
    fn_82F4F0D0(skeleton, positions, states, 3, 1);
    fn_82F4F0D0(skeleton, positions, states, 4, 2);
    fn_82F4F0D0(skeleton, positions, states, 6, 3);
    fn_82F4F0D0(skeleton, positions, states, 5, 2);

    v6 = fn_82F538A0(&t6, skeleton, 6);
    v4 = fn_82F538A0(&t4, skeleton, 4);
    {
        __vector4 blended = fn_82F534B8(*v4, *v6, 0.25f);
        fn_82F53900(skeleton, 4, blended);
    }

    fn_82F4F0D0(skeleton, positions, states, 7, 2);
    fn_82F4F0D0(skeleton, positions, states, 8, 8);
    fn_82F4F0D0(skeleton, positions, states, 9, 9);
    fn_82F4F0D0(skeleton, positions, states, 10, 10);
    fn_82F4F0D0(skeleton, positions, states, 11, 11);
    fn_82F4F0D0(skeleton, positions, states, 12, 2);
    fn_82F4F0D0(skeleton, positions, states, 13, 4);
    fn_82F4F0D0(skeleton, positions, states, 14, 5);
    fn_82F4F0D0(skeleton, positions, states, 15, 6);
    fn_82F4F0D0(skeleton, positions, states, 16, 7);
    fn_82F4F0D0(skeleton, positions, states, 17, 16);
    fn_82F4F0D0(skeleton, positions, states, 18, 17);
    fn_82F4F0D0(skeleton, positions, states, 19, 18);
    fn_82F4F0D0(skeleton, positions, states, 20, 19);
    fn_82F4F0D0(skeleton, positions, states, 21, 12);
    fn_82F4F0D0(skeleton, positions, states, 22, 13);
    fn_82F4F0D0(skeleton, positions, states, 23, 14);
    fn_82F4F0D0(skeleton, positions, states, 24, 15);

    fn_82F53968(skeleton, trackingId);
    fn_82F53970(skeleton, mode == 1);
    fn_82F538A0(&t0, skeleton, 0);
    t0.vector4_f32[1] = 0.0f;
    fn_82F53900(skeleton, 0, t0);
}
