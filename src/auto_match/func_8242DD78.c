typedef struct {char pad[0x1c4];int *tab;int p[3];int cur;} Mgr_8242DD78;
typedef struct {char pad[0x40];Mgr_8242DD78 *mgr;} Sub_8242DD78;
extern void fn_82441038(void *,void *,int,int);
static __forceinline int current(Sub_8242DD78 *s) {if(s->mgr->cur==-1) return 0;return s->mgr->tab[s->mgr->cur];}
void fn_8242DD78(char *o,int a,int b) {
 Sub_8242DD78 *s=(Sub_8242DD78 *)(*(char **)(o+0x174)+0x1c);char *base=*(char **)(o+0x174);void *p;
 if(*(int *)(*(int *)(base+0x5c)+0x1d4)!=-1 && (void *)s->mgr->tab[s->mgr->cur]!=0) p=*(void **)(*(int *)(current(s)+0x40)+0x114);else p=0;
 fn_82441038(base+0x68,p,a,b);
}
