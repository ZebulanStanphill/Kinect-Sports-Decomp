// One-time init of a 32-slot table (lbl_8326F5B8, preceded by a 4-word header
// lbl_8326F5A8), registered with fn_82A263F0; slot 0 then takes the value of
// fn_82A1BB18.
typedef struct Slot_8259A168 {
  int used;
  int handle;
  int index;
} Slot_8259A168;

extern Slot_8259A168 lbl_8326F5B8[32];
extern unsigned char lbl_8327F87E;
extern void fn_82A263F0(int a, int b, int c, Slot_8259A168 *slots, int d, int e,
                        int f);
extern int fn_82A1BB18(void);
extern char *fn_8259A230(void);
extern void fn_825269D0(char *p, int v);

void fn_8259A168(void) {
  int i;

  if (lbl_8327F87E == 0) {
    ((int *)lbl_8326F5B8)[-4] = 0;
    ((int *)lbl_8326F5B8)[-3] = 0;
    ((int *)lbl_8326F5B8)[-2] = 0;
    ((int *)lbl_8326F5B8)[-1] = 0;
    for (i = 0; i < 32; i++) {
      lbl_8326F5B8[i].used = 0;
      lbl_8326F5B8[i].handle = -1;
      lbl_8326F5B8[i].index = i;
    }
    lbl_8327F87E = 1;
    fn_82A263F0(0, -2, 0, lbl_8326F5B8, 0, 0, 0);
    lbl_8326F5B8[0].handle = fn_82A1BB18();
    lbl_8326F5B8[0].index = 0;
    fn_82A1BB18();
    fn_825269D0(fn_8259A230() + 0x1d, 0);
  }
}
