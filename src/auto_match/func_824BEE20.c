/* Blocked by the original's pooled constant base + offsets. */
extern void *lbl_83276594;
extern void fn_8245D538(void);
extern unsigned fn_824BE350(void *);
extern void fn_8245DFB8(void *,unsigned,int,int);
void fn_824BEE20(char *p) {
 if (*(int *)(p+0xd8)) {
  int t=(int)(*(float *)(p+0xdc)*1000.0f);
  float f=*(float *)(p+0x4b8);
  void *s;
  unsigned id;
  if (f>=0.99f && f<=1.01f) {
   s=lbl_83276594;
   if (!s) { fn_8245D538(); s=lbl_83276594; }
   id=fn_824BE350(p);
   fn_8245DFB8(s,id,t,1);
  } else {
   s=lbl_83276594;
   if (!s) { fn_8245D538(); s=lbl_83276594; }
   id=fn_824BE350(p);
   fn_8245DFB8(s,id,t,0);
  }
 }
}
