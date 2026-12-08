struct DName {
  void *node;
  int stat : 8;
  unsigned int flags : 24;
};

extern "C" {
extern char *lbl_832635C0;

DName *fn_82F72738(DName *ret);
DName *fn_82F735D8(DName *self, char c);
DName *fn_82F73228(DName *self, const DName *o);
DName *fn_82F73680(DName *self, const char *s);
DName *fn_82F76E68(DName *ret);
DName *fn_82F73928(DName *ret, char c, const DName *d);
DName *fn_82F72DD0(DName *self, int st);
DName *fn_82F73988(DName *ret, int st, const DName *d);

DName *fn_82F74400(DName *ret, const DName *superType);
}

#define DN_isValid(d) ((d)->stat <= 1)

extern "C" DName *fn_82F74400(DName *ret, const DName *superType) {
  *ret = *superType;
  if (DN_isValid(ret) && *lbl_832635C0) {
    DName sc;
    fn_82F72738(&sc);
    {
      DName t1 = sc;
      fn_82F735D8(&t1, ' ');
      {
        DName t2 = t1;
        fn_82F73228(&t2, ret);
        *ret = t2;
      }
    }
    if (DN_isValid(ret)) {
      if (*lbl_832635C0 != '@') {
        fn_82F73680(ret, "{for ");
        while (DN_isValid(ret) && *lbl_832635C0 && *lbl_832635C0 != '@') {
          DName s;
          DName r;
          DName t3 = *fn_82F73928(&r, '`', fn_82F76E68(&s));
          fn_82F735D8(&t3, '\'');
          fn_82F73228(ret, &t3);
          if (*lbl_832635C0 == '@')
            lbl_832635C0++;
          if (DN_isValid(ret) && *lbl_832635C0 != '@')
            fn_82F73680(ret, "s ");
        }
        if (DN_isValid(ret)) {
          if (!*lbl_832635C0)
            fn_82F72DD0(ret, 1);
          fn_82F735D8(ret, '}');
        }
      }
      if (*lbl_832635C0 == '@')
        lbl_832635C0++;
    }
  } else if (DN_isValid(ret)) {
    DName e;
    *ret = *fn_82F73988(&e, 1, ret);
  }
  return ret;
}
