static __forceinline int compareId(const unsigned char *left, const unsigned char *right)
{
    const unsigned char *end = left + 16;
    int diff;
    do {
        diff = *left - *right;
        if (diff)
            break;
        ++left;
        ++right;
    } while (left != end);
    return diff;
}

typedef struct {
    unsigned int words[4];
} FormatId;

extern int fn_82E25F80();
extern int fn_82E263C0();
extern int fn_82E26518();
extern int fn_82E26710();
extern void fn_82E26E28();
extern void fn_82E26FD0();
extern void fn_82E27D58();
extern int fn_82E4FE08();
extern int memset();
extern unsigned int lbl_821533D8[];
extern unsigned int lbl_821533E8[];
extern unsigned int lbl_82153408[];
extern unsigned int lbl_82153448[];
extern unsigned int lbl_82153478[];
extern unsigned int lbl_82153488[];
extern unsigned int lbl_821534B8[];
extern unsigned int lbl_82153578[];
extern unsigned int lbl_82153588[];
extern unsigned int lbl_82153598[];
extern unsigned int lbl_821535B8[];
extern unsigned int lbl_821535D8[];
extern unsigned int lbl_821535E8[];
extern unsigned int lbl_821535F8[];
extern unsigned int lbl_82153608[];
extern unsigned int lbl_82153618[];
extern unsigned int lbl_82153628[];
extern unsigned int lbl_82153638[];
extern unsigned int lbl_82153658[];
extern unsigned int lbl_82153668[];
extern unsigned int lbl_82153678[];
extern unsigned int lbl_82153688[];
extern unsigned int lbl_82153698[];
extern unsigned int lbl_821536B8[];
extern unsigned int lbl_821536C8[];
extern unsigned int lbl_821536D8[];
extern unsigned int lbl_821536F8[];
extern unsigned int lbl_82153708[];
extern unsigned int lbl_82153718[];
extern unsigned int lbl_82153728[];
extern unsigned int lbl_82153738[];
extern unsigned int lbl_821537B8[];

int fn_82E29068(unsigned int r3, FormatId format, unsigned int r6)
{
    unsigned __int64 scratch[18];
    unsigned char *locals = (unsigned char *)scratch;
    unsigned int r4, r5, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, zero = 0, bufferSize = 0, firstKey = 0,
                         status = 0, secondKey = 0, hasPadding = 0, extraBytes = 0, formatKey = 0,
                         extended = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0,
                         attributes = 0;
    unsigned int method = 0;

    r11 = (unsigned int)(locals + 64);
    r10 = (unsigned int)(locals + 96);
    zero = 0;
    attributes = r3;
    r5 = 72;
    *(unsigned int *)(locals + 8) = zero;
    *(unsigned __int64 *)(r11) = (unsigned __int64)(zero);
    r4 = 0;
    *(unsigned __int64 *)(r10) = (unsigned __int64)(zero);
    r3 = r6;
    *(unsigned __int64 *)(r11 + 8) = (unsigned __int64)(zero);
    r29 = r6;
    *(unsigned __int64 *)(r10 + 8) = (unsigned __int64)(zero);
    extraBytes = zero;
    *(unsigned int *)(locals + 4) = zero;
    hasPadding = zero;
    *(unsigned int *)(locals + 20) = zero;
    *(unsigned int *)(locals + 12) = zero;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = (unsigned int)(locals + 80);
    r4 = (unsigned int)&lbl_82153478;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 40);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    status = r3;
    if ((int)status < 0)
        goto L_82E29D44;
    r11 = *(unsigned int *)(attributes);
    r10 = (unsigned int)&lbl_82153488;
    r5 = (unsigned int)(locals + 48);
    r4 = (unsigned int)&lbl_82153488;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 40);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    status = r3;
    if ((int)status < 0)
        goto L_82E29D44;
    r11 = (unsigned int)(locals + 80);
    r10 = (unsigned int)&lbl_821537B8;
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E29D3C;
    r7 = (unsigned int)&lbl_821537B8;
    firstKey = (unsigned int)&lbl_821533D8;
    r11 = (unsigned int)&format;
    r10 = lbl_821537B8[0];
    r9 = firstKey;
    *(unsigned int *)(r29) = r10;
    r10 = *(unsigned int *)(r7 + 4);
    *(unsigned int *)(r29 + 4) = r10;
    r10 = *(unsigned int *)(r7 + 8);
    *(unsigned int *)(r29 + 8) = r10;
    r10 = *(unsigned int *)(r7 + 12);
    *(unsigned int *)(r29 + 12) = r10;
    r10 = compareId((const unsigned char *)r11, (const unsigned char *)r9);
    r8 = (unsigned int)&lbl_82153448;
    r11 = (unsigned int)&lbl_821533E8;
    r9 = (unsigned int)&lbl_82153408;
    r7 = (unsigned int)&lbl_82153448;
    secondKey = (unsigned int)&lbl_821533E8;
    *(unsigned int *)(locals + 28) = r7;
    formatKey = (unsigned int)&lbl_82153408;
    if (r10 != 0)
        goto L_82E291D8;
    r27 = 88;
    goto L_82E29210;
L_82E291D8:
    r11 = (unsigned int)&format;
    r10 = secondKey;
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E29218;
    r27 = 112;
L_82E29210:
    extended = zero;
    goto L_82E29290;
L_82E29218:
    r11 = (unsigned int)&format;
    r10 = formatKey;
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E29254;
    r27 = 104;
    goto L_82E2928C;
L_82E29254:
    r11 = (unsigned int)&format;
    r10 = r7;
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E29D3C;
    r27 = 136;
L_82E2928C:
    extended = 1;
L_82E29290:
    r3 = (unsigned int)(locals + 48);
    r3 = (unsigned int)fn_82E25F80(r3);
    r28 = r3;
    r3 = (unsigned int)(locals + 128);
    r4 = r28;
    r3 = (unsigned int)fn_82E263C0(r3, r4);
    r6 = *(unsigned int *)(r3);
    r8 = (unsigned int)(locals + 112);
    r5 = *(unsigned int *)(r3 + 4);
    r4 = (unsigned int)&lbl_82153738;
    r11 = *(unsigned int *)(r3 + 8);
    r7 = (unsigned int)(locals + 112);
    r3 = *(unsigned int *)(r3 + 12);
    *(unsigned int *)(locals + 24) = r4;
    *(unsigned int *)(r8) = r6;
    r25 = (unsigned int)&lbl_821536D8;
    *(unsigned int *)(r8 + 4) = r5;
    r26 = (unsigned int)&lbl_821536C8;
    *(unsigned int *)(r8 + 8) = r11;
    r30 = r29 + 16;
    *(unsigned int *)(r8 + 12) = r3;
    r10 = *(unsigned int *)(r7);
    r3 = attributes;
    r9 = *(unsigned int *)(r7 + 4);
    r8 = *(unsigned int *)(r7 + 8);
    r11 = *(unsigned int *)(r7 + 12);
    *(unsigned int *)(r29 + 28) = r11;
    *(unsigned int *)(r29 + 24) = r8;
    *(unsigned int *)(r29 + 20) = r9;
    *(unsigned int *)(r29 + 16) = r10;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 56);
    method = r11;
    if (extended != 0)
        goto L_82E293B8;
    r4 = r26;
    r5 = (unsigned int)(locals + 8);
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    status = r3;
    if ((int)status >= 0)
        goto L_82E2934C;
    r10 = zero;
    *(unsigned int *)(locals + 8) = zero;
    status = zero;
    goto L_82E29350;
L_82E2934C:
    r10 = *(unsigned int *)(locals + 8);
L_82E29350:
    r11 = (r10 & 0x3u);
    if (r11 != 0)
        goto L_82E29574;
    if (r10 > 1024)
        goto L_82E29574;
    if (r10 != 0)
        goto L_82E293D4;
    r11 = *(unsigned int *)(attributes);
    r4 = r25;
    r5 = (unsigned int)(locals + 4);
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 56);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    status = r3;
    if ((int)status >= 0)
        goto L_82E29394;
    *(unsigned int *)(locals + 4) = zero;
    status = zero;
L_82E29394:
    r10 = *(unsigned int *)(locals + 8);
    if (r10 != 0)
        goto L_82E293D4;
    r11 = *(unsigned int *)(locals + 4);
    if (r11 != 0)
        goto L_82E293D4;
    extraBytes = 12;
    hasPadding = 1;
    goto L_82E293D4;
L_82E293B8:
    r5 = (unsigned int)(locals + 4);
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r10 = *(unsigned int *)(locals + 8);
    status = r3;
    if ((int)status >= 0)
        goto L_82E293D4;
    status = zero;
    *(unsigned int *)(locals + 4) = zero;
L_82E293D4:
    r11 = *(unsigned int *)(locals + 4);
    if (r11 > 4096)
        goto L_82E29574;
    r11 = r27 + r11;
    r11 = r11 + extraBytes;
    bufferSize = r11 + r10;
    r3 = bufferSize;
    r3 = (unsigned int)fn_82E4FE08(r3);
    r30 = r3;
    if (r30 != 0)
        goto L_82E29408;
    status = 0x80070000u;
    status = status | 0xEu;
    goto L_82E29D44;
L_82E29408:
    r5 = bufferSize;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)&format;
    *(unsigned int *)(r29 + 68) = r30;
    r8 = r29 + 44;
    *(unsigned int *)(r29 + 64) = bufferSize;
    r4 = (unsigned int)&lbl_82153578;
    r6 = (unsigned int)(locals + 12);
    r10 = *(unsigned int *)(r11);
    r5 = (unsigned int)(locals + 20);
    r9 = *(unsigned int *)(r11 + 4);
    r3 = attributes;
    r8 = *(unsigned int *)(r11 + 8);
    r11 = *(unsigned int *)(r11 + 12);
    *(unsigned int *)(r29 + 44) = r10;
    *(unsigned int *)(r29 + 48) = r9;
    *(unsigned int *)(r29 + 52) = r8;
    *(unsigned int *)(r29 + 56) = r11;
    fn_82E27D58(r3, r4, r5, r6);
    r5 = (unsigned int)(locals + 16);
    r4 = (unsigned int)&lbl_821536B8;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r10 = *(unsigned int *)(attributes);
    r11 = (r3 >> 31);
    r8 = *(unsigned int *)(locals + 16);
    r9 = (unsigned int)&lbl_82153678;
    --r11;
    r4 = (unsigned int)&lbl_82153678;
    r11 = (r11 & r8);
    r10 = *(unsigned int *)(r10 + 28);
    r5 = (unsigned int)locals;
    r3 = attributes;
    *(unsigned int *)(locals + 16) = r11;
    method = r10;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r7 = 0;
    r4 = (unsigned int)&lbl_82153668;
    r6 = 16;
    r5 = (unsigned int)(locals + 64);
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 60);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5, r6, r7);
    r7 = 0;
    r4 = (unsigned int)&lbl_82153658;
    r6 = 16;
    r5 = (unsigned int)(locals + 96);
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 60);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5, r6, r7);
    r24 = *(unsigned int *)(locals + 12);
    r7 = r29;
    r23 = *(unsigned int *)(locals + 20);
    r3 = r28;
    r5 = r24;
    r6 = *(unsigned int *)(locals + 16);
    r4 = r23;
    r3 = (unsigned int)fn_82E26710(r3, r4, r5, r6, r7);
    r11 = *(unsigned int *)(r29 + 40);
    if (r11 != 0)
        goto L_82E29564;
    r11 = *(unsigned int *)(attributes);
    r5 = (unsigned int)(locals + 16);
    r4 = (unsigned int)&lbl_821534B8;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)(locals + 16);
    --r11;
    r11 = (r11 & r10);
    *(unsigned int *)(r29 + 40) = r11;
L_82E29564:
    r3 = r29;
    r3 = (unsigned int)fn_82E26518(r3);
    r28 = r3;
    if (r28 != 0)
        goto L_82E29580;
L_82E29574:
    status = 0xC00D0000u;
    status = status | 0x36B4u;
    goto L_82E29D44;
L_82E29580:
    r11 = *(unsigned int *)(r28 + 16);
    if (r11 == 3)
        goto L_82E295A4;
    if (hasPadding == 0)
        goto L_82E295A4;
    r11 = *(unsigned int *)(r29 + 64);
    extraBytes = zero;
    r11 -= 12;
    *(unsigned int *)(r29 + 64) = r11;
L_82E295A4:
    r11 = *(unsigned int *)(locals + 8);
    if (r11 == 0)
        goto L_82E29608;
    r6 = *(unsigned int *)(locals + 4);
    if (r6 != 0)
        goto L_82E29614;
    if (extraBytes != 0)
        goto L_82E29658;
    if (extended != 0)
        goto L_82E29658;
    r10 = *(unsigned int *)(attributes);
    r6 = r11;
    r5 = r30 + r27;
    r4 = r26;
    r7 = 0;
    r3 = attributes;
    r11 = *(unsigned int *)(r10 + 60);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5, r6, r7);
    status = r3;
    if ((int)status < 0)
        goto L_82E29D44;
    r11 = *(unsigned int *)(locals + 8);
    r11 = (r11 >> 2);
    *(unsigned int *)(r28 + 32) = r11;
    r11 = *(unsigned int *)(locals + 8);
L_82E29608:
    r6 = *(unsigned int *)(locals + 4);
    if (r6 == 0)
        goto L_82E29658;
L_82E29614:
    if (r11 != 0)
        goto L_82E29658;
    if (extraBytes != 0)
        goto L_82E29658;
    if (extended != 0)
        goto L_82E29658;
    r11 = *(unsigned int *)(attributes);
    r4 = r25;
    r7 = 0;
    r5 = r30 + r27;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 60);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5, r6, r7);
    status = r3;
    if ((int)status < 0)
        goto L_82E29D44;
    r6 = *(unsigned int *)(locals + 4);
L_82E29658:
    r11 = (unsigned int)&format;
    r10 = formatKey;
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E29700;
    r11 = *(unsigned int *)(attributes);
    r5 = (unsigned int)(locals + 28);
    r4 = (unsigned int)&lbl_821536F8;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)(locals + 28);
    --r11;
    r11 = (r11 & r10);
    *(unsigned int *)(r30 + 88) = r11;
    r6 = *(unsigned int *)(locals + 4);
    if (r6 == 0)
        goto L_82E29D44;
    r11 = *(unsigned int *)(attributes);
    r7 = 0;
    r5 = r30 + 96;
    r4 = *(unsigned int *)(locals + 24);
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 60);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5, r6, r7);
    status = r3;
    if ((int)status < 0)
        goto L_82E29D44;
    r11 = *(unsigned int *)(locals + 4);
    *(unsigned int *)(r30 + 92) = r11;
    goto L_82E29D44;
L_82E29700:
    r11 = 40;
    if (extended != 0)
        goto L_82E29710;
    r11 = r6 + 40;
L_82E29710:
    *(unsigned int *)(r28) = r11;
    r11 = (unsigned int)&format;
    r10 = firstKey;
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E297E4;
    r11 = *(unsigned int *)(attributes);
    r5 = (unsigned int)(locals + 24);
    *(unsigned int *)(locals + 12) = zero;
    r4 = (unsigned int)&lbl_82153688;
    *(unsigned int *)(locals + 20) = zero;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)(locals + 24);
    --r11;
    r4 = (unsigned int)&lbl_82153698;
    r11 = (r11 & r10);
    r5 = (unsigned int)(locals + 24);
    *(unsigned int *)(r30 + 32) = r11;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)(locals + 24);
    r9 = (unsigned int)&lbl_82153588;
    --r11;
    r4 = (unsigned int)&lbl_82153588;
    r11 = (r11 & r10);
    r6 = (unsigned int)(locals + 20);
    *(unsigned int *)(r30 + 36) = r11;
    r5 = (unsigned int)(locals + 12);
    r3 = attributes;
    fn_82E27D58(r3, r4, r5, r6);
    r5 = r30 + 40;
    r4 = *(unsigned int *)(locals + 20);
    r3 = *(unsigned int *)(locals + 12);
    fn_82E26FD0(r3, r4, r5);
    goto L_82E29D44;
L_82E297E4:
    r11 = (unsigned int)&format;
    r10 = secondKey;
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 == 0)
        goto L_82E2984C;
    r11 = (unsigned int)&format;
    r10 = *(unsigned int *)(locals + 28);
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E29D44;
L_82E2984C:
    r11 = *(unsigned int *)(attributes);
    r5 = (unsigned int)locals;
    *(unsigned int *)(locals + 16) = zero;
    r4 = (unsigned int)&lbl_82153688;
    *(unsigned int *)(locals + 32) = zero;
    r3 = attributes;
    *(unsigned int *)(locals + 12) = zero;
    *(unsigned int *)(locals + 20) = zero;
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_82153698;
    r11 = (r11 & r10);
    r5 = (unsigned int)locals;
    *(unsigned int *)(r30 + 32) = r11;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    r9 = (unsigned int)&lbl_82153588;
    --r11;
    r4 = (unsigned int)&lbl_82153588;
    r11 = (r11 & r10);
    r6 = (unsigned int)(locals + 20);
    *(unsigned int *)(r30 + 36) = r11;
    r5 = (unsigned int)(locals + 12);
    r3 = attributes;
    fn_82E27D58(r3, r4, r5, r6);
    r5 = r30 + 40;
    r4 = *(unsigned int *)(locals + 20);
    r3 = *(unsigned int *)(locals + 12);
    fn_82E26FD0(r3, r4, r5);
    r6 = (unsigned int)(locals + 32);
    r4 = (unsigned int)&lbl_82153598;
    r5 = (unsigned int)(locals + 16);
    r3 = attributes;
    fn_82E27D58(r3, r4, r5, r6);
    r8 = r30 + 60;
    r7 = r30 + 56;
    r6 = *(unsigned int *)(locals + 32);
    r4 = r24;
    r5 = *(unsigned int *)(locals + 16);
    r3 = r23;
    fn_82E26E28(r3, r4, r5, r6, r7, r8);
    r5 = (unsigned int)locals;
    r4 = (unsigned int)&lbl_821535E8;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    --r11;
    r11 = (r11 & r10);
    if (r11 == 0)
        goto L_82E29998;
    if (r11 == 2)
        goto L_82E29998;
    r10 = 1;
    *(unsigned int *)(r30 + 48) = r10;
    if (r11 == 3)
        goto L_82E29990;
    if (r11 == 5)
        goto L_82E29988;
    if (r11 != 6)
        goto L_82E29998;
    r11 = 3;
    goto L_82E29994;
L_82E29988:
    r11 = 7;
    goto L_82E29994;
L_82E29990:
    r11 = 5;
L_82E29994:
    *(unsigned int *)(r30 + 48) = r11;
L_82E29998:
    r11 = *(unsigned int *)(attributes);
    r5 = (unsigned int)locals;
    r4 = (unsigned int)&lbl_821535B8;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    --r11;
    r11 = (r11 & r10);
    if (r11 != 2)
        goto L_82E299DC;
    r11 = *(unsigned int *)(r30 + 64);
    r11 = r11 | 0x4u;
    goto L_82E299EC;
L_82E299DC:
    if (r11 != 1)
        goto L_82E299F0;
    r11 = *(unsigned int *)(r30 + 64);
    r11 = r11 | 0x2u;
L_82E299EC:
    *(unsigned int *)(r30 + 64) = r11;
L_82E299F0:
    r11 = *(unsigned int *)(attributes);
    r5 = (unsigned int)locals;
    r4 = (unsigned int)&lbl_82153608;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r10 = *(unsigned int *)(attributes);
    r11 = (r3 >> 31);
    r8 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_82153638;
    r5 = (unsigned int)locals;
    r10 = *(unsigned int *)(r10 + 28);
    r3 = attributes;
    r26 = (r11 & r8);
    method = r10;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r10 = *(unsigned int *)(attributes);
    r11 = (r3 >> 31);
    r8 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_821535D8;
    r5 = (unsigned int)locals;
    r10 = *(unsigned int *)(r10 + 28);
    r3 = attributes;
    r28 = (r11 & r8);
    method = r10;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r10 = *(unsigned int *)(attributes);
    r11 = (r3 >> 31);
    r8 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_821535F8;
    r5 = (unsigned int)locals;
    r10 = *(unsigned int *)(r10 + 28);
    r3 = attributes;
    r29 = (r11 & r8);
    method = r10;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r10 = *(unsigned int *)(attributes);
    r11 = (r3 >> 31);
    r8 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_82153628;
    r5 = (unsigned int)locals;
    r10 = *(unsigned int *)(r10 + 28);
    r3 = attributes;
    r25 = (r11 & r8);
    method = r10;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r10 = *(unsigned int *)(attributes);
    r11 = (r3 >> 31);
    r8 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_82153618;
    r5 = (unsigned int)locals;
    r10 = *(unsigned int *)(r10 + 28);
    r3 = attributes;
    r27 = (r11 & r8);
    method = r10;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    --r11;
    r9 = (r11 & r10);
    if (r29 != 0)
        goto L_82E29B40;
    if (r28 != 0)
        goto L_82E29B40;
    if (r27 != 0)
        goto L_82E29B40;
    if (r26 != 0)
        goto L_82E29B40;
    if (r25 != 0)
        goto L_82E29B40;
    if (r9 == 0)
        goto L_82E29BDC;
L_82E29B40:
    r11 = *(unsigned int *)(r30 + 64);
    r10 = r11 | 0x80u;
    r11 = zero;
    *(unsigned int *)(r30 + 64) = r10;
    if (r29 >= 8)
        goto L_82E29B5C;
    r11 = ((r29 << 8) & 0x00000F00u);
L_82E29B5C:
    r11 = (r10 | r11);
    *(unsigned int *)(r30 + 64) = r11;
    r10 = zero;
    if (r28 >= 4)
        goto L_82E29B74;
    r10 = ((r28 << 12) & 0x00007000u);
L_82E29B74:
    r11 = (r11 | r10);
    *(unsigned int *)(r30 + 64) = r11;
    r10 = zero;
    if (r27 >= 5)
        goto L_82E29B8C;
    r10 = ((r27 << 18) & 0x003C0000u);
L_82E29B8C:
    r11 = (r11 | r10);
    *(unsigned int *)(r30 + 64) = r11;
    r10 = zero;
    if (r26 >= 9)
        goto L_82E29BA4;
    r10 = ((r26 << 22) & 0x07C00000u);
L_82E29BA4:
    r11 = (r11 | r10);
    *(unsigned int *)(r30 + 64) = r11;
    r10 = zero;
    if (r25 >= 9)
        goto L_82E29BBC;
    r10 = (r25 << 27);
L_82E29BBC:
    r11 = (r11 | r10);
    *(unsigned int *)(r30 + 64) = r11;
    r10 = zero;
    if (r9 >= 4)
        goto L_82E29BD4;
    r10 = ((r9 << 15) & 0x00038000u);
L_82E29BD4:
    r11 = (r11 | r10);
    *(unsigned int *)(r30 + 64) = r11;
L_82E29BDC:
    r11 = (unsigned int)&format;
    r10 = *(unsigned int *)(locals + 28);
    r9 = compareId((const unsigned char *)r11, (const unsigned char *)r10);
    if (r9 != 0)
        goto L_82E29D44;
    r11 = *(unsigned int *)(locals + 4);
    r11 += 132;
    if (bufferSize >= r11)
        goto L_82E29C2C;
    status = 0x80000000u;
    status = status | 0xFFFFu;
    goto L_82E29D44;
L_82E29C2C:
    r11 = *(unsigned int *)(attributes);
    r5 = (unsigned int)locals;
    r4 = (unsigned int)&lbl_82153728;
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_82153718;
    r11 = (r11 & r10);
    r5 = (unsigned int)locals;
    *(unsigned int *)(r30 + 128) = r11;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    --r11;
    r4 = (unsigned int)&lbl_82153708;
    r11 = (r11 & r10);
    r5 = (unsigned int)locals;
    *(unsigned int *)(r30 + 124) = r11;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    r9 = (unsigned int)&lbl_821536F8;
    --r11;
    r4 = (unsigned int)&lbl_821536F8;
    r11 = (r11 & r10);
    r5 = (unsigned int)locals;
    *(unsigned int *)(r30 + 120) = r11;
    r3 = attributes;
    r11 = *(unsigned int *)(attributes);
    r11 = *(unsigned int *)(r11 + 28);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5);
    r11 = (r3 >> 31);
    r10 = *(unsigned int *)locals;
    --r11;
    r11 = (r11 & r10);
    *(unsigned int *)(r30 + 112) = r11;
    r6 = *(unsigned int *)(locals + 4);
    if (r6 == 0)
        goto L_82E29D44;
    r11 = *(unsigned int *)(attributes);
    r7 = 0;
    r5 = r30 + 132;
    r4 = *(unsigned int *)(locals + 24);
    r3 = attributes;
    r11 = *(unsigned int *)(r11 + 60);
    method = r11;
    r3 = ((unsigned int (*)())method)(r3, r4, r5, r6, r7);
    status = r3;
    if ((int)status < 0)
        goto L_82E29D44;
    r11 = *(unsigned int *)(locals + 4);
    *(unsigned int *)(r30 + 116) = r11;
    goto L_82E29D44;
L_82E29D3C:
    status = 0x80070000u;
    status = status | 0x57u;
L_82E29D44:
    return (int)status;
}
