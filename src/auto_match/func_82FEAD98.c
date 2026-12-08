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

typedef struct {
    U64 lo, hi;
} V16;

extern void RtlInitializeCriticalSection(void *);
extern char lbl_8217BAF0[];

typedef struct Obj_82FEAD98 {
    void *vt;
    int f4;
    char pad8[0x84 - 8];
    int f84;
    char cs[0x1c];
    int fa4;
} Obj_82FEAD98;

Obj_82FEAD98 *fn_82FEAD98(Obj_82FEAD98 *o)
{
    o->vt = lbl_8217BAF0;
    {
        int *pF4 = &o->f4;
        *pF4 = -1;
    }
    o->f84 = 0;
    RtlInitializeCriticalSection(o->cs);
    o->fa4 = 0;
    return o;
}
