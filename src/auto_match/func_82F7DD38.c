extern void *fn_82F6E1C8(unsigned,unsigned); extern void *fn_82F861E0(void *,unsigned,unsigned); extern void *memcpy(void *,const void *,unsigned);
int fn_82F7DD38(unsigned n,unsigned *cap,void **buffer,void *original,int *allocated) {
 if(n==*cap) {
  if(*buffer==original) { *buffer=fn_82F6E1C8(*cap,2); if(*buffer==0) return 0; *allocated=1;memcpy(*buffer,original,*cap); }
  else { void *p=fn_82F861E0(*buffer,*cap,2); if(p==0) return 0; *buffer=p; }
  *cap <<= 1;
 } return 1;
}
