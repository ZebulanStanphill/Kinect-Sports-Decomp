// ScaleformMovieView's CallActionScriptCallback (name, arguments, count): off
// the render thread it calls the registered listeners under the view's lock;
// on the render thread it checks the argument types and queues a
// ScaleformCommandCallActionScriptCallback. ScaleformMovieView's members are
// still C, so this keeps its fn_ name.
#include "Scaleform/ScaleformMovieView.h"

extern "C" {
unsigned int fn_82A1BB18(void);   // GetCurrentThreadId
extern unsigned int lbl_831E7B44; // the render thread's ID
extern void **lbl_831E7B48;       // the callback queue
void fn_82BFE128(void *queue, ScaleformMovieView::ScaleformCommand *command);
void RtlEnterCriticalSection(void *section);
void RtlLeaveCriticalSection(void *section);
}

// A Scaleform value (GFxValue, 16 bytes): the type is the second word.
struct Value_82672AB8 {
    void *unk00;
    unsigned int type;
    void *unk08;
    void *unk0C;
};

struct Listener_82672AB8 {
    void (*callback)(void *context, const char *name, const Value_82672AB8 *args, unsigned int count);
    void *context;
};

struct Lock_82672AB8 {
    void *section;

    __forceinline Lock_82672AB8(void *s) : section(s)
    {
        if (section) {
            RtlEnterCriticalSection(section);
        }
    }

    __forceinline ~Lock_82672AB8()
    {
        if (section) {
            RtlLeaveCriticalSection(section);
        }
    }
};

static __forceinline bool ArgumentsValid(const Value_82672AB8 *args, unsigned int count)
{
    unsigned int i;
    for (i = 0; i < count; i++) {
        if ((args[i].type & 0x8f) >= 6) {
            return false;
        }
    }
    return true;
}

static __forceinline const void *AddressOf(const ScaleformMovieView::SharedPtr &view)
{
    return &view;
}

extern "C" void fn_82672AB8(ScaleformMovieView *self, const char *name, const Value_82672AB8 *args,
                            unsigned int count)
{
    if (fn_82A1BB18() != lbl_831E7B44) {
        Lock_82672AB8 lock((char *)self + 0x124);
        Listener_82672AB8 *it;
        for (it = *(Listener_82672AB8 **)self->unk14;
             self->unkE8 == 0 && it != *(Listener_82672AB8 **)(self->unk14 + 4); it++) {
            it->callback(it->context, name, args, count);
        }
    } else if (ArgumentsValid(args, count)) {
        ScaleformMovieView::ScaleformCommand *command =
            new ScaleformMovieView::ScaleformCommandCallActionScriptCallback(
                AddressOf(ScaleformMovieView::SharedPtr(self->unk04, self->unk08)), name, args, count);
        fn_82BFE128(*lbl_831E7B48, command);
    }
}
