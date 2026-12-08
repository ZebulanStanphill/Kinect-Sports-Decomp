typedef __declspec(align(16)) struct Job_8309BD88 {
    __int64 pad00[2];
    int data; /* 0x10 */
    char pad14[0x50 - 0x14];
    int context; /* 0x50 */
    int user;    /* 0x54 */
    int start;   /* 0x58 */
    int end;     /* 0x5c */
    char pad60[0x70 - 0x60];
} Job_8309BD88;

void fn_8309BD88(int context, int total, int user, int data, int count, Job_8309BD88 *jobs)
{
    int chunk;
    unsigned int i;
    int pos;
    Job_8309BD88 *job;

    if (count > total)
        count = total;
    jobs[0].data = data;
    chunk = total / count;
    jobs[0].context = context;
    jobs[0].user = user;
    jobs[0].end = chunk;
    jobs[0].start = 0;
    pos = chunk;
    job = jobs;
    for (i = 1; i < count; i++, job++) {
        job[1] = jobs[0];
        job[1].end = pos + chunk;
        job[1].start = pos;
        pos += chunk;
    }
    jobs[count - 1].end = total;
}
