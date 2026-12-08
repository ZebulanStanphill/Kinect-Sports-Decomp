extern void fn_829640A0(unsigned,unsigned);
unsigned fn_8294D308(unsigned p) {
 unsigned i=0;
 for(i=0;i<*(unsigned *)(p+8);i++) {
 unsigned base=*(unsigned *)(p+0x14); unsigned obj=*(unsigned *)(base+i*4);
 unsigned old=*(unsigned *)(obj+0x38), idx=old, other;
 if(old != -1) {
  while(1) { base=*(unsigned *)(p+0x14); other=*(unsigned *)(base+idx*4); if(*(unsigned *)(other+0x38)==-1)break;
   *(unsigned *)(obj+0x3c)=*(unsigned *)(other+0x3c)|*(unsigned *)(obj+0x3c); idx=*(unsigned *)(other+0x38);
  }
  if(old!=idx){*(unsigned *)(obj+0x38)=idx;fn_829640A0(obj,other);}
 }
 }
 return 0;
}
