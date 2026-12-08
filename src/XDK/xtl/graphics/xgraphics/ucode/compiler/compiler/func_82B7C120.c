typedef struct Emitter_82B7C120 Emitter_82B7C120;
typedef struct {
    void *slot0;
    void *slot4;
    void *slot8;
    void (*emit)(Emitter_82B7C120 *self, int negate, int flags, int a, int b, int c);
} EmitterVtbl_82B7C120;
struct Emitter_82B7C120 {
    EmitterVtbl_82B7C120 *vt;
};

void fn_82B7C120(Emitter_82B7C120 *self, int a, unsigned char enable, int b, int c)
{
    self->vt->emit(self, enable == 0, 0, a, b, c);
}
