extern int lbl_8320A8B8[];
extern void *lbl_8320A898;
extern void *fn_8263A890(void *src);
extern void fn_8262FE50(void *p);

void fn_82837980(void **out)
{
  if (lbl_8320A8B8[-1] != 0) {
    int off = lbl_8320A8B8[0] * 4;
    char *objects = (char *)&lbl_8320A8B8[-4];
    *out = *(void **)(objects + off);
    fn_8262FE50(*(void **)(objects + off));
  } else {
    *out = fn_8263A890(lbl_8320A898);
  }
}
