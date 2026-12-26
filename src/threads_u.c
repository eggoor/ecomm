#include "pch.h"

#include <ecomm/strutils.h>

#include "defs.h"

int es_set_curr_thread_name(const char* restrict name)
{
    if (!name || !*name)
        return EINVAL;

#ifdef MAXTHREADNAMEBUFSIZ
    int rc;
    char norm_name[MAXTHREADNAMEBUFSIZ];
    if ((rc = es_ellipsize(norm_name, MAXTHREADNAMEBUFSIZ, name)) != 0)
		return rc;

    return pthread_setname_np(pthread_self(), norm_name);
#else
    // Not a supported system: each has a way of its own to do this, if any
    return ENOSYS;
#endif
}
