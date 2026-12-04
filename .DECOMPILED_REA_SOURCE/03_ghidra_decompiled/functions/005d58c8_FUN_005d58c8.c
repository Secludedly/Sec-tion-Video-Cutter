/* FUN_005d58c8 @ 005d58c8  depth=1 */

undefined4 FUN_005d58c8(void)

{
  if (DAT_021ba4c8 != (void *)0x0) {
    free(DAT_021ba4c8);
  }
  DAT_021ba4c8 = (void *)0x0;
  DAT_021ba4cc = 0;
  return 0;
}


