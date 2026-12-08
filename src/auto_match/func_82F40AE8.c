extern void fn_82EEF310(void *);
void fn_82F40AE8(char *p) {
 char *base=p-*(int *)(p-4);
 int *vt=*(int **)(base-0xc);
 fn_82EEF310(base+vt[2]+0x70);
}
