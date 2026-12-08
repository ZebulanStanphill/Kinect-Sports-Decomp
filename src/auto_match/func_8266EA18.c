typedef struct Ref_8266EA18 Ref_8266EA18;
typedef struct { void *object; Ref_8266EA18 *refs; } Shared_8266EA18;
typedef struct { char *begin,*end; int other[2]; } Range_8266EA18;
extern void fn_8266E458(Range_8266EA18 *,void *);
extern void fn_8266D9F0(Shared_8266EA18 *,void *);
extern void fn_8266DF80(Range_8266EA18 *);
extern unsigned fn_8266F688(void *);
extern int fn_8266F680(void *);
extern int fn_8266F6A0(void *);
extern unsigned fn_8266F6B0(void *);
extern void fn_826735B0(void *,float);
extern void fn_822315A0(Ref_8266EA18 *);
void fn_8266EA18(char *self,float time,int required,unsigned type) {
 Range_8266EA18 range; Shared_8266EA18 item; char *it; char *end;
 fn_8266E458(&range,self+0xd8);
 it=range.begin; end=range.end;
 for(;it!=end;it+=12) {
  void *p; unsigned id; float t;
  fn_8266D9F0(&item,it);p=item.object;
  if(p) {
   id=fn_8266F688(p);
   if((!required || fn_8266F680(p)) && (!id || id==type || !type) && !fn_8266F6A0(p) && !(fn_8266F6B0(p)&*(unsigned *)(self+0x1dc))) {
    if(*(float **)(self+0x1e4)==*(float **)(self+0x1e0))t=time;else t=(*(float **)(self+0x1e4))[-1];
    fn_826735B0(p,t);
   }
  }
  if(item.refs)fn_822315A0(item.refs);
 }
 fn_8266DF80(&range);
}
