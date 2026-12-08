typedef struct {char pad[40];char *list;} Obj_83008EB0;
int fn_83008EB0(Obj_83008EB0 *o) {char *l=o->list; short i;if(l) {for(i=0;i<48;i+=12) {if(*(int *)(l+i+12)!=-1)return 1;}}return 0;}