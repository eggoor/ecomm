#ifndef PCH_U_H
#define PCH_U_H

#if defined(__APPLE__) || defined(__MACH__)
	#include "pch_m.h"
#elif defined(__linux__) || defined(__linux) || defined(linux)
	#include "pch_l.h"
#elif defined(__FreeBSD__)
#else
	#error "What the OS?"
#endif

#include <errno.h>
#include <pthread.h>

#endif // PCH_U_H
