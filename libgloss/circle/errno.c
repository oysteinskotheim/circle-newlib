/* Supply a definition of errno if one not already provided.  */

int errno;

int *__errno_location(void) {
   return &errno;
}
