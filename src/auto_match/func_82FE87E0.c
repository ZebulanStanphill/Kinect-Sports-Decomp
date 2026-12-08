typedef struct Pair_82FE87E0 {unsigned a,b;} Pair_82FE87E0;
typedef struct Tail_82FE87E0 {unsigned a;} Tail_82FE87E0;
typedef struct Transaction_82FE87E0 {int result,pad;void *out,*event;} Transaction_82FE87E0;
typedef struct Callback_82FE87E0 {unsigned kind;void (*callback)(void);} Callback_82FE87E0;
typedef struct Context_82FE87E0 {Transaction_82FE87E0 *context;unsigned kind;} Context_82FE87E0;
extern void *fn_82A1E6A0(int,int,int,int);
extern int fn_82FE7220(Transaction_82FE87E0 *,int);
extern void fn_82FE72A0(void);
extern void *lbl_832642F0;
extern int fn_82FFA6E8(void *,Callback_82FE87E0,Context_82FE87E0,Pair_82FE87E0,Pair_82FE87E0,Tail_82FE87E0);
int fn_82FE87E0(int flag,unsigned a,unsigned b) {
 Transaction_82FE87E0 t; Callback_82FE87E0 cb;Context_82FE87E0 ctx;Pair_82FE87E0 p,q;Tail_82FE87E0 tail;
 t.event=fn_82A1E6A0(0,0,0,0);
 if(!t.event)return 2;
 t.out=&t.event;
 cb.kind=6+(flag!=0);cb.callback=fn_82FE72A0;ctx.context=&t;ctx.kind=0;p.a=a;p.b=b;
 return fn_82FE7220(&t,fn_82FFA6E8(lbl_832642F0,cb,ctx,p,q,tail));
}
