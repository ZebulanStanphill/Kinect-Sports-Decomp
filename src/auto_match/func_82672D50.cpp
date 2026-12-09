// ScaleformMovieView's Invoke (method, sync, args, count): on the render
// thread, or when the caller asks for a synchronous call under the view's lock,
// it invokes the ActionScript method at once; elsewhere it queues a
// ScaleformCommandInvoke. ScaleformMovieView's members are still C, so this
// keeps its fn_ name.
#include "Scaleform/ScaleformMovieView.h"

extern "C" {
unsigned int fn_82A1BB18(void);   // GetCurrentThreadId
extern unsigned int lbl_831E7B44; // the render thread's ID
extern void **lbl_831E7B40;       // the command queue
void fn_82BFE128(void *queue, ScaleformMovieView::ScaleformCommand *command);
void RtlEnterCriticalSection(void *cs);
void RtlLeaveCriticalSection(void *cs);
}

// The movie (unk10) as far as Invoke uses it.
class Movie_82672D50 {
public:
  virtual void vf00();
  virtual void vf04();
  virtual void vf08();
  virtual void vf0C();
  virtual void vf10();
  virtual void vf14();
  virtual void vf18();
  virtual void vf1C();
  virtual void vf20();
  virtual void vf24();
  virtual void vf28();
  virtual void vf2C();
  virtual void vf30();
  virtual void vf34();
  virtual void vf38();
  virtual void vf3C();
  virtual void vf40();
  virtual void vf44();
  virtual void vf48();
  virtual void vf4C();
  virtual void vf50();
  virtual void vf54();
  virtual void vf58();
  virtual void vf5C(const char *method, unsigned int sync, const void *args,
                    unsigned int count);
  virtual void vf60();
  virtual void vf64();
  virtual void vf68();
  virtual void vf6C();
  virtual void vf70();
  virtual void vf74();
  virtual void vf78();
  virtual void vf7C();
  virtual void vf80();
  virtual void vf84();
  virtual void vf88();
  virtual void vf8C();
  virtual void vf90();
  virtual void vf94();
  virtual void vf98();
  virtual void vf9C();
  virtual void vfA0();
  virtual void vfA4();
  virtual void vfA8();
  virtual void vfAC();
  virtual void vfB0();
  virtual void vfB4();
  virtual void *vfB8();
  virtual void vfBC(void *userData);
};

struct View_82672D50 {
  ScaleformMovieView view;
  char unkF8[0x108 - 0xF8];
  char unk108[0x1C]; // A critical section
};

// Scaleform's GLock::Locker: locks when it has a lock.
struct Locker_82672D50 {
  void *lock;
  __forceinline Locker_82672D50(void *cs) : lock(cs) {
    if (lock) {
      RtlEnterCriticalSection(lock);
    }
  }
  __forceinline ~Locker_82672D50() {
    if (lock) {
      RtlLeaveCriticalSection(lock);
    }
  }
};

static __forceinline void Invoke(ScaleformMovieView *self, const char *method,
                                 unsigned int sync, const void *args,
                                 unsigned int count) {
  void *userData = ((Movie_82672D50 *)self->unk10)->vfB8();

  ((Movie_82672D50 *)self->unk10)->vfBC(self);
  ((Movie_82672D50 *)self->unk10)->vf5C(method, sync, args, count);
  ((Movie_82672D50 *)self->unk10)->vfBC(userData);
}

static __forceinline const void *
Words(const ScaleformMovieView::SharedPtr &view) {
  return &view;
}

extern "C" void fn_82672D50(ScaleformMovieView *self, const char *method,
                            unsigned int sync, const void *args,
                            unsigned int count) {
  if (fn_82A1BB18() == lbl_831E7B44) {
    Invoke(self, method, sync, args, count);
  } else if (self->unkE8 == 0) {
    if (sync != 0) {
      Locker_82672D50 lock(((View_82672D50 *)self)->unk108);
      Invoke(self, method, sync, args, count);
    } else {
      ScaleformMovieView::ScaleformCommand *command =
          new ScaleformMovieView::ScaleformCommandInvoke(
              Words(ScaleformMovieView::SharedPtr(self->unk04, self->unk08)),
              method, args, count);
      fn_82BFE128(*lbl_831E7B40, command);
    }
  }
}
