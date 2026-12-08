#include "Scaleform/ScaleformMovieView.h"

extern "C" {
unsigned int fn_82A1BB18(void);          // GetCurrentThreadId
extern unsigned int lbl_831E7B44;        // the render thread's ID
extern void **lbl_831E7B40;              // the command queue
void fn_82BFE128(void *queue, ScaleformMovieView::ScaleformCommand *command);
void *fn_8266EC60(void);
void *fn_8251F718(void *lock);
void fn_8251FA58(void *lock);
void fn_8266C890(void *a, void *b);
void *fn_82683F30(void *a, void *b, int c, int d);
void fn_82687270(void *p);
void fn_82688820(void *a, void *b, int c);
}

struct Lock_826718E8 {
    char pad[4];
    void **unk04;
};

extern "C" int fn_826718E8(ScaleformMovieView *self, void *path, void *cb)
{
    int result = 1;
    if (fn_82A1BB18() == lbl_831E7B44) {
        Lock_826718E8 *lock = (Lock_826718E8 *)fn_8251F718((char *)self + 0xd4);
        fn_8266C890(fn_8266EC60(), lock);
        void *def = fn_82683F30(path, *lock->unk04, 2, 0);
        if (self->unk0C != 0) {
            fn_82687270(self->unk0C);
        }
        self->unk0C = (ScaleformMovieView *)def;
        fn_8266C890(fn_8266EC60(), 0);
        fn_8251FA58(lock);
        if ((int)self->unk0C == 0) {
            result = 0;
        } else {
            if (cb != 0) {
                fn_82688820(cb, self->unk0C, 0);
            }
            self->unkF0 = 1;
        }
    } else {
        ScaleformMovieView::ScaleformCommand *command = new ScaleformMovieView::ScaleformCommandLoadMovieDef(
            ScaleformMovieView::SharedPtr(self->unk04, self->unk08), (const char *)path, (unsigned int)cb);
        fn_82BFE128(*lbl_831E7B40, command);
    }
    return result;
}
