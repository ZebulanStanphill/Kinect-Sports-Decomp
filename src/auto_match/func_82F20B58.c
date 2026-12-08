extern const int lbl_831B8F30[4];
extern int abs(int);

void fn_82F20B58(unsigned char *pixels, int stride, int threshold, int length)
{
    int groups = length >> 2;
    if (groups > 0) {
        do {
            const int *step = lbl_831B8F30;
            int row;
            pixels += stride * 2;
            row = 0;
            do {
                int p2 = pixels[3];
                int q2 = pixels[6];
                int p1 = pixels[4];
                int q1 = pixels[5];
                int delta = p1 - q1;
                int edge = (2 * (p2 - q2 + 2) - 5 * delta) >> 3;
                int strength = abs(edge);
                if (strength < threshold) {
                    int leftInnerPixel = pixels[2];
                    int leftOuterPixel = pixels[1];
                    int leftInner = p2 - leftInnerPixel;
                    int rightOuterPixel = pixels[8];
                    int rightInnerPixel = pixels[7];
                    int leftOuter = leftOuterPixel - p1;
                    int rightOuter = q1 - rightOuterPixel;
                    int rightInner = rightInnerPixel - q2;
                    int leftEdge = (5 * leftInner + 2 * (leftOuter + 2)) >> 3;
                    int rightEdge = (2 * (rightOuter + 2) + 5 * rightInner) >> 3;
                    int right = abs(rightEdge);
                    int left = abs(leftEdge);
                    int limit = left < right ? left : right;
                    if (limit < strength) {
                        int half = delta / 2;
                        if (half > 0) {
                            if (edge < 0) {
                                int adjustment = ((strength - limit) * 5) >> 3;
                                if (adjustment > half) {
                                    pixels[4] = (unsigned char)(p1 - half);
                                    pixels[5] = (unsigned char)(q1 + half);
                                } else {
                                    pixels[4] = (unsigned char)(p1 - adjustment);
                                    pixels[5] = (unsigned char)(q1 + adjustment);
                                }
                            }
                            goto advance;
                        }
                        if (half < 0) {
                            if (edge >= 0) {
                                int adjustment = ((limit - strength) * 5 + 7) >> 3;
                                if (adjustment < half)
                                    adjustment = half;
                                pixels[4] = (unsigned char)(p1 - adjustment);
                                pixels[5] = (unsigned char)(q1 + adjustment);
                            }
                            goto advance;
                        }
                    }
                }
                if (row == 0) {
                    pixels += stride * 2;
                    break;
                }
            advance:
                pixels += stride * *step++;
                ++row;
            } while ((int)step < (int)(lbl_831B8F30 + 4));
        } while (--groups != 0);
    }
}
