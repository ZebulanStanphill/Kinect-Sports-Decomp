/* Best tested: /O2, 91.26%; no nonmatching flag file is installed. */
typedef struct Transaction_82FE75A0 {int result,pad;void *out,*event;} Transaction_82FE75A0;
typedef struct Request_82FE75A0 {unsigned command;void (*callback)(void);Transaction_82FE75A0 *context;unsigned kind,a,b,c,d,e;} Request_82FE75A0;
extern void *fn_82A1E6A0(int,int,int,int);
extern int fn_82FE7220(Transaction_82FE75A0 *,int);
extern void fn_82FE72A0(void);
extern void *lbl_832642F0;
extern int fn_82FFA6E8(void *,Request_82FE75A0);
static __forceinline int submit_82FE75A0(unsigned command,Transaction_82FE75A0 *context,unsigned kind,unsigned a,unsigned b) {
 Request_82FE75A0 request;
 request.command=command;request.callback=fn_82FE72A0;request.context=context;request.kind=kind;
 request.a=a;request.b=b;
 request.c=0;request.d=0;
 return fn_82FFA6E8(lbl_832642F0,request);
}
int fn_82FE75A0(unsigned a,unsigned b) {
 Transaction_82FE75A0 t;
 t.event=fn_82A1E6A0(0,0,0,0);
 if(t.event) {
 t.out=&t.event;
 return fn_82FE7220(&t,submit_82FE75A0(0,&t,2,a,b));
 }
 return 2;
}
