typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
typedef struct Sink_8302DFF0 Sink_8302DFF0;
typedef struct SinkVt_8302DFF0 {
  char pad[0x28];
  unsigned (*f28)(Sink_8302DFF0 *);
  void (*f2c)(Sink_8302DFF0 *, int, unsigned);
} SinkVt_8302DFF0;
struct Sink_8302DFF0 { SinkVt_8302DFF0 *vt; };
typedef struct Obj_8302DFF0 { char pad[0x88]; Sink_8302DFF0 *sink; char pad2[0x93]; unsigned char flags; } Obj_8302DFF0;
extern void fn_8302D408(Obj_8302DFF0 *);

void fn_8302DFF0(Obj_8302DFF0 *o, int p2, unsigned p3)
{
  Sink_8302DFF0 *s = o->sink;

  if ((p3 & 0xff) != 0) {
    unsigned v = s->vt->f28(s);
    if ((v & 0xff) != (p3 & 0xff)) {
      s->vt->f2c(s, p2, p3);
      o->flags = o->flags | 0x10;
      fn_8302D408(o);
    }
  }
}
