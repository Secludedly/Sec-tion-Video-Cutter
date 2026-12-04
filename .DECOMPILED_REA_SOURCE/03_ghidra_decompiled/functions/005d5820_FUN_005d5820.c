/* FUN_005d5820 @ 005d5820  depth=1 */

void FUN_005d5820(FILE *param_1)

{
  if (DAT_021ba4c4 != 0) {
    fwrite(DAT_021ba4c0,1,DAT_021ba4c4,param_1);
  }
  free(DAT_021ba4c0);
  DAT_021ba4c0 = (void *)0x0;
  DAT_021ba4c4 = 0;
  return;
}


