#include "xdk/vectorintrinsics.h"

extern void fn_82C49098();
extern int fn_82C493B0();
extern int fn_82C4E5E8();
extern int fn_82C531B8();
extern int fn_82C58408();
extern void fn_82C58FB8();
extern int fn_82C5CFF0();
extern int fn_82C5D578();
extern int fn_82C5E1D8();
extern void fn_82C9D918();
extern unsigned int lbl_820FC140[];
extern unsigned int lbl_820FD798[];

void fn_82C851E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;

    r25 = 0;
    r27 = r3;
    r24 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r25);
    if (((r4) == (0))) goto L_82C85210;
    r3 = (unsigned int)fn_82C5D578(r3);
    *(unsigned int *)(((char *)(r27) + (288))) = (unsigned int)(r3);
    goto L_82C85214;
L_82C85210:
    r3 = (unsigned int)fn_82C5D578(r3);
L_82C85214:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) != (5))) goto L_82C85684;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21536))));
    if (((r11) == (0))) goto L_82C85600;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21864))));
    if (((r11) == (0))) goto L_82C854C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (22252))));
    if (((r11) != (0))) goto L_82C854C0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r26 = 1;
    r29 = r25;
    r30 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C853B4;
    if (((r11) >= (1))) goto L_82C852C4;
L_82C8526C:
    if (((r11) == (0))) goto L_82C852C4;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C852B4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C852B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8526C;
L_82C852C4:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C852FC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C852FC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r29 = r25;
    *(unsigned int *)(((char *)(r27) + (21540))) = (unsigned int)(r30);
    r30 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C85374;
L_82C8531C:
    if (((r11) == (0))) goto L_82C85374;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85364;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85364:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8531C;
L_82C85374:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C853AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C853AC:
    *(unsigned int *)(((char *)(r27) + (21544))) = (unsigned int)(r30);
    goto L_82C85600;
L_82C853B4:
    if (((r11) >= (1))) goto L_82C85414;
L_82C853BC:
    if (((r11) == (0))) goto L_82C85414;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85404;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85404:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C853BC;
L_82C85414:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r3 = (r5 & 0xFFFFFFFFu);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85448;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85448:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C855DC;
L_82C85464:
    if (((r11) == (0))) goto L_82C855DC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C854AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C854AC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85464;
    goto L_82C855DC;
L_82C854C0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 2;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C8557C;
    if (((r11) >= (2))) goto L_82C8553C;
L_82C854E4:
    if (((r11) == (0))) goto L_82C8553C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8552C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8552C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C854E4;
L_82C8553C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85574;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85574:
    *(unsigned int *)(((char *)(r27) + (21868))) = (unsigned int)(r30);
    goto L_82C85600;
L_82C8557C:
    if (((r11) >= (2))) goto L_82C855DC;
L_82C85584:
    if (((r11) == (0))) goto L_82C855DC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C855CC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C855CC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85584;
L_82C855DC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    if (((int)(r8) >= (int)(0))) goto L_82C85600;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85600:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (22076))));
    if (((r11) == (0))) goto L_82C8561C;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = r27;
    r3 = (unsigned int)fn_82C5CFF0(r3, r4, r5);
L_82C8561C:
    if (((r24) == (0))) goto L_82C85628;
    *(unsigned int *)(((char *)(r27) + (22232))) = (unsigned int)(r25);
L_82C85628:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (14836))));
    if (((int)(r11) <= (int)(0))) goto L_82C85644;
    if (((r24) == (0))) goto L_82C85678;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21684))));
    *(unsigned int *)(((char *)(r27) + (21676))) = (unsigned int)(r11);
L_82C85644:
    if (((r24) == (0))) goto L_82C85678;
    r6 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r4 = r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (24688))));
    fn_82C49098(r3);
    r5 = ((unsigned int)stack) + (96);
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82C493B0(r3, r4, r5);
    if (((r3) != (0))) goto L_82C87D64;
L_82C85678:
    r3 = 0;
    return;
L_82C85684:
    if (((r11) == (0))) goto L_82C856A4;
    if (((r11) == (1))) goto L_82C856A4;
    if (((r11) == (4))) goto L_82C856A4;
    if (((r11) != (2))) goto L_82C87D60;
L_82C856A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21552))));
    if (((r11) == (0))) goto L_82C8572C;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (8))) goto L_82C85708;
L_82C856C8:
    if (((r11) == (0))) goto L_82C85708;
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r11 & 0xFFFFFFFFu);
    r7 = r10 - r11;
    r6 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r30 - r11;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r6);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r7);
    if (((int)(r7) >= (int)(0))) goto L_82C856F8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C856F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C856C8;
L_82C85708:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C8572C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8572C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21536))));
    r26 = 1;
    if (((r11) == (0))) goto L_82C85B0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21864))));
    if (((r11) == (0))) goto L_82C859CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (22252))));
    if (((r11) != (0))) goto L_82C859CC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C858C0;
    if (((r11) >= (1))) goto L_82C857D0;
L_82C85778:
    if (((r11) == (0))) goto L_82C857D0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C857C0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C857C0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85778;
L_82C857D0:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85808;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85808:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r29 = r25;
    *(unsigned int *)(((char *)(r27) + (21540))) = (unsigned int)(r30);
    r30 = r26;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C85880;
L_82C85828:
    if (((r11) == (0))) goto L_82C85880;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85870;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85870:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85828;
L_82C85880:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C858B8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C858B8:
    *(unsigned int *)(((char *)(r27) + (21544))) = (unsigned int)(r30);
    goto L_82C85B0C;
L_82C858C0:
    if (((r11) >= (1))) goto L_82C85920;
L_82C858C8:
    if (((r11) == (0))) goto L_82C85920;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85910;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85910:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C858C8;
L_82C85920:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r3 = (r5 & 0xFFFFFFFFu);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85954;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85954:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C85AE8;
L_82C85970:
    if (((r11) == (0))) goto L_82C85AE8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C859B8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C859B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85970;
    goto L_82C85AE8;
L_82C859CC:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 2;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C85A88;
    if (((r11) >= (2))) goto L_82C85A48;
L_82C859F0:
    if (((r11) == (0))) goto L_82C85A48;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85A38;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85A38:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C859F0;
L_82C85A48:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85A80;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85A80:
    *(unsigned int *)(((char *)(r27) + (21868))) = (unsigned int)(r30);
    goto L_82C85B0C;
L_82C85A88:
    if (((r11) >= (2))) goto L_82C85AE8;
L_82C85A90:
    if (((r11) == (0))) goto L_82C85AE8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85AD8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85AD8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85A90;
L_82C85AE8:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    if (((int)(r8) >= (int)(0))) goto L_82C85B0C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85B0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (22076))));
    if (((r11) == (0))) goto L_82C85B28;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = r27;
    r3 = (unsigned int)fn_82C5CFF0(r3, r4, r5);
L_82C85B28:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C85B9C;
L_82C85B44:
    if (((r11) == (0))) goto L_82C85B9C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85B8C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85B8C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85B44;
L_82C85B9C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85BD4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85BD4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21864))));
    *(unsigned int *)(((char *)(r27) + (3960))) = (unsigned int)(r30);
    if (((r11) == (0))) goto L_82C85D24;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C85CA0;
    if (((r11) >= (1))) goto L_82C85C60;
L_82C85C08:
    if (((r11) == (0))) goto L_82C85C60;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85C50;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85C50:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85C08;
L_82C85C60:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85C98;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85C98:
    *(unsigned int *)(((char *)(r27) + (21676))) = (unsigned int)(r30);
    goto L_82C85D24;
L_82C85CA0:
    if (((r11) >= (1))) goto L_82C85D00;
L_82C85CA8:
    if (((r11) == (0))) goto L_82C85D00;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85CF0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85CF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85CA8;
L_82C85D00:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C85D24;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85D24:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 5;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (5))) goto L_82C85D98;
L_82C85D40:
    if (((r11) == (0))) goto L_82C85D98;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85D88;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85D88:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85D40;
L_82C85D98:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85DD0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85DD0:
    if (((r24) == (0))) goto L_82C85DDC;
    *(unsigned int *)(((char *)(r27) + (4008))) = (unsigned int)(r30);
L_82C85DDC:
    if (((int)(r30) > (int)(8))) goto L_82C85F28;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C85EA0;
    if (((r11) >= (1))) goto L_82C85E60;
L_82C85E08:
    if (((r11) == (0))) goto L_82C85E60;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85E50;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85E50:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85E08;
L_82C85E60:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85E98;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85E98:
    *(unsigned int *)(((char *)(r27) + (252))) = (unsigned int)(r30);
    goto L_82C85F34;
L_82C85EA0:
    if (((r11) >= (1))) goto L_82C85F00;
L_82C85EA8:
    if (((r11) == (0))) goto L_82C85F00;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85EF0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85EF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85EA8;
L_82C85F00:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C85F34;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
    goto L_82C85F34;
L_82C85F28:
    if (((r24) == (0))) goto L_82C85F34;
    *(unsigned int *)(((char *)(r27) + (252))) = (unsigned int)(r25);
L_82C85F34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3480))));
    if (((r11) == (0))) goto L_82C86080;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C85FFC;
    if (((r11) >= (1))) goto L_82C85FBC;
L_82C85F64:
    if (((r11) == (0))) goto L_82C85FBC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C85FAC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85FAC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C85F64;
L_82C85FBC:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C85FF4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C85FF4:
    *(unsigned int *)(((char *)(r27) + (3468))) = (unsigned int)(r30);
    goto L_82C86080;
L_82C85FFC:
    if (((r11) >= (1))) goto L_82C8605C;
L_82C86004:
    if (((r11) == (0))) goto L_82C8605C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8604C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8604C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86004;
L_82C8605C:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C86080;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86080:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3472))));
    if (((r11) != (0))) goto L_82C860D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4008))));
    if (((int)(r11) > (int)(8))) goto L_82C860AC;
    if (((r24) == (0))) goto L_82C860A4;
    *(unsigned int *)(((char *)(r27) + (3468))) = (unsigned int)(r26);
L_82C860A4:
    r9 = r11;
    goto L_82C860D4;
L_82C860AC:
    if (((r24) == (0))) goto L_82C860B8;
    *(unsigned int *)(((char *)(r27) + (3468))) = (unsigned int)(r25);
L_82C860B8:
    r9 = (unsigned int)&lbl_820FC140;
    r10 = (r11 << 2);
    r11 = (unsigned int)&lbl_820FC140;
    r8 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (-4))));
    goto L_82C860D4;
L_82C860D0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4008))));
L_82C860D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3008))));
    *(unsigned int *)(((char *)(r27) + (248))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r27) + (3004))) = (unsigned int)(r25);
    if (((r11) == (0))) goto L_82C8611C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) == (2))) goto L_82C8611C;
    if (((int)(r9) < (int)(9))) goto L_82C86104;
    *(unsigned int *)(((char *)(r27) + (3004))) = (unsigned int)(r26);
    goto L_82C8611C;
L_82C86104:
    if (((r11) == (0))) goto L_82C86114;
    if (((r11) != (4))) goto L_82C8611C;
L_82C86114:
    r11 = 7;
    *(unsigned int *)(((char *)(r27) + (3004))) = (unsigned int)(r11);
L_82C8611C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3468))));
    r11 = r27 + (4048);
    if (((r10) != (0))) goto L_82C86130;
    r11 = r27 + (5328);
L_82C86130:
    *(unsigned int *)(((char *)(r27) + (6608))) = (unsigned int)(r11);
    r11 = r27 + (6624);
    if (((r10) != (0))) goto L_82C86144;
    r11 = r27 + (10720);
L_82C86144:
    *(unsigned int *)(((char *)(r27) + (14816))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    *(unsigned int *)(((char *)(r27) + (248))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) != (0))) goto L_82C87D60;
    if (((int)(r9) <= (int)(0))) goto L_82C87D60;
    if (((int)(r9) > (int)(31))) goto L_82C87D60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21572))));
    if (((r11) == (0))) goto L_82C86224;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = 2;
    r29 = r25;
    r11 = r10 + (16);
    if (((r11) >= (2))) goto L_82C861E8;
L_82C86190:
    if (((r11) == (0))) goto L_82C861E8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C861D8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C861D8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86190;
L_82C861E8:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86220;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86220:
    *(unsigned int *)(((char *)(r27) + (21576))) = (unsigned int)(r30);
L_82C86224:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) != (2))) goto L_82C863C0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 3;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (3))) goto L_82C862A4;
L_82C8624C:
    if (((r11) == (0))) goto L_82C862A4;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86294;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86294:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8624C;
L_82C862A4:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C862DC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C862DC:
    if (((r30) != (7))) goto L_82C863A4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 4;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (4))) goto L_82C86358;
L_82C86300:
    if (((r11) == (0))) goto L_82C86358;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86348;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86348:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86300;
L_82C86358:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86390;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86390:
    if (((int)(r30) >= (int)(14))) goto L_82C87D60;
    r5 = 1;
    r4 = r30 + (112);
    goto L_82C863AC;
L_82C863A4:
    r5 = 0;
    r4 = r30;
L_82C863AC:
    r6 = r24;
    r3 = r27;
    r3 = (unsigned int)fn_82C5E1D8(r3, r4, r5, r6);
    if (((r3) != (0))) goto L_82C87D64;
L_82C863C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4008))));
    if (((int)(r11) > (int)(8))) goto L_82C863E4;
    if (((r24) == (0))) goto L_82C863E4;
    r11 = r27 + (2872);
    r10 = r27 + (2828);
    *(unsigned int *)(((char *)(r27) + (2940))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (2952))) = (unsigned int)(r10);
L_82C863E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) == (0))) goto L_82C8753C;
    if (((r11) == (4))) goto L_82C8753C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21568))));
    r4 = r25;
    if (((r11) == (0))) goto L_82C86628;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C8647C;
L_82C86424:
    if (((r11) == (0))) goto L_82C8647C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8646C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8646C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86424;
L_82C8647C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r28 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C864B4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C864B4:
    r4 = r28;
    if (((r28) == (0))) goto L_82C86570;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C86534;
L_82C864DC:
    if (((r11) == (0))) goto L_82C86534;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86524;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86524:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C864DC;
L_82C86534:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C8656C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8656C:
    r4 = r30 + r28;
L_82C86570:
    if (((r4) != (2))) goto L_82C86628;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C865EC;
L_82C86594:
    if (((r11) == (0))) goto L_82C865EC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C865DC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C865DC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86594;
L_82C865EC:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86624;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86624:
    r4 = r30 + (2);
L_82C86628:
    r3 = r27;
    r3 = (unsigned int)fn_82C531B8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (408))));
    if (((r11) != (1))) goto L_82C86648;
    *(unsigned int *)(((char *)(r27) + (22232))) = (unsigned int)(r11);
    goto L_82C86654;
L_82C86648:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (22232))));
    if (((int)(r11) < (int)(r10))) goto L_82C85678;
L_82C86654:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21660))));
    if (((r11) == (0))) goto L_82C868AC;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C866D4;
L_82C8667C:
    if (((r11) == (0))) goto L_82C866D4;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C866C4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C866C4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8667C;
L_82C866D4:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C8670C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8670C:
    *(unsigned int *)(((char *)(r27) + (21664))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_82C867D0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C8678C;
L_82C86734:
    if (((r11) == (0))) goto L_82C8678C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8677C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8677C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86734;
L_82C8678C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C867C4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C867C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21664))));
    r11 = r11 + r30;
    *(unsigned int *)(((char *)(r27) + (21664))) = (unsigned int)(r11);
L_82C867D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21664))));
    if (((r11) != (2))) goto L_82C86894;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C86850;
L_82C867F8:
    if (((r11) == (0))) goto L_82C86850;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86840;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86840:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C867F8;
L_82C86850:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86888;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86888:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21664))));
    r11 = r11 + r30;
    *(unsigned int *)(((char *)(r27) + (21664))) = (unsigned int)(r11);
L_82C86894:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21664))));
    r10 = (unsigned int)((int)r11 >> 1);
    r9 = (r11 & 0x1u);
    r8 = (r10 & 0x1u);
    *(unsigned int *)(((char *)(r27) + (21668))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r27) + (21672))) = (unsigned int)(r8);
L_82C868AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) != (2))) goto L_82C868C0;
    *(unsigned int *)(((char *)(r27) + (4016))) = (unsigned int)(r26);
    goto L_82C86978;
L_82C868C0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C86934;
L_82C868DC:
    if (((r11) == (0))) goto L_82C86934;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86924;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86924:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C868DC;
L_82C86934:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C8696C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8696C:
    r10 = ((r11 >> 5) & 0x00000001u);
    *(unsigned int *)(((char *)(r27) + (4016))) = (unsigned int)(r10);
L_82C86978:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    *(unsigned int *)(((char *)(r27) + (4020))) = (unsigned int)(r25);
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C869F0;
L_82C86998:
    if (((r11) == (0))) goto L_82C869F0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C869E0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C869E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86998;
L_82C869F0:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86A28;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86A28:
    if (((r30) == (0))) goto L_82C86A40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) == (2))) goto L_82C86A40;
    *(unsigned int *)(((char *)(r27) + (4020))) = (unsigned int)(r26);
L_82C86A40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4020))));
    if (((r11) == (0))) goto L_82C86CE4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 6;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C86BB8;
    if (((r11) >= (6))) goto L_82C86AC8;
L_82C86A70:
    if (((r11) == (0))) goto L_82C86AC8;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86AB8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86AB8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86A70;
L_82C86AC8:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86B00;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86B00:
    *(unsigned int *)(((char *)(r27) + (4028))) = (unsigned int)(r30);
    r30 = 6;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (6))) goto L_82C86B78;
L_82C86B20:
    if (((r11) == (0))) goto L_82C86B78;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86B68;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86B68:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86B20;
L_82C86B78:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86BB0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86BB0:
    *(unsigned int *)(((char *)(r27) + (4032))) = (unsigned int)(r30);
    goto L_82C86CE4;
L_82C86BB8:
    if (((r11) >= (6))) goto L_82C86C18;
L_82C86BC0:
    if (((r11) == (0))) goto L_82C86C18;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86C08;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86C08:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86BC0;
L_82C86C18:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r3 = (r5 & 0xFFFFFFFFu);
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86C4C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86C4C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 6;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (6))) goto L_82C86CC0;
L_82C86C68:
    if (((r11) == (0))) goto L_82C86CC0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86CB0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86CB0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86C68;
L_82C86CC0:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C86CE4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86CE4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) != (2))) goto L_82C86D58;
    r4 = 3;
    r3 = r27;
    r3 = (unsigned int)fn_82C58408(r3, r4);
    if (((r3) != (0))) goto L_82C87D64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (14868))));
    if (((r11) == (0))) goto L_82C86D58;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    if (((int)(r10) <= (int)(0))) goto L_82C86D58;
L_82C86D24:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r10 & 0x80000000u);
    if (((r8) == (0))) goto L_82C86D3C;
    r10 = (r10 & 0xFFFFFF1Fu) | ((((r26 << 5) | (r26 >> 27))) & 0x000000E0u);
    goto L_82C86D40;
L_82C86D3C:
    r10 = ((r10) & 0xFFFFFF1Fu);
L_82C86D40:
    r9 = r9 + (1);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r11 = r11 + (24);
    if (((int)(r9) < (int)(r10))) goto L_82C86D24;
L_82C86D58:
    r4 = 0;
    r3 = r27;
    r3 = (unsigned int)fn_82C58408(r3, r4);
    if (((r3) != (0))) goto L_82C87D64;
    *(unsigned int *)(((char *)(r27) + (452))) = (unsigned int)(r26);
    r30 = 2;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (2))) goto L_82C86DE4;
L_82C86D8C:
    if (((r11) == (0))) goto L_82C86DE4;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86DD4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86DD4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86D8C;
L_82C86DE4:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86E1C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86E1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4016))));
    r11 = r30 + (5193);
    if (((r11) == (0))) goto L_82C86E30;
    r11 = r30 + (5209);
L_82C86E30:
    r10 = (r11 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 2;
    r29 = r25;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    *(unsigned int *)(((char *)(r27) + (20768))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (2))) goto L_82C86EB0;
L_82C86E58:
    if (((r11) == (0))) goto L_82C86EB0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86EA0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86EA0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86E58;
L_82C86EB0:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86EE8;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86EE8:
    r11 = r30 + (600);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 3;
    r10 = (r11 << 2);
    r29 = r25;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    *(unsigned int *)(((char *)(r27) + (2380))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (3))) goto L_82C86F6C;
L_82C86F14:
    if (((r11) == (0))) goto L_82C86F6C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C86F5C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86F5C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86F14;
L_82C86F6C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C86FA4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C86FA4:
    r11 = r30 + (5430);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 2;
    r10 = (r11 << 2);
    r29 = r25;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    *(unsigned int *)(((char *)(r27) + (21712))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r27) + (21716))) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (2))) goto L_82C8702C;
L_82C86FD4:
    if (((r11) == (0))) goto L_82C8702C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8701C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8701C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C86FD4;
L_82C8702C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87064;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87064:
    r11 = r30 + (5248);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4016))));
    r9 = (r11 << 2);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r27))));
    *(unsigned int *)(((char *)(r27) + (20988))) = (unsigned int)(r8);
    if (((r10) == (0))) goto L_82C8708C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (288))));
    if (((r11) != (2))) goto L_82C87148;
L_82C8708C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 2;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (2))) goto L_82C87100;
L_82C870A8:
    if (((r11) == (0))) goto L_82C87100;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C870F0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C870F0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C870A8;
L_82C87100:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87138;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87138:
    r11 = r30 + (5243);
    r10 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    *(unsigned int *)(((char *)(r27) + (20968))) = (unsigned int)(r9);
L_82C87148:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4040))));
    if (((r11) == (0))) goto L_82C87160;
    r4 = 1;
    r3 = r27;
    fn_82C58FB8(r3);
L_82C87160:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (440))));
    if (((r11) == (0))) goto L_82C872F0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C871E0;
L_82C87188:
    if (((r11) == (0))) goto L_82C871E0;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C871D0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C871D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87188;
L_82C871E0:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87218;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87218:
    if (((r30) != (1))) goto L_82C872E8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = 2;
    *(unsigned int *)(((char *)(r27) + (332))) = (unsigned int)(r25);
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (2))) goto L_82C87298;
L_82C87240:
    if (((r11) == (0))) goto L_82C87298;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87288;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87288:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87240;
L_82C87298:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C872D0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C872D0:
    r11 = (unsigned int)&lbl_820FD798;
    r10 = (r30 << 2);
    r9 = (unsigned int)&lbl_820FD798;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    *(unsigned int *)(((char *)(r27) + (340))) = (unsigned int)(r8);
    goto L_82C872F4;
L_82C872E8:
    *(unsigned int *)(((char *)(r27) + (332))) = (unsigned int)(r26);
    goto L_82C872F4;
L_82C872F0:
    *(unsigned int *)(((char *)(r27) + (332))) = (unsigned int)(r25);
L_82C872F4:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) != (0))) goto L_82C87D60;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r30 = r26;
    r29 = r25;
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C87374;
L_82C8731C:
    if (((r11) == (0))) goto L_82C87374;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87364;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87364:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8731C;
L_82C87374:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C873AC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C873AC:
    *(unsigned int *)(((char *)(r27) + (2964))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_82C87470;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C8742C;
L_82C873D4:
    if (((r11) == (0))) goto L_82C8742C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8741C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8741C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C873D4;
L_82C8742C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87464;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87464:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2964))));
    r11 = r11 + r30;
    *(unsigned int *)(((char *)(r27) + (2964))) = (unsigned int)(r11);
L_82C87470:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2964))));
    r30 = r26;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r29 = r25;
    *(unsigned int *)(((char *)(r27) + (2972))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (2968))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (2984))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (2976))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (2980))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C874FC;
L_82C874A4:
    if (((r11) == (0))) goto L_82C874FC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C874EC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C874EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C874A4;
L_82C874FC:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87534;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87534:
    *(unsigned int *)(((char *)(r27) + (2092))) = (unsigned int)(r30);
    goto L_82C87D50;
L_82C8753C:
    r4 = 2;
    r3 = r27;
    r3 = (unsigned int)fn_82C58408(r3, r4);
    if (((r3) != (0))) goto L_82C87D64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20692))));
    if (((r11) == (0))) goto L_82C875A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r25;
    if (((int)(r11) <= (int)(0))) goto L_82C875A0;
    r11 = r25;
L_82C87570:
    if (((r24) == (0))) goto L_82C8758C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = r8;
    r7 = (r7 & 0xFFFEFFFFu) | ((((r8 << 17) | (r8 >> 15))) & 0x00010000u);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
L_82C8758C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r9 + (1);
    r11 = r11 + (24);
    if (((int)(r9) < (int)(r10))) goto L_82C87570;
L_82C875A0:
    r4 = 4;
    r3 = r27;
    r3 = (unsigned int)fn_82C58408(r3, r4);
    if (((r3) != (0))) goto L_82C87D64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20708))));
    if (((r11) == (0))) goto L_82C87608;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r25;
    if (((int)(r11) <= (int)(0))) goto L_82C87608;
    r11 = r25;
L_82C875D4:
    if (((r24) == (0))) goto L_82C875F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = r8;
    r7 = (r7 & 0xFFFFFFF7u) | ((((r8 << 4) | (r8 >> 28))) & 0x00000008u);
    r6 = ((r7) & 0xFFFFFFEFu);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r6);
L_82C875F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r9 + (1);
    r11 = r11 + (24);
    if (((int)(r9) < (int)(r10))) goto L_82C875D4;
L_82C87608:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3004))));
    r10 = ((r11) & 0x00000002u);
    if (((r10) == (0))) goto L_82C87874;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C8768C;
L_82C87634:
    if (((r11) == (0))) goto L_82C8768C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8767C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8767C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87634;
L_82C8768C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C876C4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C876C4:
    if (((r30) != (0))) goto L_82C87710;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r10 = r25;
    *(unsigned int *)(((char *)(r27) + (3004))) = (unsigned int)(r25);
    if (((int)(r11) <= (int)(0))) goto L_82C878F8;
    r11 = r25;
L_82C876E4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r10 = r10 + (1);
    r9 = r9 + r11;
    r11 = r11 + (24);
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    r7 = ((r8) & 0xFFFFF7FFu);
    *(unsigned int *)((r9)) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    if (((int)(r10) < (int)(r6))) goto L_82C876E4;
    goto L_82C878F8;
L_82C87710:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C87784;
L_82C8772C:
    if (((r11) == (0))) goto L_82C87784;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87774;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87774:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C8772C;
L_82C87784:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C877BC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C877BC:
    if (((r30) != (0))) goto L_82C8780C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r25;
    *(unsigned int *)(((char *)(r27) + (3004))) = (unsigned int)(r26);
    if (((int)(r11) <= (int)(0))) goto L_82C878F8;
    r11 = r25;
L_82C877DC:
    if (((r24) == (0))) goto L_82C877F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = r8 | 0x800u;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
L_82C877F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r9 + (1);
    r11 = r11 + (24);
    if (((int)(r9) < (int)(r10))) goto L_82C877DC;
    goto L_82C878F8;
L_82C8780C:
    r4 = 5;
    r3 = r27;
    r3 = (unsigned int)fn_82C58408(r3, r4);
    if (((r3) != (0))) goto L_82C87D64;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (21644))));
    if (((r11) == (0))) goto L_82C878F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r25;
    if (((int)(r11) <= (int)(0))) goto L_82C878F8;
    r11 = r25;
L_82C87840:
    if (((r24) == (0))) goto L_82C8785C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = r8;
    r7 = (r7 & 0xFFFFF7FFu) | ((((r8 << 12) | (r8 >> 20))) & 0x00000800u);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
L_82C8785C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r9 + (1);
    r11 = r11 + (24);
    if (((int)(r9) < (int)(r10))) goto L_82C87840;
    goto L_82C878F8;
L_82C87874:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r25;
    if (((r11) == (0))) goto L_82C878C0;
    if (((int)(r11) <= (int)(0))) goto L_82C878F8;
    r11 = r25;
L_82C87890:
    if (((r24) == (0))) goto L_82C878A8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = r8 | 0x800u;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
L_82C878A8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r9 + (1);
    r11 = r11 + (24);
    if (((int)(r9) < (int)(r10))) goto L_82C87890;
    goto L_82C878F8;
L_82C878C0:
    if (((int)(r11) <= (int)(0))) goto L_82C878F8;
    r11 = r25;
L_82C878CC:
    if (((r24) == (0))) goto L_82C878E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (272))));
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r7 = ((r8) & 0xFFFFF7FFu);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
L_82C878E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (144))));
    r9 = r9 + (1);
    r11 = r11 + (24);
    if (((int)(r9) < (int)(r10))) goto L_82C878CC;
L_82C878F8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C8796C;
L_82C87914:
    if (((r11) == (0))) goto L_82C8796C;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C8795C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C8795C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87914;
L_82C8796C:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C879A4;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C879A4:
    *(unsigned int *)(((char *)(r27) + (2964))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_82C87A68;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C87A24;
L_82C879CC:
    if (((r11) == (0))) goto L_82C87A24;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87A14;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87A14:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C879CC;
L_82C87A24:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87A5C;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87A5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2964))));
    r11 = r11 + r30;
    *(unsigned int *)(((char *)(r27) + (2964))) = (unsigned int)(r11);
L_82C87A68:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C87ADC;
L_82C87A84:
    if (((r11) == (0))) goto L_82C87ADC;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87ACC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87ACC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87A84;
L_82C87ADC:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87B14;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87B14:
    *(unsigned int *)(((char *)(r27) + (2976))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_82C87BD8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r11) >= (1))) goto L_82C87B94;
L_82C87B3C:
    if (((r11) == (0))) goto L_82C87B94;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87B84;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87B84:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87B3C;
L_82C87B94:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87BCC;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87BCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2976))));
    r11 = r11 + r30;
    *(unsigned int *)(((char *)(r27) + (2976))) = (unsigned int)(r11);
L_82C87BD8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2976))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r30 = r26;
    r29 = r25;
    *(unsigned int *)(((char *)(r27) + (2980))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (2984))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r24) == (0))) goto L_82C87CA0;
    if (((r11) >= (1))) goto L_82C87C60;
L_82C87C08:
    if (((r11) == (0))) goto L_82C87C60;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87C50;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87C50:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87C08;
L_82C87C60:
    r11 = (unsigned int)(64 - (int)r30);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r8 = (r30 & 0xFFFFFFFFu);
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = r10 - r30;
    r5 = (unsigned int)((unsigned __int64)r9 >> (r7 & 63));
    r11 = (r5 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r6);
    r4 = (unsigned int)((unsigned __int64)r9 << (r8 & 63));
    r30 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r4);
    if (((int)(r6) >= (int)(0))) goto L_82C87C98;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87C98:
    *(unsigned int *)(((char *)(r27) + (2092))) = (unsigned int)(r30);
    goto L_82C87D24;
L_82C87CA0:
    if (((r11) >= (1))) goto L_82C87D00;
L_82C87CA8:
    if (((r11) == (0))) goto L_82C87D00;
    r9 = (unsigned int)(64 - (int)r11);
    r8 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r7 = (r11 & 0xFFFFFFFFu);
    r6 = (r9 & 0xFFFFFFFFu);
    r30 = r30 - r11;
    r5 = (unsigned int)((unsigned __int64)r8 >> (r6 & 63));
    r4 = (r5 & 0xFFFFFFFFu);
    r3 = r10 - r11;
    r11 = (r4 << (r30 & 31));
    r10 = (unsigned int)((unsigned __int64)r8 << (r7 & 63));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r3);
    r29 = r11 + r29;
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r10);
    if (((int)(r3) >= (int)(0))) goto L_82C87CF0;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87CF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r10 + (16);
    if (((r30) > (r11))) goto L_82C87CA8;
L_82C87D00:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    r9 = (r30 & 0xFFFFFFFFu);
    r8 = r10 - r30;
    r7 = (unsigned int)((unsigned __int64)r11 << (r9 & 63));
    *(unsigned __int64 *)((r31)) = (unsigned __int64)(r7);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r8);
    if (((int)(r8) >= (int)(0))) goto L_82C87D24;
    r3 = r31;
    r3 = (unsigned int)fn_82C4E5E8(r3, r4, r5);
L_82C87D24:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4040))));
    r3 = r27;
    if (((r11) == (0))) goto L_82C87D40;
    r4 = 0;
    fn_82C58FB8(r3);
    goto L_82C87D44;
L_82C87D40:
    fn_82C9D918(r3);
L_82C87D44:
    if (((r24) == (0))) goto L_82C87D50;
    *(unsigned int *)(((char *)(r27) + (22232))) = (unsigned int)(r25);
L_82C87D50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (84))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) == (0))) goto L_82C85644;
L_82C87D60:
    r3 = 1;
L_82C87D64:
    return;
}
