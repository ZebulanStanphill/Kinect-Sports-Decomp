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
typedef unsigned int undefined8;
typedef unsigned int ulonglong;
typedef unsigned __int64 qword;
typedef int longlong;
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
extern int fn_82FA5060();
extern int fn_8304CC68();
extern int fn_8304CCB8();
extern unsigned int lbl_8217D590;
extern unsigned int lbl_821AAD20;
extern unsigned int lbl_831BC768;


typedef struct {float x,y,z;} Vector_8303D770;
static __forceinline void init(Vector_8303D770 *v) {v->x=0.0f;v->y=0.0f;v->z=0.0f;}
static __forceinline void zeroVector(Vector_8303D770 *v) { init(v); }
int * fn_8303D2A8(unsigned int a, unsigned int b) {
 int *p=(int *)fn_82FA5060(lbl_831BC768,0x38);
 if(p) {
 fn_8304CC68(p,a,b);
 *p=(int)&lbl_8217D590;
 { Vector_8303D770 *v=(Vector_8303D770 *)(p+10); init(v); }
 p[13]=2;
 if(fn_8304CCB8(p)!=1) { (*(code *)(*p+8))(p); } else return p;
 }
 return 0;
}
