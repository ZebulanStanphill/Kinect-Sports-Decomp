typedef int (*Method_82A38DE0)();
extern unsigned *lbl_83219598;
extern void *memcpy(void *, const void *, unsigned);
extern void RtlInitAnsiString(void *, const char *);
extern unsigned fn_82A381F0(void *,unsigned,unsigned);
int fn_82A38DE0(unsigned a, unsigned b, unsigned c, unsigned d, unsigned e, char *info, unsigned g, unsigned h, unsigned i) {
    unsigned *table=lbl_83219598;
    int hr;
    struct {
        unsigned handle[2];
        struct { unsigned root; void *name; unsigned flags; unsigned unused; } attrs;
        unsigned io[2];
        unsigned ansi[2];
        unsigned __int64 size;
        char name[256];
    } local;
    hr=(*(Method_82A38DE0 *)(table[0]+0x18))(a,b,c,d,e,info,g,h,i);
    if (hr>=0) {
        unsigned length=*(unsigned *)(info+0x3c);
        memcpy(local.name,info+0x40,length);
        local.name[length]=0;
        RtlInitAnsiString(local.ansi,local.name);
        local.attrs.root=a;
        local.attrs.name=local.ansi;
        local.attrs.flags=0x40;
        hr=((Method_82A38DE0)table[3])(local.handle,0x80120089,&local.attrs,local.io,0,0,0,1,0);
        if (hr>=0) {
            if (fn_82A381F0(table+0x14,local.handle[0],0)) {
                hr=((Method_82A38DE0)table[8])(local.handle[0],local.io,&local.size,8,0x14);
                if (hr>=0) *(unsigned __int64 *)(info+0x28)=local.size;
            }
            ((Method_82A38DE0)table[1])(local.handle[0]);
        }
    }
    return hr;
}
