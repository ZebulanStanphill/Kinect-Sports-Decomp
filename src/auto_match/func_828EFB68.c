typedef struct { unsigned char b[8]; } Bytes_828EFB68;
extern int fn_828EEB10(int); extern void fn_828EF580(int,int,int,int); extern void *memcpy(void *,const void *,unsigned);
int fn_828EFB68(int a,int b,int c,char *d) { int p=fn_828EEB10(b); if((Bytes_828EFB68 *)(p+12)) { *(Bytes_828EFB68 *)(p+12)=*(Bytes_828EFB68 *)d; memcpy((void *)(p+20),d+8,53); } fn_828EF580(a,b,c,p); return a; }
