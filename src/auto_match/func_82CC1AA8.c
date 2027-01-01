static __forceinline int copyColumn(unsigned char *dst, const unsigned char *src, int stride, int count)
{
    int i, span = stride * count;
    for (i = 0; i < span; i += stride)
        dst[i] = src[i];
    return span;
}

void fn_82CC1AA8(unsigned char *dst, const unsigned char *first, const unsigned char *second,
                 const unsigned char *front, const unsigned char *back, int stride, double delta,
                 int firstStart, int firstEnd, int secondStart, int secondEnd, int height)
{
    int offset = 0;
    int row;
    secondEnd = secondEnd < height ? secondEnd : height;
    firstStart = 0 > firstStart ? 0 : firstStart;
    secondStart = 0 > secondStart ? 0 : secondStart;

    row = 0;
    if (secondStart < secondEnd) {
        firstEnd = firstEnd < height ? firstEnd : height;
        if (firstStart < firstEnd) {
            int start = secondStart < firstEnd ? secondStart : firstEnd;
            int end = secondEnd > firstStart ? secondEnd : firstStart;
            if (firstStart < secondStart) {
                if (row < firstStart) {
                    offset += copyColumn(dst + offset, back + offset, stride, firstStart - row);
                    row = firstStart;
                }
                if (row < start) {
                    offset += copyColumn(dst + offset, delta >= 0.0 ? first + offset : front + offset, stride,
                                         start - row);
                    row = start;
                }
                if (row < secondStart) {
                    offset += copyColumn(dst + offset, back + offset, stride, secondStart - row);
                    row = secondStart;
                }
            } else if (row < secondStart) {
                offset += copyColumn(dst + offset, back + offset, stride, secondStart - row);
                row = secondStart;
            }
            if (row < secondEnd) {
                offset += copyColumn(dst + offset, second + offset, stride, secondEnd - row);
                row = secondEnd;
            }
            if (firstEnd > secondEnd) {
                if (row < end) {
                    offset += copyColumn(dst + offset, back + offset, stride, end - row);
                    row = end;
                }
                if (row < firstEnd) {
                    offset += copyColumn(dst + offset, delta >= 0.0 ? first + offset : front + offset, stride,
                                         firstEnd - row);
                    row = firstEnd;
                }
            }
        } else {
            if (row < secondStart) {
                offset += copyColumn(dst + offset, back + offset, stride, secondStart - row);
                row = secondStart;
            }
            if (row < secondEnd) {
                offset += copyColumn(dst + offset, second + offset, stride, secondEnd - row);
                row = secondEnd;
            }
        }
    } else {
        firstEnd = firstEnd < height ? firstEnd : height;
        if (firstStart < firstEnd) {
            if (row < firstStart) {
                offset += copyColumn(dst + offset, back + offset, stride, firstStart - row);
                row = firstStart;
            }
            if (row < firstEnd) {
                offset += copyColumn(dst + offset, delta >= 0.0 ? first + offset : front + offset, stride,
                                     firstEnd - row);
                row = firstEnd;
            }
        }
    }
    if (row < height)
        copyColumn(dst + offset, back + offset, stride, height - row);
}