extern int XMsgStartIORequest(unsigned int,unsigned int,void *,void *,unsigned int);
extern int fn_82A2B798(void);
typedef struct Request_82CE1B40 { unsigned int a,b,count; unsigned short c,d; unsigned int e,f,size; unsigned int *out; unsigned int g; } Request_82CE1B40;
unsigned int fn_82CE1B40(unsigned int a,unsigned int b,unsigned int count,unsigned int g,unsigned short c,unsigned short d,unsigned int e,unsigned int f,unsigned int *size,unsigned int *out,void *overlapped) {
 unsigned int needed=count*0x52e+8; Request_82CE1B40 req; int hr;
 if(*size<needed || !out) goto small;
 req.out=out; req.b=b; out[0]=0; out[1]=0;
 req.a=a; req.count=count; req.g=g; req.c=c; req.d=d; req.e=e; req.f=f; req.size=*size;
 hr=XMsgStartIORequest(0xfb,0xb001c,overlapped,&req,0x24);
 if(hr<0) { if(hr==(int)0x80155207) goto small; return 0x65b; }
 if(!overlapped) return fn_82A2B798()!=0 ? 0x65b:0;
 return 0x3e5;
small: *size=needed; return 0x7a;
}
