extern int lbl_8328223C;
extern unsigned char (*lbl_83282240)(void *);
extern void *fn_82A1BB18(void);
extern void *fn_8259A230(void *);
extern void fn_82A1F238(void *);
extern void fn_82522ED8(void *);
void fn_825B1878(void *p,int flags) {
    if(lbl_8328223C && !fn_8259A230(fn_82A1BB18()) && lbl_83282240(p))return;
    if(p) {
        if(flags&(int)0x80000000)fn_82A1F238(p);
        else fn_82522ED8(p);
    }
}
