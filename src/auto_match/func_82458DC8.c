typedef struct State_82458DC8 {float value; int begin,end; int *owner;} State_82458DC8;
extern char lbl_83296BD0[],lbl_83296BC0[];
extern int fn_82535298(int *,int,void *,void *);
extern void fn_82536288(int *);
extern void fn_82536218(const char *,float);
void fn_82458DC8(State_82458DC8 *o,float value) {
 float old=o->value;
 int tmp[1];
 if(value>0.0f && old==0.0f) tmp[0]=o->begin;
 else if(value==0.0f && old>0.0f) tmp[0]=o->end;
 else goto done;
 {

 tmp[0]=fn_82535298(tmp,*o->owner,lbl_83296BC0,lbl_83296BD0);
 fn_82536288(tmp);
 }
 done:
 fn_82536218("boxing_stunned",value*100.0f);
 o->value=value;
}
