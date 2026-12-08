#include "Scaleform/ScaleformMovieView.h"

extern "C" {
unsigned int fn_82A1BB18(void);
extern unsigned int lbl_831E7B44;
extern void **lbl_831E7B40;
long _InterlockedExchangeAdd(long *, long);
void fn_82540288(void *, void *);
void fn_82BFE128(void *, ScaleformMovieView::ScaleformCommand *);
}

extern "C" void fn_82671F28(ScaleformMovieView *self, void *texture)
{
    if (fn_82A1BB18() == lbl_831E7B44) {
        if (_InterlockedExchangeAdd((long *)((char *)self + 0x104), 0) != 0) {
            void **current = *(void ***)((char *)self + 0xb8);
            fn_82540288(texture, current ? *current : 0);
        }
    } else if (self->unkE8 == 0) {
        ScaleformMovieView::ScaleformCommand *command =
            new ScaleformMovieView::ScaleformCommandSetDrawModelTexturesSetDynamicSkinTexture(
                &ScaleformMovieView::SharedPtr(self->unk04, self->unk08), texture);
        fn_82BFE128(*lbl_831E7B40, command);
    }
}
