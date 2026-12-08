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
typedef struct Vec4_82BEA038 { float x, y, z, w; } Vec4_82BEA038;
typedef struct Plane_82BEA038 { float nx, ny, nz, d; } Plane_82BEA038;
typedef struct Frustum_82BEA038 { char pad[0xd4]; Plane_82BEA038 planes[6]; } Frustum_82BEA038;
extern void fn_82BA02A8(Vec4_82BEA038 *);
extern Frustum_82BEA038 *lbl_8322B22C;

int fn_82BEA038(float *a, float *b)
{
  if (a == 0 || b == 0 || lbl_8322B22C == 0) {
    return 0;
  } else {
    int inside = 0;
    int i;
    Vec4_82BEA038 p;
    Vec4_82BEA038 q;
    fn_82BA02A8(&p);
    fn_82BA02A8(&q);
    for (i = 0; i < 6; i++) {
      Plane_82BEA038 *pl = &lbl_8322B22C->planes[i];
      if (pl->nx <= 0.0f) {
        p.x = a[0];
        q.x = b[0];
      } else {
        p.x = b[0];
        q.x = a[0];
      }
      if (pl->ny <= 0.0f) {
        p.y = a[1];
        q.y = b[1];
      } else {
        p.y = b[1];
        q.y = a[1];
      }
      if (pl->nz <= 0.0f) {
        p.z = a[2];
        q.z = b[2];
      } else {
        p.z = b[2];
        q.z = a[2];
      }
      if (pl->nz * p.z + pl->nx * p.x + pl->ny * p.y + pl->d < 0.0f) {
        return 0;
      }
      if (!(pl->nz * q.z + pl->nx * q.x + pl->ny * q.y + pl->d > 0.0f)) {
        inside = 1;
      }
    }
    return (inside == 0) + 1;
  }
}
