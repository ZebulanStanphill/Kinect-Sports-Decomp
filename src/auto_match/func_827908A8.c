
typedef struct Item_827908A8 { int a,b,c; } Item_827908A8;
typedef struct Array_827908A8 { Item_827908A8 *data;unsigned size; } Array_827908A8;
extern int fn_8272C128(Item_827908A8 *,void *);
unsigned fn_827908A8(Array_827908A8 *self,void *key) {
 unsigned high,low,previous,mid;int cmp;
 if(self->size==0)return 0;
 low=0;high=self->size-1;previous=0;
 if(high!=0)do {if(high==-1)break;mid=(high+low)>>1;cmp=fn_8272C128(&self->data[mid],key);if(cmp==0)return mid;if(cmp<0){previous=low;low=mid+1;}else high=mid-1;}while(low<high);
 if(low==high && fn_8272C128(&self->data[low],key)==0)return low;
 if(previous<high){Item_827908A8 *data=self->data;do{if(fn_8272C128(&data[previous+1],key)>=0)break;previous++;}while(previous<high);}return previous;
}
