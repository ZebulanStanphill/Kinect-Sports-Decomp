typedef struct State_8306BEB8 { unsigned int words[254]; unsigned char locked; } State_8306BEB8;
extern char lbl_83265098[];
extern void RtlEnterCriticalSection(void *);
extern void RtlLeaveCriticalSection(void *);
extern unsigned int fn_8306BD90(State_8306BEB8 *);
void fn_8306BEB8(unsigned int seed,State_8306BEB8 *state) {
 int i; unsigned int mask,bit,*p;
 if(state->locked) RtlEnterCriticalSection(lbl_83265098);
 state->words[1]=seed; state->words[2]=0; state->words[3]=0x67;
 i=0xf9; p=state->words+254;
 do { *--p=fn_8306BD90(state); } while(--i>=0);
 mask=~0u; bit=0x80000000; p=state->words;
 do { p[7]=(p[7] & mask)|bit; mask>>=1; bit>>=1; p+=7; } while(bit);
 if(state->locked) RtlLeaveCriticalSection(lbl_83265098);
}
