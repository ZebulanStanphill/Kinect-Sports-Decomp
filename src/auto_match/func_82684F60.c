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
extern void *lbl_82005B00[];
extern float lbl_82002AE0;
extern float lbl_8200132C;

typedef struct Obj_82684F60 {
    void **vtable;
    int a;
    int b;
    int c;
    float x;
    int p2;
    float y;
    int p3;
    int p4;
} Obj_82684F60;

void fn_82684F60(Obj_82684F60 *p, int p2, int p3, int p4)
{
    float x;
    float y;

    p->a = 1;
    p->vtable = lbl_82005B00;
    x = lbl_82002AE0;
    y = lbl_8200132C;
    p->c = 0;
    p->x = x;
    p->y = y;
    p->b = 1;
    p->p2 = p2;
    p->p3 = p3;
    p->p4 = p4;
}
