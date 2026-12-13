extern int malloc();


void jpeg_get_small(unsigned __int64 cinfo,unsigned __int64 sizeofobject)

{
  malloc(sizeofobject);
  return;
}

extern int free();


void jpeg_free_small(unsigned __int64 cinfo,unsigned __int64 object)

{
  free(object);
  return;
}




void jpeg_get_large(unsigned __int64 cinfo,unsigned __int64 sizeofobject)

{
  malloc(sizeofobject);
  return;
}




void jpeg_free_large(unsigned __int64 cinfo,unsigned __int64 object)

{
  free(object);
  return;
}

long long jpeg_mem_available(int cinfo, unsigned long long min_bytes_needed,
                      unsigned long long max_bytes_needed, long long already_allocated)
{
    return (unsigned long long)*(unsigned int *)(*(int *)(cinfo + 4) + 0x2c)
           - already_allocated;
}

typedef void (*err_fn)(void *);
struct jerr { err_fn error_exit; int pad[4]; int msg_code; };
struct jcinfo { struct jerr *err; };
struct bstore { int pad[3]; void *temp_file; };

extern unsigned int fread(void *buf, unsigned int size, unsigned int count, void *file);
extern int fseek(void *file, long offset, int origin);

void read_backing_store(struct jcinfo *cinfo, struct bstore *info, void *buffer_address,
                        long file_offset, long byte_count)
{
  if (fseek(info->temp_file, file_offset, 0)) {
    cinfo->err->msg_code = 0x41;
    (*cinfo->err->error_exit)(cinfo);
  }
  if (fread(buffer_address, 1, byte_count, info->temp_file) != (unsigned int)byte_count) {
    cinfo->err->msg_code = 0x40;
    (*cinfo->err->error_exit)(cinfo);
  }
}


extern unsigned int fwrite(void *buf, unsigned int size, unsigned int count, void *file);

void write_backing_store(struct jcinfo *cinfo, struct bstore *info, void *buffer_address,
                         long file_offset, long byte_count)
{
  if (fseek(info->temp_file, file_offset, 0)) {
    cinfo->err->msg_code = 0x41;
    (*cinfo->err->error_exit)(cinfo);
  }
  if (fwrite(buffer_address, 1, byte_count, info->temp_file) != (unsigned int)byte_count) {
    cinfo->err->msg_code = 0x42;
    (*cinfo->err->error_exit)(cinfo);
  }
}

extern int fclose(void *stream);
int close_backing_store(void *cinfo, char *info)
{
    return fclose(*(void **)(info + 0xc));
}

typedef unsigned int size_t;
char *strncpy(char *, const char *, size_t);
extern char lbl_82196582[];
extern void *tmpfile(void);

struct Cinfo;
typedef struct {
  void (*error_exit)(struct Cinfo *);
  char pad[0x10];
  int msg_code;
  char s[80];
} ErrMgr;

typedef struct Cinfo {
  ErrMgr *err;
} Cinfo;

typedef struct {
  void (*read_backing_store)(void);
  void (*write_backing_store)(void);
  void (*close_backing_store)(void);
  void *temp_file;
} Mgr;

void jpeg_open_backing_store(Cinfo *cinfo, Mgr *info)
{
  void *temp_file;

  temp_file = tmpfile();
  info->temp_file = temp_file;
  if (temp_file == 0) {
    cinfo->err->msg_code = 0x3f;
    strncpy(cinfo->err->s, lbl_82196582, 0x50);
    cinfo->err->error_exit(cinfo);
  }
  info->read_backing_store = (void (*)(void))read_backing_store;
  info->write_backing_store = (void (*)(void))write_backing_store;
  info->close_backing_store = (void (*)(void))close_backing_store;
}

unsigned __int64 jpeg_mem_init(void)

{
  return 1000000;
}


void jpeg_mem_term(void)

{
  return;
}

