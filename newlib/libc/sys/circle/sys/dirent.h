#ifndef _SYS_DIRENT_H
#define _SYS_DIRENT_H

#ifdef __cplusplus
extern "C" {
#endif

#include <sys/types.h>

#include <ff.h>

/* BMC64: DIR is already FatFs's native directory type (not renamed via
 * wrap_fatfs.h), so FATFS_DIR - which circle-newlib's own (unused) file
 * table code expects - is just an alias for it. */
typedef DIR FATFS_DIR;

/* Directory entry as returned by readdir */
struct dirent {
        ino_t  d_ino;
        unsigned char d_type;
        char   d_name[FF_MAX_LFN + 1];
};
#define _DIRENT_HAVE_D_TYPE

/* File types for `d_type'.  */
enum
{
  DT_UNKNOWN = 0,
# define DT_UNKNOWN     DT_UNKNOWN
  DT_FIFO = 1,
# define DT_FIFO        DT_FIFO
  DT_CHR = 2,
# define DT_CHR         DT_CHR
  DT_DIR = 4,
# define DT_DIR         DT_DIR
  DT_BLK = 6,
# define DT_BLK         DT_BLK
  DT_REG = 8,
# define DT_REG         DT_REG
  DT_LNK = 10,
# define DT_LNK         DT_LNK
  DT_SOCK = 12,
# define DT_SOCK        DT_SOCK
  DT_WHT = 14
# define DT_WHT         DT_WHT
};

/* Convert between stat structure types and directory types.  */
# define IFTODT(mode)           (((mode) & 0170000) >> 12)
# define DTTOIF(dirtype)        ((dirtype) << 12)

DIR *opendir(const char *);
struct dirent *readdir(DIR *);
int readdir_r(DIR *__restrict, struct dirent *__restrict,
              struct dirent **__restrict);
void rewinddir(DIR *);
int closedir(DIR *);

#ifdef __cplusplus
}
#endif

#endif
