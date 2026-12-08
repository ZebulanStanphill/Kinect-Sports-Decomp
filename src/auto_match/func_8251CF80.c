typedef struct Vector_8251CF80 { int *a,*b,*c; } Vector_8251CF80;
typedef struct Entry_8251CF80 {void *object; int busy; char pad[0x28];} Entry_8251CF80;
typedef struct Global_8251CF80 {char pad[0x2c]; Entry_8251CF80 entries[4]; char pad2[0x124-0xec]; int (*callback)(unsigned *,int,Vector_8251CF80 *);} Global_8251CF80;
extern Global_8251CF80 lbl_832960A0;
extern void fn_8251CD18(void *);
extern int fn_8251CDF8(unsigned,unsigned *,int,Vector_8251CF80 *);
extern void fn_822314E8(Vector_8251CF80 *);
void fn_8251CF80(unsigned *p,int value,Vector_8251CF80 *v) {
 if(p && lbl_832960A0.callback && lbl_832960A0.callback(p,value,v)==0) goto done;
 {
 Entry_8251CF80 *it=&lbl_832960A0.entries[3];
 do {if(it->object && !it->busy) fn_8251CD18(it->object);--it;} while((int)it>=(int)lbl_832960A0.entries);
 }
 {
 Vector_8251CF80 tmp={0,0,0};
 if(&tmp!=v) {int *a=v->a,*b=v->b,*c=v->c;v->a=0;v->b=0;tmp.a=a;tmp.b=b;tmp.c=c;v->c=0;}
 fn_8251CDF8(0,p,value,&tmp);
 }
 done: fn_822314E8(v);
}
