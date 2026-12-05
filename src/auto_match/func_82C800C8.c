/* Checks that a surface's width and height suit its format's chroma subsampling; returns 1 when they do
   not. The FOURCCs written as unsigned literals come from MAKEFOURCC (compared unsigned), the others are
   format enum values (compared signed). */
int fn_82C800C8(int format, int width, int height, int planar)
{
    if (planar == 0) {
        if (format == 0 || format == 3) {
            return 0;
        }
        if (format == 0x32595559 || format == 0x59565955 || format == 0x32323450u) {
            return width & 1;
        }
        if (format == 0x56555949 || format == 0x30323449 || format == 0x32315659) {
            if ((width & 1) != 0 || (height & 1) != 0) {
                return 1;
            }
            return 0;
        }
        if (format == 0x31313450) {
            if (width % 4 != 0) {
                return 1;
            }
        }
    } else {
        if (format == 0 || format == 3) {
            return height & 1;
        }
        if (format == 0x32595559 || format == 0x59565955) {
            return (width & 1) != 0 || (height & 1) != 0;
        }
        if (format == 0x56555949 || format == 0x30323449 || format == 0x32315659) {
            return (width & 1) != 0 || (height & 3) != 0;
        }
        if (format == 0x31313450) {
            return (width & 3) != 0 || (height & 1) != 0;
        }
    }
    return 0;
}
