extern void fn_82EEF310(void *);
void fn_82EECA80(char *p) {
 char *base=p-*(int *)(p-4);
 int *vt=*(int **)(base-0x44);
 fn_82EEF310(base+vt[2]+0x38);
}
