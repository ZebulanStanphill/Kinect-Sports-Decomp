typedef struct Pool_82BF94E0 {
    char pad[0x14];
    unsigned short available; /* 0x14 */
    char pad16[4];
    unsigned short head; /* 0x1a */
} Pool_82BF94E0;

extern Pool_82BF94E0 lbl_8322FD08;
extern unsigned short lbl_8322BCF8[0x2000];
extern void fn_82BF9498(unsigned int index);

unsigned int fn_82BF94E0(unsigned int requested)
{
    unsigned int available = lbl_8322FD08.available;
    unsigned int head = lbl_8322FD08.head;
    unsigned int total = available;
    unsigned int index = head;
    if (requested > total) {
        do {
            int count;
            unsigned short next;
            if (index == 0xffff) {
                goto failed;
            }
            count = 0;
            for (next = lbl_8322BCF8[0x1800 + index]; next != 0xfffe; next = lbl_8322BCF8[next]) {
                count++;
            }
            total += count;
            index = lbl_8322BCF8[0x1c00 + index];
        } while (requested > total);
        if (requested > lbl_8322FD08.available) {
            while (fn_82BF9498((unsigned short)head), requested > lbl_8322FD08.available) {
                head = lbl_8322FD08.head;
            }
        }
    }
    return 1;
failed:
    return 0;
}
