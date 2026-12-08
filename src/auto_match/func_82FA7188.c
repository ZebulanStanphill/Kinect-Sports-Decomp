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
typedef struct Obj_82FA7188 {
  void **vt;
  char pad4[0xc];
  char f10[0x2c];
  struct Obj_82FA7188 *f3c;
} Obj_82FA7188;
typedef struct Desc_82FA7188 { char pad[0x10]; unsigned f10; } Desc_82FA7188;
typedef struct Handler_82FA7188 { void **vt; } Handler_82FA7188;
typedef struct List_82FA7188 { Obj_82FA7188 *head; Obj_82FA7188 *tail; int count; } List_82FA7188;

extern void *fn_82FA5060(void *, int);
extern void fn_82FA5190(void *, void *);
extern int fn_82FA7EB0(void *, unsigned);
extern Handler_82FA7188 *fn_82FA9F88(void *, Obj_82FA7188 *);
extern int fn_82FAA968(Handler_82FA7188 *, Desc_82FA7188 *, int);
extern void fn_82FAB6C0(Handler_82FA7188 *);
extern void fn_82FABF58(Obj_82FA7188 *, Handler_82FA7188 *);
extern void fn_82FABF60(Obj_82FA7188 *, unsigned);
extern void fn_82FF4BB8(void *, unsigned);
extern int fn_82FF5028(void *, unsigned, void *, unsigned *);
extern void *lbl_831BC768;
extern List_82FA7188 lbl_83264234;
extern void *lbl_83264304;
extern char lbl_83264240[];

int fn_82FA7188(int unused, Obj_82FA7188 *obj, Desc_82FA7188 *desc, int extra)
{
  void *x;
  Handler_82FA7188 *h;
  int rc;
  unsigned flags;
  Handler_82FA7188 *o2;
  void *g;
  List_82FA7188 *L;

  x = fn_82FA5060(lbl_831BC768, 0x50);
  if (x == 0 || (h = fn_82FA9F88(x, obj)) == 0) {
    rc = 2;
  } else {
    rc = fn_82FAA968(h, desc, extra);
    if (rc == 1) {
      L = &lbl_83264234;
      if (L->head == 0) {
        L->tail = obj;
        L->head = obj;
        obj->f3c = 0;
      } else {
        obj->f3c = L->head;
        L->head = obj;
      }
      L->count = L->count + 1;
      fn_82FABF58(obj, h);
      if (desc->f10 != 0) {
        flags = 0;
        rc = fn_82FF5028(lbl_83264304, desc->f10, obj->f10, &flags);
        fn_82FABF60(obj, flags);
        if (((void *(*)(Obj_82FA7188 *))obj->vt[8])(obj) != 0) {
          o2 = (Handler_82FA7188 *)((void *(*)(Obj_82FA7188 *))obj->vt[8])(obj);
          ((void (*)(Handler_82FA7188 *, int))o2->vt[0x25])(o2, 3);
        }
        if ((flags & 0x20000) != 0 && fn_82FA7EB0(lbl_83264240, desc->f10) != 1) {
          fn_82FABF60(obj, flags & 0xfffdffff);
        }
        fn_82FF4BB8(lbl_83264304, desc->f10);
      }
    } else {
      fn_82FAB6C0(h);
      g = lbl_831BC768;
      ((void (*)(Handler_82FA7188 *, int))h->vt[0])(h, 0);
      fn_82FA5190(g, h);
    }
  }
  return rc;
}
