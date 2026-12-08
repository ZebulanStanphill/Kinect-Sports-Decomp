extern int fn_82E7BF78(unsigned int,unsigned int,unsigned int *);
extern unsigned int fn_82E50BE8(unsigned int,int,int,int,int);
extern void *memcpy(void *,const void *,unsigned int);
int fn_82F413D8(unsigned int unused,int mode,unsigned int *buffer,unsigned int *size,unsigned int *allocated) {
 unsigned int count=0, original, length, needed;
 int result=0;
 if(!buffer || !*buffer || !size || !allocated || *allocated) result=0x80004003;
 else if(mode==1) {
  original=*size;
  result=fn_82E7BF78(*buffer,original,&count);
  if(result<0) {length=*size;result=0;} else length=count;
  if(original<length) length=original;
  needed=length+2;
  result = needed<length ? 0x8000ffff : result;
  if(result>=0) {
   if(needed>original) {
    if(needed>0xffffffffU || original+2!=needed) result=0x8000ffff;
    else { *allocated=fn_82E50BE8(needed,0,0,0,0);
    if(!*allocated) result=0x8007000e;
    else {
     memcpy((void *)*allocated,(void *)*buffer,*size);
     *(unsigned short *)((needed&~1U)+*allocated-2)=0;
     *buffer=*allocated;
     *size=needed;
    } }
   } else *size=needed;
  }
 }
 return result;
}
