extern unsigned int lbl_83215000,lbl_832177AC,lbl_832177B0; extern int lbl_83215A40; extern int fn_829F4E18(void);
int fn_829CB870(int result) { if(lbl_83215A40==0 && (lbl_83215000&0x80000000u)) return result; if(lbl_832177B0&0x80000000u) { lbl_832177AC=0; lbl_832177B0=0; } else { lbl_832177AC+=lbl_832177B0; if(lbl_832177AC&0x80000000u) lbl_832177AC=0; lbl_832177B0=0; } return fn_829F4E18(); }
