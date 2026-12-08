typedef struct Entry_83015270 {unsigned key;int pad;unsigned other;int kind;unsigned payload;unsigned x,y;} Entry_83015270;
typedef struct Vec_83015270 {Entry_83015270 *first,*last,*end;} Vec_83015270;
extern unsigned lbl_831BC768;extern void fn_82FA5190(unsigned,unsigned);extern void fn_83015060(void *,Vec_83015270 *,Entry_83015270 **);
void fn_83015270(unsigned self,unsigned key,int kind,unsigned other){
 Vec_83015270 *v=(Vec_83015270 *)(self+0x88);Entry_83015270 *it=v->first,*p=it;struct {Entry_83015270 *p;} result;
 if(p==v->last)return;do {
  if(p->key==key)if(p->kind==kind)if(p->other==other)break;
  p++;
 }while(p!=v->last);
 it=p;
 if(p==v->last)return;
 if(p->payload){fn_82FA5190(lbl_831BC768,p->payload);p->payload=0;}
 p->x=0;p->y=0;fn_83015060(&result,v,&it);
}
