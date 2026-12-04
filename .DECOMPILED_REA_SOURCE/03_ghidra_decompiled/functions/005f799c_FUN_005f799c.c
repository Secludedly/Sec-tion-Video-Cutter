/* FUN_005f799c @ 005f799c  depth=0 */
/*   str: Batch Convert Image Format */

void FUN_005f799c(void)

{
  DAT_021bcd00 = 0;
  if (DAT_021bce04 == (int *)0x0) {
    DAT_021bce04 = (int *)FUN_005f70d4();
    if (DAT_021bce04 == (int *)0x0) {
      return;
    }
  }
  FUN_019fc928(DAT_021bce5c);
  FUN_019fe788(DAT_021bce04,"Batch Convert Image Format");
  (**(code **)(*DAT_021bce04 + 0x14))(DAT_021bce04);
  return;
}


