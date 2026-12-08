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
typedef struct Ev_82FF4A38 {
    int a;
    int b;
    int key;
    int c;
    int d;
} Ev_82FF4A38;
typedef struct Ent_82FF4A38 {
    char pad0[0xc];
    int mc;
    char pad10[0x10];
    void (*m20)(int, Ev_82FF4A38 *);
    int m24;
    unsigned m28;
} Ent_82FF4A38;
typedef struct Obj_82FF4A38 {
    char pad0[4];
    char tab[0x84];
    char cs[0x1c];
    int ma4;
} Obj_82FF4A38;

extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern Ent_82FF4A38 *fn_82FF5200(void *, int);
extern void fn_82A1E7D8(int);
extern void SetEvent(int);

void fn_82FF4A38(Obj_82FF4A38 *o, int key, int c, int d)
{
    Ev_82FF4A38 ev;
    Ent_82FF4A38 *e;
    void (*cb)(int, Ev_82FF4A38 *);
    int a, b;

    RtlEnterCriticalSection(o->cs);
    e = fn_82FF5200(o->tab, key);
    if (e == 0 || (e->m28 & 2) == 0) {
        RtlLeaveCriticalSection(o->cs);
    } else {
        a = e->m24;
        b = e->mc;
        ev.key = key;
        ev.c = c;
        ev.d = d;
        ev.a = a;
        ev.b = b;
        cb = e->m20;
        fn_82A1E7D8(o->ma4);
        RtlLeaveCriticalSection(o->cs);
        cb(2, &ev);
        SetEvent(o->ma4);
    }
}
