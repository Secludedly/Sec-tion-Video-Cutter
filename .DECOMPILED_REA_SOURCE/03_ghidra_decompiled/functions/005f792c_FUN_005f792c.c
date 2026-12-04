/* FUN_005f792c @ 005f792c  depth=0 */
/*   str: Convert Image Format */

void FUN_005f792c(char *param_1)

{
  if (param_1 == (char *)0x0) {
    return;
  }
  strcpy(&DAT_021bcd00,param_1);
  if ((DAT_021bce04 == (int *)0x0) &&
     (DAT_021bce04 = (int *)FUN_005f70d4(), DAT_021bce04 == (int *)0x0)) {
    return;
  }
  FUN_019fc928(DAT_021bce5c);
  FUN_019fe788(DAT_021bce04,"Convert Image Format");
                    /* WARNING: Could not recover jumptable at 0x005f7983. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_021bce04 + 0x14))();
  return;
}


