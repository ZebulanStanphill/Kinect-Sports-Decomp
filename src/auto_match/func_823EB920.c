typedef struct
{
    void (*fn)(void);
    int adjust;
}
Member_823EB920;
typedef struct
{
    unsigned char bytes[16];
}
Tail_823EB920;
typedef struct
{
    Member_823EB920 member;
    void *self;
    int pad;
    int a,pa,b,pb;
    unsigned char c;
    char pc[7];
    int d,pd,e,pe;
    Tail_823EB920 tail;
}
Functor_823EB920;
typedef struct
{
    int p[4];
    void *impl;
}
Holder_823EB920;
extern void fn_823D0570(void);
extern Holder_823EB920 *fn_823D2148(Holder_823EB920 *,Functor_823EB920);
extern void fn_8227CB30(void *,Holder_823EB920 *);
extern void fn_82359C18(Holder_823EB920 *);
static __forceinline Functor_823EB920 Bind_823EB920(Member_823EB920 member,char *self,int a,int b,unsigned char c,int d,int e,unsigned char f,float g) {
    Functor_823EB920 fun;
    fun.member=member;
    fun.self=self;
    fun.a=a;
    fun.b=b;
    fun.c=c;
    fun.d=d;
    fun.e=e;
    fun.tail.bytes[0]=f;
    *(float *)(fun.tail.bytes+8)=g;
    return fun;
}
static __forceinline void Queue_823EB920(char *target,Functor_823EB920 fun) {
    Holder_823EB920 holder;
    Holder_823EB920 *r=fn_823D2148(&holder,fun);
    fn_8227CB30(target+0xa8,r);
    fn_82359C18(r);
}
void fn_823EB920(char **p,int a,int b,unsigned char c,int d,int e,unsigned char f,float g) {
    Member_823EB920 member;
    char *self=p[1];
    member.fn=fn_823D0570;
    member.adjust=0;
    Queue_823EB920(self+0x9f8,Bind_823EB920(member,self,a,b,c,d,e,f,g));
}
