typedef struct { unsigned type,tracked,key,other[6]; } Request_82FFA6E8;
extern void RtlEnterCriticalSection(void *),RtlLeaveCriticalSection(void *);
extern int fn_8300ECF8(void *,unsigned);
extern void fn_8300EDB0(void *,unsigned);
extern void *fn_82FFE470(void *,Request_82FFA6E8 *);
extern int SetEvent(void *);
int fn_82FFA6E8(char *p,Request_82FFA6E8 req) {
 void *lock=p+0x34;
 int result;
 unsigned tracked,key;
 RtlEnterCriticalSection(lock);
 tracked=req.tracked; key=req.key;
 if (tracked) result=fn_8300ECF8(p+0x4a4,key);
 if (!tracked || result==1) {
  result=1+(fn_82FFE470(p+0x6c,&req)==0);
  if (tracked && result!=1) fn_8300EDB0(p+0x4a4,key);
  if (result==1) SetEvent(*(void **)(p+0x2c));
 }
 RtlLeaveCriticalSection(lock);
 return result;
}
