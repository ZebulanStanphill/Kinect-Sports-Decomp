extern unsigned fn_82C53960(unsigned,int); extern void fn_82C53970(unsigned);
static __forceinline void release(unsigned *p) {if(*p){fn_82C53970(*p);*p=0;}}
int fn_82C6FAD0(unsigned *param,int n,int m) { unsigned *p=param; int rc=0;
if(n<=0 || m<=0)return -3;
if(p[5]){if((int)p[1]<m) release(&p[5]);else goto next5;}
p[5]=fn_82C53960(m*4,0);if(!p[5])goto fail;next5:;
if(p[6]){if((int)p[1]<m) release(&p[6]);else goto next6;}
p[6]=fn_82C53960(m*4,0);if(!p[6])goto fail;next6:;
if(p[7]){if((int)p[1]<m) release(&p[7]);else goto next7;}
p[7]=fn_82C53960(m*4,0);if(!p[7])goto fail;next7:;
if(p[8]){if((int)p[1]<m) release(&p[8]);else goto next8;}
p[8]=fn_82C53960(m*4,0);if(!p[8])goto fail;next8:;
if(p[15]){if((int)p[0]<n) release(&p[15]);else goto next15;}
p[15]=fn_82C53960(n,0);if(!p[15])goto fail;next15:;
if(p[16]){if((int)p[0]<n) release(&p[16]);else goto next16;}
p[16]=fn_82C53960(n*4,0);if(!p[16])goto fail;next16:;
if(p[17]){if((int)p[0]<n) release(&p[17]);else goto next17;}
p[17]=fn_82C53960(n*4,0);if(!p[17])goto fail;next17:;
goto end; fail: rc=-9;
release(&p[5]);release(&p[6]);release(&p[7]);release(&p[8]);release(&p[15]);release(&p[16]);release(&p[17]);
end:return rc;}