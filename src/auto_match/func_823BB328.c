extern void fn_82230110(void *, const char *);
extern void fn_82230300(void *, int, int);
extern void fn_82897BD8(void *, int);
extern void fn_82897DF8(void *, void *, void *);
extern int fn_828EA268();

void fn_823BB328(char *p)
{
  char s[6][32];
  char *q;
  fn_82230110(s[4], "SpectatorRegistrationFinalised");
  p[0x40] = 0;
  fn_82897DF8(p + 0x34, p, s[4]);
  fn_82230300(s[4], 1, 0);
  fn_82230110(s[2], "SpectatorStreamStartTime");
  fn_82897DF8(p + 0x8c, p, s[2]);
  fn_82230300(s[2], 1, 0);
  fn_82230110(s[0], "SpectatorStreamEndTime");
  fn_82897DF8(p + 0xe4, p, s[0]);
  fn_82230300(s[0], 1, 0);
  fn_82230110(s[1], "SpectatorFinishedSpectating");
  p[0x148] = 0;
  fn_82897DF8(p + 0x13c, p, s[1]);
  fn_82230300(s[1], 1, 0);
  fn_82230110(s[3], "SpectatorIsReadyForNextUpload");
  p[0x1a0] = 0;
  fn_82897DF8(p + 0x194, p, s[3]);
  fn_82230300(s[3], 1, 0);
  fn_82230110(s[5], "SpectatorSetReadySyncNum");
  q = p + 0x1ec;
  *(int *)(p + 0x1f8) = 0;
  *(int *)(p + 0x24c) = -1;
  p[0x244] = 1;
  *(int *)(p + 0x248) = 0;
  *(int *)(p + 0x250) = fn_828EA268();
  fn_82897DF8(q, p, s[5]);
  fn_82230300(s[5], 1, 0);
  fn_82897BD8(p + 0x34, 1);
  fn_82897BD8(p + 0x8c, 1);
  fn_82897BD8(p + 0xe4, 1);
  fn_82897BD8(p + 0x13c, 1);
  fn_82897BD8(p + 0x194, 1);
  fn_82897BD8(q, 1);
}
