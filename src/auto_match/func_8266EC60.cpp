#include "Scaleform/ScaleformAllocator.h"
#include <new>
extern "C" {
void *fn_8265C9E0(unsigned);
void *fn_8266E628(void *);
void fn_82230890(ScaleformAllocator *);
void fn_82679FF0(unsigned,unsigned);
extern void *lbl_831E7B2C;
extern struct AllocatorSlot_8266EC60 { ScaleformAllocator *value; } lbl_831E7B30;
void *fn_8266EC60(void) {
 if(!lbl_831E7B2C) {
 void *memory=fn_8265C9E0(4);
 ScaleformAllocator *allocator;
 if(memory) allocator=new(memory) ScaleformAllocator(); else allocator=0;
 AllocatorSlot_8266EC60 slot={allocator};
 lbl_831E7B30=slot;
 fn_82230890(allocator); fn_82679FF0(0x1a00000,0x180);
 memory=fn_8265C9E0(500);
 lbl_831E7B2C=memory ? fn_8266E628(memory) : 0;
 }
 return lbl_831E7B2C;
}
}
