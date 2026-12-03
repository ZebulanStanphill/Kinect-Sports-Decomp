typedef struct Pointer_828E39E8 {
    void *ptr;
    void *rep;
} Pointer_828E39E8;

typedef struct Input_828E39E8 {
    unsigned int head;
    Pointer_828E39E8 weak;
    unsigned int tail[2];
} Input_828E39E8;

typedef struct Payload_828E39E8 {
    unsigned int head;
    Pointer_828E39E8 shared;
    unsigned int tail[2];
} Payload_828E39E8;

typedef struct Object_828E39E8 {
    unsigned int head;
    Payload_828E39E8 payload;
} Object_828E39E8;

extern void fn_828CCCC0(Pointer_828E39E8 *, void *, void *, unsigned char);

static __forceinline void CopyPayload(Payload_828E39E8 *payload, const Input_828E39E8 *input)
{
    payload->head = input->head;
    payload->shared.ptr = 0;
    payload->shared.rep = 0;
    fn_828CCCC0(&payload->shared, input->weak.ptr, input->weak.rep, 0);
    payload->tail[0] = input->tail[0];
    payload->tail[1] = input->tail[1];
}

Object_828E39E8 *fn_828E39E8(Object_828E39E8 *self, const unsigned int *head, const Input_828E39E8 *input)
{
    self->head = *head;
    CopyPayload(&self->payload, input);
    return self;
}
