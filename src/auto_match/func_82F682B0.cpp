typedef struct _tiddata {
    unsigned long _tid;
    unsigned long _thandle;
    int _terrno;
    unsigned long _tdoserrno;
} *_ptiddata;

extern "C" {
_ptiddata _getptd_noexit(void);
int fn_82F681D0(unsigned long oserrno);
extern int lbl_831BB648[2];
}

#define ErrnoNoMem (lbl_831BB648[0])
#define DoserrnoNoMem (*(unsigned long *)&lbl_831BB648[1])

static __forceinline int *_errno_(void)
{
    _ptiddata ptd = _getptd_noexit();
    if (!ptd)
        return &ErrnoNoMem;
    else
        return &ptd->_terrno;
}

static __forceinline unsigned long *__doserrno_(void)
{
    _ptiddata ptd = _getptd_noexit();
    if (!ptd)
        return &DoserrnoNoMem;
    else
        return &ptd->_tdoserrno;
}

extern "C" void fn_82F682B0(unsigned long oserrno)
{
    *__doserrno_() = oserrno;
    *_errno_() = fn_82F681D0(oserrno);
}
