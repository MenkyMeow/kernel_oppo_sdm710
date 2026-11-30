#ifndef _LINUX_CLOSE_RANGE_H
#define _LINUX_CLOSE_RANGE_H

#include <uapi/linux/close_range.h>

int __close_range(unsigned int fd, unsigned int max_fd, unsigned int flags);

#endif
