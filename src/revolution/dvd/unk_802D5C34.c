#include "types.h"

/* Enlace de cola al inicio de DVDCommandBlock. */
typedef struct DVDQueueLink {
    struct DVDQueueLink* next;
    struct DVDQueueLink* prev;
} DVDQueueLink;

int OSDisableInterrupts(void);
int OSRestoreInterrupts(int level);

int __DVDDequeueWaitingQueue(DVDQueueLink* block) {
    int enabled = OSDisableInterrupts();
    DVDQueueLink* prev = block->prev;
    DVDQueueLink* next = block->next;

    if (prev == 0 || next == 0) {
        OSRestoreInterrupts(enabled);
        return 0;
    }

    prev->next = next;
    next->prev = prev;
    OSRestoreInterrupts(enabled);
    return 1;
}
