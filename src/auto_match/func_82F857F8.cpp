struct _iobuf {
    char *_ptr;
    int _cnt;
    char *_base;
    int _flag;
    int _file;
    int _charbuf;
    int _bufsiz;
};
typedef struct _iobuf FILE;

extern "C" {
extern int lbl_83263398;
void *__cdecl malloc(unsigned int size);
}

extern "C" void fn_82F857F8(FILE *stream)
{
    lbl_83263398++;

    if ((stream->_base = (char *)malloc(0x1000)) != 0) {
        stream->_flag |= 0x8;
        stream->_bufsiz = 0x1000;
    } else {
        stream->_flag |= 0x4;
        stream->_base = (char *)&stream->_charbuf;
        stream->_bufsiz = 2;
    }
    stream->_ptr = stream->_base;
    stream->_cnt = 0;
}
