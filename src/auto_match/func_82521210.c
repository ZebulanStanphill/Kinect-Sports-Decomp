typedef unsigned short wchar16;

typedef struct Overlapped_82521210 {
  unsigned int InternalLow;
  unsigned int InternalHigh;
  unsigned int InternalContext;
  void *hEvent;
  void *pCompletionRoutine;
  unsigned int dwCompletionContext;
  unsigned int dwExtendedError;
} Overlapped_82521210;

typedef struct Globals_82521210 {
  int state;                              /* 0x000 */
  unsigned int busy;                      /* 0x004 */
  char pad008[0xc];                       /* 0x008 */
  Overlapped_82521210 kbOverlapped;       /* 0x014 */
  unsigned int kbUser;                    /* 0x030 */
  unsigned int kbFlags;                   /* 0x034 */
  wchar16 kbDefault[0x100];               /* 0x038 */
  wchar16 kbTitle[0x100];                 /* 0x238 */
  wchar16 kbDescription[0x100];           /* 0x438 */
  wchar16 *kbResult;                      /* 0x638 */
  unsigned int kbResultLength;            /* 0x63c */
  void (*kbDone)(int ok, void *context);  /* 0x640 */
  void *kbContext;                        /* 0x644 */
  Overlapped_82521210 uiOverlapped;       /* 0x648 */
  unsigned int uiArg0;                    /* 0x664 */
  unsigned int uiArg1;                    /* 0x668 */
  unsigned int uiArg2;                    /* 0x66c */
  unsigned __int64 uiArg3;                /* 0x670 */
  unsigned int uiArg4;                    /* 0x678 */
  int (*uiShow)(unsigned int, unsigned int, unsigned int, unsigned __int64, unsigned int,
                         Overlapped_82521210 *); /* 0x67c */
  unsigned int mpUser;                    /* 0x680 */
  unsigned int mpEntryPoint;              /* 0x684 */
  unsigned __int64 mpOfferId;             /* 0x688 */
  unsigned int mpCategories;              /* 0x690 */
  int pad694;                             /* 0x694 */
  unsigned char timing;                   /* 0x698 */
  float elapsed;                          /* 0x69c */
  int shortCount;                         /* 0x6a0 */
  int longCount;                          /* 0x6a4 */
} Globals_82521210;

extern Globals_82521210 lbl_83265A58;
extern float lbl_8327F880[];
extern float lbl_82191EA0[];
extern unsigned int fn_823AB478(unsigned int user);
extern int fn_82A1EF80(unsigned int user, unsigned int flags, wchar16 *def, wchar16 *title,
                                wchar16 *desc, wchar16 *result, unsigned int length, Overlapped_82521210 *ov);
extern int fn_82A1EF88(unsigned int userIndex, unsigned int entryPoint, unsigned __int64 offerId, unsigned int e);
extern int fn_82A1C098(Overlapped_82521210 *ov);
extern void fn_82521468(int state);

void fn_82521210(void)
{
  unsigned int user;
  int state;

  switch (lbl_83265A58.state) {
  case 2:
    user = fn_823AB478(lbl_83265A58.kbUser);
    if (fn_82A1EF80(user, lbl_83265A58.kbFlags, lbl_83265A58.kbDefault,
                    lbl_83265A58.kbTitle, lbl_83265A58.kbDescription, lbl_83265A58.kbResult,
                    lbl_83265A58.kbResultLength, &lbl_83265A58.kbOverlapped) != 5) {
      if (lbl_83265A58.state != 3) {
        fn_82521468(3);
      }
    }
    break;
  case 3:
    if (lbl_83265A58.kbOverlapped.InternalLow != 0x3e5) {
      lbl_83265A58.kbDone(fn_82A1C098(&lbl_83265A58.kbOverlapped) == 0, lbl_83265A58.kbContext);
      if (lbl_83265A58.state != 0) {
        fn_82521468(0);
      }
    }
    break;
  case 4:
    if (lbl_83265A58.uiShow(lbl_83265A58.uiArg0, lbl_83265A58.uiArg1, lbl_83265A58.uiArg2,
                            lbl_83265A58.uiArg3, lbl_83265A58.uiArg4, &lbl_83265A58.uiOverlapped) != 0) {
      if (lbl_83265A58.state != 5) {
        fn_82521468(5);
      }
    }
    break;
  case 5:
    if (lbl_83265A58.uiOverlapped.InternalLow != 0x3e5) {
      fn_82521468(0);
    }
    break;
  case 6:
    user = fn_823AB478(lbl_83265A58.mpUser);
    if (fn_82A1EF88(user, lbl_83265A58.mpEntryPoint, lbl_83265A58.mpOfferId,
                    lbl_83265A58.mpCategories) == 0) {
      if (lbl_83265A58.state != 7) {
        fn_82521468(7);
      }
    }
    break;
  }
  state = lbl_83265A58.state;
  if (lbl_83265A58.timing) {
    lbl_83265A58.elapsed = lbl_83265A58.elapsed + lbl_8327F880[5];
    if (state != 1 && lbl_83265A58.busy == 0) {
      if (lbl_83265A58.elapsed > lbl_82191EA0[0x124 / 4]) {
        lbl_83265A58.longCount++;
      } else {
        lbl_83265A58.shortCount++;
      }
      lbl_83265A58.timing = 0;
    }
  } else if (state == 1 || lbl_83265A58.busy != 0) {
    lbl_83265A58.timing = 1;
    lbl_83265A58.elapsed = 0.0f;
  }
}
