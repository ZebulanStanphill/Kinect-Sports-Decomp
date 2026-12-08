typedef struct { float pad, value, pad2[2], duration, pad3[3]; } Sample_824B1410;
typedef struct { int pad; Sample_824B1410 *begin,*end,*head; int pad2; unsigned count; int pad3; unsigned char flag; char pad4[7]; float threshold,total; } Buffer_824B1410;
typedef struct { char pad[0x3c]; Buffer_824B1410 *buffer; } Object_824B1410;
extern float lbl_821CC160;
static __forceinline Sample_824B1410 *at_824B1410(Buffer_824B1410 *p,unsigned offset) {
 if(offset<p->count) {
 Sample_824B1410 *head=p->head;
 int i=p->count-offset-1;
 if(i >= p->end-head) i-=p->end-p->begin;
 return head+i;
 }
 return 0;
}
static __forceinline void update_824B1410(Buffer_824B1410 *p,float total,float threshold) {
 if(p->count>3) {
 float first=at_824B1410(p,0)->value;
 unsigned i=0;
 float remain=total, sum=lbl_821CC160;
 while(remain>lbl_821CC160 && i<p->count-1) {
 ++i;
 remain-=at_824B1410(p,i)->duration;
 sum=at_824B1410(p,i)->duration+sum;
 }
 p->flag=(first-at_824B1410(p,i)->value)*(total/sum)>threshold;
 }
}
unsigned char fn_824B1410(Object_824B1410 *p) {
 update_824B1410(p->buffer,p->buffer->total,p->buffer->threshold);
 return p->buffer->flag;
}
