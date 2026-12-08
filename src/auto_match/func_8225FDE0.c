typedef struct Entry_8225FDE0 {
  unsigned char pad0[13];
  unsigned char max;
  unsigned char count;
  unsigned char pad1;
} Entry_8225FDE0;

extern Entry_8225FDE0 lbl_831CF2F0[];

int fn_8225FDE0(int index, int enable) {
  if (enable == 0) {
    return 1;
  }
  if (lbl_831CF2F0[index].max != 0 &&
      lbl_831CF2F0[index].count < lbl_831CF2F0[index].max) {
    lbl_831CF2F0[index].count++;
    return 1;
  }
  lbl_831CF2F0[index].count = 0;
  return 0;
}
