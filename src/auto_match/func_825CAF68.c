typedef unsigned char bool;
extern int fn_8284C850(int);
extern int fn_8284C858(int);
int fn_825CAF68(int object,float x,float y) {
  int width=fn_8284C850(*(int *)(*(int *)(*(int *)(object+0x54)+0x88)+0x14));
  int height=fn_8284C858(*(int *)(*(int *)(*(int *)(object+0x54)+0x88)+0x14));
  int data=*(int *)(object+0x54);
  float fy=(float)(height-1)*y;
  float fx=(float)(width-1)*x;
  int index=(int)fx + *(int *)(data+0xb4)*(int)fy;
  if (index<0 || index>= *(int *)(*(int *)(object+0x54)+0xb8)* *(int *)(*(int *)(object+0x54)+0xb4)) return 0;
  return *(unsigned char *)(*(int *)(data+0xc0)+index)!=0;
}
