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
extern int fn_829EC6F8();
extern unsigned fn_829EDF18(int,int,unsigned *);



int fn_829EDF88(int self,int arg,unsigned type,unsigned *out,float *dst,unsigned count) {
 unsigned active;
 unsigned source;
 union { unsigned words[2]; __int64 number; } slot;
 if(!out) return 0x80070057;
 active=0;
 if(*(unsigned *)(self+8) && *(unsigned short *)(self+0x14)) active=**(unsigned short **)(self+0x2c);
 if(type!=active) return 0x80070057;
 source=fn_829EDF18(self,arg,slot.words);
 *out=slot.words[0];
 if(source && dst) {
 float scale=0.0001f;
 unsigned i=0;
 int delta=source-(int)dst;
 while(i < (count < (unsigned)fn_829EC6F8(self) ? count : (unsigned)fn_829EC6F8(self))) {
 if(i<count) {slot.number=*(int *)((int)dst+delta); *dst=(float)slot.number*scale;}
 ++i; ++dst;
 }
 }
 return 0;
}
