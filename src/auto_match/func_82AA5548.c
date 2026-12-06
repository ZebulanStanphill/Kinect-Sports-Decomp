/* Byte offset of texel (x, y, z) in a tiled 3D surface of the given width and height
   (both rounded up to 32), divided back into texels of texelPitch bytes. */
unsigned int fn_82AA5548(unsigned int x, unsigned int y, unsigned int z, unsigned int width,
                         unsigned int height, unsigned int texelPitch)
{
    unsigned int alignedWidth = (width + 31) & ~31;
    unsigned int alignedHeight = (height + 31) & ~31;
    unsigned int logBpp = 31 - _CountLeadingZeros(texelPitch);
    unsigned int macro = ((z >> 2) * (alignedHeight >> 4) + (y >> 4)) * (alignedWidth >> 5) + (x >> 5);
    unsigned int micro = (((y & 6) << 2) + (x & 7)) << logBpp;
    unsigned __int64 offset1 = ((unsigned __int64)macro << (logBpp + 8)) +
                               (((unsigned __int64)(micro & ~15) + ((y & 1) << 3)) << 1) +
                               ((unsigned __int64)(z & 3) << (logBpp + 6)) + (micro & 15);
    unsigned __int64 bank = ((y >> 3) + (z >> 2)) & 1;
    unsigned __int64 offset2 = ((((offset1 & ~511) + (bank << 8)) << 1) + (offset1 & 448)) << 2;

    offset2 += ((((unsigned __int64)x << 3) & ~63) + bank * -128) & 192;
    offset2 += offset1 & 63;
    return (unsigned int)(offset2 >> logBpp);
}
