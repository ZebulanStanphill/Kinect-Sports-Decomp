extern char *lbl_82193850[];extern unsigned lbl_82193834[];extern float lbl_831CE908;
extern void fn_82297DB0(void *,int,int);extern void fn_82358FD8(int,void *,int,unsigned);extern void fn_82299E90(int,int,void *,void *);extern void fn_822A1630(int,int);
void fn_822A1740(int self,int index,int arg) {
 struct {char scope[32];char a[2048];char b[2048];} l;
 if(lbl_82193850[index] && *lbl_82193850[index]) {
  int obj;float f;
  fn_82297DB0(l.scope,0,0);
  fn_82358FD8(*(int *)(self+0x1c),l.b,0x400,lbl_82193834[index]);
  fn_82358FD8(*(int *)(self+0x1c),l.a,0x400,(unsigned)lbl_82193850[index]);
  f=lbl_831CE908;
  if(index==5) obj=*(int *)(self+0x38);else obj=*(int *)(self+0x34);
  if(*(int *)(obj+0x1220)==0) {fn_82299E90(obj,arg,l.b,l.a);*(float *)(obj+0x121c)=f;}
  fn_82297DB0(l.scope,1,0);
 } else fn_822A1630(self,index);
}
