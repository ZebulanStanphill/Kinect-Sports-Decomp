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
extern int fn_82E58050();
extern unsigned int lbl_82154B08[];
extern unsigned int lbl_82154B0C;
extern unsigned int lbl_82154B10;
extern unsigned int lbl_82154B14;
extern unsigned int lbl_8215FDA0;
extern unsigned int lbl_8215FDD0;
extern unsigned int lbl_82162C1C;


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

typedef struct Sub_82EE6550 { unsigned vt,a,b; } Sub_82EE6550;
static __forceinline void init_82EE6550(Sub_82EE6550 *p) { p->a=0;p->b=0; }
undefined4 *fn_82EE6550(undefined4 *p) {
 fn_82E58050(p);
 p[0]=(unsigned)&lbl_8215FDA0;
 p[1]=(unsigned)&lbl_8215FDD0;
 { Sub_82EE6550 *sub=(Sub_82EE6550 *)(p+18);sub->a=0;sub->b=0; }
 *(unsigned short *)((char *)p+0x5c)=0; *((char *)p+0x5e)=0;
 p[64]=0;p[65]=0;
 { Sub_82EE6550 *sub=(Sub_82EE6550 *)(p+18);sub->vt=(unsigned)&lbl_82162C1C; }
 p[2]=1;
 p[4]=lbl_82154B08[0];p[5]=lbl_82154B08[1];p[6]=lbl_82154B08[2];p[7]=lbl_82154B08[3];
 return p;
}
