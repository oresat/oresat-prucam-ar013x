#ifndef PRUCAM_H
#define PRUCAM_H

#ifndef PRUCAM_DEBUG
#ifndef PRUCAM_NO_DEBUG
#define PRUCAM_DEBUG_(fmt, ...) \
    pr_info("%s:%d:debug: " fmt "%s\n", __FILE__, __LINE__, __VA_ARGS__)
#define PRUCAM_DEBUG(...) PRUCAM_DEBUG_(__VA_ARGS__, "")
#else
#define PRUCAM_DEBUG(...)
#endif /* ifndef PRUCAM_NO_DEBUG */
#endif /* ifndef PRUCAM_DEBUG */

#endif
