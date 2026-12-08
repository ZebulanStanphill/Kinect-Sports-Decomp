extern void fn_82AB15D0();
extern char lbl_82196F10[];
void fn_82BBA050(int param_1,int param_2,int param_3,int param_4)
{
  if (param_4 >= 4 && param_4 <= 5) {
    fn_82AB15D0(0,"Assertion failed: %s (%s:%u)",lbl_82196F10,"E:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\compiler\\IR\\IRinst.hpp",0x6a3);
    return;
  }
  *(char *)(param_1 + (param_2 + 0x20) * 4 + param_3) = (char)param_4;
}
