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
extern void *fn_82FA5060(unsigned,unsigned);
extern void fn_83008328(void *,unsigned);
extern void fn_83015E68(unsigned,void *);
extern char lbl_8217C594[];
extern unsigned lbl_831BC768,lbl_832642E0;
typedef struct { void *v;unsigned pad[3]; struct {unsigned a,b,c,d;} data; } Object_83021760;
Object_83021760 *fn_83021760(unsigned arg) {
 Object_83021760 *p=fn_82FA5060(lbl_831BC768,0x20);
 if(p) {
  fn_83008328(p,arg);
  p->v=lbl_8217C594;
  { unsigned *q=&p->data.a; q[0]=0;q[1]=0;q[2]=0;q[3]=0; }
  fn_83015E68(lbl_832642E0+0x674,p);
  return p;
 }
 return 0;
}