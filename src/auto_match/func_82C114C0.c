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
typedef struct Blob_82C114C0 { void *data; int size; int cap; } Blob_82C114C0;
typedef struct Req_82C114C0 {
  int f0; short f4; unsigned short pad4; unsigned f8; int fc; int f10; int pad14;
  unsigned __int64 f18; int f20; Blob_82C114C0 *f24;
} Req_82C114C0;
typedef struct Node_82C114C0 {
  int f0; int f4; unsigned short f8; unsigned short pad8; int fc; int f10; int f14; int f18; int pad1c;
  unsigned __int64 f20; int f28; int *f2c; int f30; int f34; struct Node_82C114C0 *f38; struct Node_82C114C0 *f3c;
} Node_82C114C0;
typedef struct Stream_82C114C0 {
  char pad[0x14]; int f14; Node_82C114C0 *f18; Node_82C114C0 *f1c; int pad20; int f24; int pad28; int f2c;
} Stream_82C114C0;
typedef struct VT_82C114C0 { char pad[0x24]; int (*f24)(void *, void *); } VT_82C114C0;
typedef struct Itf_82C114C0 { VT_82C114C0 *vt; } Itf_82C114C0;
typedef struct Ctx_82C114C0 {
  int f0; char pad[0x14]; Itf_82C114C0 *f18; int pad1c; unsigned __int64 f20; unsigned __int64 f28; int f30; char pad2[0x14]; int f48;
} Ctx_82C114C0;

extern int fn_82C10AD0(int, int, int, void *);
extern void fn_82C10B28(int, int, void *);
extern int fn_82C10F40(int, int, void *);
extern void *memcpy(void *, const void *, unsigned);
extern void *memset(void *, int, unsigned);

int fn_82C114C0(Ctx_82C114C0 *param_1, void *param_2, Req_82C114C0 *param_3)
{
  Node_82C114C0 *node = 0;
  int *blob = 0;
  Stream_82C114C0 *stream = 0;
  int hr;
  Node_82C114C0 *t;

  hr = fn_82C10F40(param_1->f48, param_3->f4 & 0xff, &stream);
  if (hr >= 0) {
    if (stream->f24 == 2) {
      if (param_3->f0 == 0 || param_3->f8 != 0) {
        hr = param_1->f18->vt->f24(param_1->f18, param_2);
        if (hr >= 0) return hr;
        goto fail;
      }
      stream->f24 = 1;
    }
    hr = fn_82C10AD0(param_1->f0, 0x20, 0x40, &node);
    if (hr >= 0) {
      memset(node, 0, 0x40);
      node->f3c = 0;
      node->f38 = 0;
      if (param_3->f20 != 0) {
        hr = fn_82C10AD0(param_1->f0, 0x20, 0xc, &blob);
        if (hr < 0) goto fail;
        { int *p = blob; p[0] = 0; p[1] = 0; p[2] = 0; }
        hr = fn_82C10AD0(param_1->f0, 0x20, param_3->f24->size, blob);
        if (hr < 0) goto fail;
        memcpy((void *)blob[0], param_3->f24->data, param_3->f24->size);
        blob[1] = param_3->f24->size;
        blob[2] = param_3->f24->cap;
      }
      node->f0 = (int)param_2;
      node->f4 = param_3->f0;
      node->f8 = param_3->f4 & 0xff;
      node->fc = param_3->f8;
      node->f10 = param_3->fc;
      node->f14 = param_3->f10;
      node->f18 = param_3->f10;
      node->f34 = 0;
      node->f30 = 0;
      node->f20 = param_3->f18;
      node->f28 = param_3->f20;
      node->f2c = blob;
      if (param_3->f8 == 0 || param_3->f8 == stream->f2c) {
        stream->f2c = param_3->f8 + param_3->f10;
        if (stream->f18 == 0) {
          stream->f18 = node;
          stream->f1c = node;
          t = stream->f18;
        } else {
          t = stream->f1c;
          t->f3c = node;
          node->f38 = t;
          stream->f1c = node;
        }
        stream->f14 = stream->f14 + 1;
        param_1->f20 = t->f20;
        if (param_1->f30 == 0) {
          param_1->f28 = t->f20;
          param_1->f30 = 1;
        }
        return hr;
      }
      hr = 0x805000d6;
    }
  }
fail:
  if (node != 0) fn_82C10B28(param_1->f0, 0x20, &node);
  if (blob != 0) {
    if (*blob != 0) fn_82C10B28(param_1->f0, 0x20, blob);
    fn_82C10B28(param_1->f0, 0x20, &blob);
  }
  return hr;
}
