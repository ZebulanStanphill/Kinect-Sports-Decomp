typedef void (*Callback_82F008A0)(unsigned __int64);
extern Callback_82F008A0 lbl_8325F878,lbl_8325F88C;
extern int fn_82ED3678(unsigned,unsigned __int64,unsigned __int64,int,int);
void fn_82F008A0(char *p,unsigned __int64 a,unsigned __int64 b,unsigned __int64 c) {
 if (*(int *)(p+0x1f24) || *(int *)(p+0x1f30)) {
  Callback_82F008A0 cb;
  if (((*(int *)(p+0x7b2c)&1) || *(unsigned char *)(p+0x7b30)) && fn_82ED3678(*(unsigned *)(p+0x7b40),b,a,0,0)) cb=lbl_8325F878;
  else cb=lbl_8325F88C;
  cb(c);
 }
}