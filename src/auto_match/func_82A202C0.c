typedef int (*Call_82A202C0)(int,int,int,int,int);
typedef struct { int pad[7]; Call_82A202C0 call; } Dispatch_82A202C0;
typedef struct { Dispatch_82A202C0 *dispatch; struct { int map; char pad[12]; char lock[28]; } state; } Globals_82A202C0;
extern Globals_82A202C0 lbl_83219B8C;
typedef struct { int pad[2]; int original, replacement; } Entry_82A202C0;
extern Entry_82A202C0 *fn_82A1FEB8(int,int);
extern void fn_82A1FF98(int,Entry_82A202C0 *);
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
int fn_82A202C0(int a,int b,int c,int d,int e) {
 Entry_82A202C0 *p;
 RtlEnterCriticalSection(lbl_83219B8C.state.lock);
 p=fn_82A1FEB8(lbl_83219B8C.state.map,a);
 if(p) { a=p->replacement; if(a==-1) a=p->original; fn_82A1FF98(lbl_83219B8C.state.map,p); }
 RtlLeaveCriticalSection(lbl_83219B8C.state.lock);
 if(a==-1) return 0xc0000008;
 return lbl_83219B8C.dispatch->call(a,b,c,d,e);
}
