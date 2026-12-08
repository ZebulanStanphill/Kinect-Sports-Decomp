typedef struct
{
    char **p;
    int idx;
}
Iter_8276B7A8;
typedef struct
{
    int a,b;
}
Pair_8276B7A8;
typedef struct
{
    Iter_8276B7A8 zero;
    Iter_8276B7A8 it,end,tmp;
}
Loc_8276B7A8;
extern Iter_8276B7A8 *fn_82768DE0(Iter_8276B7A8 *,void *);
extern void fn_82766D88(Iter_8276B7A8 *);
extern unsigned char fn_826A8E58(Iter_8276B7A8 *,Iter_8276B7A8 *);
int fn_8276B7A8(char *p,unsigned key)
{
    Loc_8276B7A8 l;
    l.it=*fn_82768DE0(&l.tmp,p+0x2c);
    l.zero.p=0;
    l.zero.idx=0;
    l.end=l.zero;
    while(!fn_826A8E58(&l.it,&l.end))
    {
        char *e=*l.it.p+l.it.idx*8;
        if(*(unsigned short *)(e+14)==key)return *(unsigned short *)(e+12);
        fn_82766D88(&l.it);
        l.zero.p=0;
        l.zero.idx=0;
        l.end=l.zero;
    }
    return -1;
}
