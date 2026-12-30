#include "common.h"

/* identical to synReleaseVoice in NFL QBC 2000 (matched), with its names changed by decompdecomp */
/* identical to func_8010798C in Shadowman (matched), with its names changed by decompdecomp */
extern char blockTemplate[];
typedef struct { s32 w[9]; } Block;
/* Copies the 36-byte block at blockTemplate+4 into dst. */ void copyBlockTemplate(Block *dst)
{
    char *src = blockTemplate;
    *dst = *(Block *)(src + 4);
}
