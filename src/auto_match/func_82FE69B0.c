typedef struct Message_82FE69B0 { short unused,kind; int x; int value; int y; char pad[32]; } Message_82FE69B0;
extern unsigned lbl_832642E4;
extern int fn_8300F0F8(void);
extern void fn_8300F208(unsigned,void *,int);
void fn_82FE69B0(int a,float value,int b) {
 Message_82FE69B0 p;
 unsigned short id;
 p.value=*(int *)&value; p.kind=2; p.x=a; p.y=b;
 id=fn_8300F0F8();
 fn_8300F208(lbl_832642E4,&p,id);
}
