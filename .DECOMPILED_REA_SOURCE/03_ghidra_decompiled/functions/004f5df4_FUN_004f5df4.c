/* FUN_004f5df4 @ 004f5df4  depth=2 */

void FUN_004f5df4(void)

{
  int iVar1;
  
  if (DAT_0214e718 != (void *)0x0) {
    free(DAT_0214e718);
  }
  if (DAT_0214e71c != (void *)0x0) {
    free(DAT_0214e71c);
  }
  if (DAT_0214e720 != 0) {
    iVar1 = 0;
    do {
      if ((void *)(&DAT_0214e740)[iVar1] != (void *)0x0) {
        free((void *)(&DAT_0214e740)[iVar1]);
      }
      (&DAT_0214e740)[iVar1] = 0;
      iVar1 = iVar1 + 1;
    } while (iVar1 != 0x40);
    DAT_0214e720 = 0;
  }
  return;
}


