extern int lbl_8215F9C0[4][4];
extern unsigned char lbl_83249F78[4][4][3][256];

void fn_82EDE388(void)
{
    int x, y, i;

    for (x = 0; x < 4; x++) {
        for (y = 0; y < 4; y++) {
            int d = lbl_8215F9C0[x][y];

            for (i = 0; i < 256; i += 4) {
                lbl_83249F78[y][x][0][i] =
                    (unsigned char)((i & 0xf8) / 0x33 + ((i & 0xf8) % 0x33 > d));
                lbl_83249F78[y][x][2][i] =
                    (unsigned char)(((i & 0xf8) / 0x33 + ((i & 0xf8) % 0x33 > d)) * 0x24 + 10);
                lbl_83249F78[y][x][1][i] =
                    (unsigned char)(((i & 0xfc) / 0x33 + ((i & 0xfc) % 0x33 > d)) * 6);

                lbl_83249F78[y][x][0][i + 1] =
                    (unsigned char)(((i + 1) & 0xf8) / 0x33 + (((i + 1) & 0xf8) % 0x33 > d));
                lbl_83249F78[y][x][2][i + 1] =
                    (unsigned char)((((i + 1) & 0xf8) / 0x33 + (((i + 1) & 0xf8) % 0x33 > d)) * 0x24 + 10);
                lbl_83249F78[y][x][1][i + 1] =
                    (unsigned char)((((i + 1) & 0xfc) / 0x33 + (((i + 1) & 0xfc) % 0x33 > d)) * 6);

                lbl_83249F78[y][x][0][i + 2] =
                    (unsigned char)(((i + 2) & 0xf8) / 0x33 + (((i + 2) & 0xf8) % 0x33 > d));
                lbl_83249F78[y][x][2][i + 2] =
                    (unsigned char)((((i + 2) & 0xf8) / 0x33 + (((i + 2) & 0xf8) % 0x33 > d)) * 0x24 + 10);
                lbl_83249F78[y][x][1][i + 2] =
                    (unsigned char)((((i + 2) & 0xfc) / 0x33 + (((i + 2) & 0xfc) % 0x33 > d)) * 6);

                lbl_83249F78[y][x][0][i + 3] =
                    (unsigned char)(((i + 3) & 0xf8) / 0x33 + (((i + 3) & 0xf8) % 0x33 > d));
                lbl_83249F78[y][x][2][i + 3] =
                    (unsigned char)((((i + 3) & 0xf8) / 0x33 + (((i + 3) & 0xf8) % 0x33 > d)) * 0x24 + 10);
                lbl_83249F78[y][x][1][i + 3] =
                    (unsigned char)((((i + 3) & 0xfc) / 0x33 + (((i + 3) & 0xfc) % 0x33 > d)) * 6);
            }
        }
    }
}
