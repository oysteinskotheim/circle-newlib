/*
 * Stub version of getpid.
 */

#include "config.h"
#include <_ansi.h>
#include <_syslist.h>
#include <errno.h>
#include "warning.h"

int
_getpid(void)
{
  // For BMC64 : Any number will do here.
  return 100;
}

// stub_warning(_getpid)
