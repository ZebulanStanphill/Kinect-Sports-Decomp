#include "Scaleform/ScaleformMovieView.h"

typedef ScaleformMovieView::Viewport Viewport_82671D48;
typedef ScaleformMovieView::ScaleformCommandSetViewport Command_82671D48;
extern "C" {
unsigned fn_82A1BB18();
Command_82671D48 *fn_82671370(Command_82671D48 *, const ScaleformMovieView::SharedPtr &,
                              const Viewport_82671D48 &);
void fn_82BFE128(unsigned, void *);
extern unsigned lbl_831E7B44;
extern unsigned *lbl_831E7B40;
}

struct Target_82671D48 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void fa();
    virtual void fb();
    virtual void fc();
    virtual void fd();
    virtual void fe();
    virtual void ff();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void f14();
    virtual void f15();
    virtual void f16();
    virtual void f17();
    virtual void f18();
    virtual void SetViewport(const Viewport_82671D48 &);
};

extern "C" void fn_82671D48(ScaleformMovieView *self, const Viewport_82671D48 &viewport)
{
    if (fn_82A1BB18() == lbl_831E7B44) {
        reinterpret_cast<Target_82671D48 *>(self->unk10)->SetViewport(viewport);
    } else if (!self->unkE8) {
        Command_82671D48 *p = (Command_82671D48 *)fn_8265C9E0(sizeof(Command_82671D48));
        Command_82671D48 *command =
            p ? fn_82671370(p, ScaleformMovieView::SharedPtr(self->unk04, self->unk08), viewport) : 0;
        fn_82BFE128(*lbl_831E7B40, command);
    }
}
