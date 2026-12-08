typedef unsigned int uint;
typedef unsigned __int64 uint64;
typedef struct {
  int pad0[3];
  int (*reserve)(void *, uint);
} Dispatch;
typedef struct {
  uint pad;
  uint available;
} Buffer;
typedef struct {
  Dispatch *dispatch;
  Buffer *buffer;
  uint64 offset;
} Stream;
typedef struct {
  int pad[7];
  Stream *stream;
} Context;
extern int fn_82C1EE20(Context *, uint, uint *, uint *, uint *);
extern int fn_82C1EC50(Context *, uint64 *, uint *, uint *, uint *);
static int complete(Context *context, Stream *stream, uint input,
                    uint64 *length, uint *a, uint *b, uint *c) {
  int result;
  *c = 24;
  result = stream->dispatch->reserve(stream->dispatch, 24);
  if (result < 0)
    return result;
  result = fn_82C1EE20(context, input, a, b, c);
  if (result < 0)
    return result;
  result = fn_82C1EC50(context, length, a, b, c);
  if (result < 0)
    return result;
  if (*length < 24 || stream->offset + *length - 24 > stream->buffer->available)
    result = 0x8050000c;
  return result;
}
int fn_82C24BE8(Context *context, uint input, uint64 *length) {
  uint a = 0, b = 0, c;
  if (context == 0)
    return 0x80070057;
  return complete(context, context->stream, input, length, &a, &b, &c);
}
