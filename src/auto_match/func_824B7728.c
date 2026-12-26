typedef struct State_824B7728 {
    char pad[0x14];
    int f14;
    int f18;
    int f1c;
    unsigned int f20;
    int f24;
    unsigned int f28;
} State_824B7728;

typedef struct Writer_824B7728 {
    char pad[0x14];
    int f14;
} Writer_824B7728;

extern State_824B7728 *fn_8225F160(void);
extern unsigned char fn_823AB478(void *);
extern Writer_824B7728 *fn_8245AE18(void);
extern void fn_8245AF50(Writer_824B7728 *, int);
extern void fn_8245AFC0(Writer_824B7728 *, int, int);
extern void fn_8245B050(Writer_824B7728 *, unsigned int, int);
extern void fn_8245B100(Writer_824B7728 *);
extern void fn_8245B168(Writer_824B7728 *, void *, int);
extern int fn_8245B1F0(void);
extern void fn_824B70F0(void);
extern unsigned char fn_82512508(void *);
extern unsigned char fn_828EA5F8(void *);
extern unsigned char fn_828EA610(void *);

void fn_824B7728(void *player, unsigned int mode, int count, int flag, unsigned int value,
                 unsigned short arg6, unsigned short arg7, unsigned short arg8)
{
    State_824B7728 *state;
    Writer_824B7728 *writer;
    unsigned int selected;
    unsigned short buf;

    selected = (count > 1) ? 4 : mode;
    state = fn_8225F160();
    state->f18 = 1;
    state->f1c = 0;
    state->f28 = selected;
    state->f20 = value;
    state->f24 = 0;
    if (fn_828EA610(player) == 0) {
        if (fn_828EA5F8(player) != 0 && fn_82512508(player) != 0) {
            writer = fn_8245AE18();
            if (fn_8245B1F0() != 0) {
                unsigned char id;
                fn_8245AF50(writer, 0x10);
                if (writer->f14 == 0) {
                    writer->f14 = 1;
                }
                id = fn_823AB478(player);
                fn_8245B050(writer, id, 4);
                fn_8245B050(writer, selected & 0xff, 4);
                fn_8245B050(writer, count & 0xff, 4);
                fn_8245B100(writer);
                *(unsigned char *)&buf = flag != 0;
                fn_8245B168(writer, &buf, 1);
                buf = (unsigned short)value;
                fn_8245B168(writer, &buf, 2);
                buf = arg6;
                fn_8245B168(writer, &buf, 2);
                buf = arg7;
                fn_8245B168(writer, &buf, 2);
                buf = arg8;
                fn_8245B168(writer, &buf, 2);
                fn_824B70F0();
                fn_8245AFC0(writer, 0, 0);
            }
        }
    }
}
