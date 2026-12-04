/* FUN_004fd8fc @ 004fd8fc  depth=1 */

void FUN_004fd8fc(void)

{
  undefined4 *puVar1;
  
  if (DAT_021685c0 != (void *)0x0) {
    free(DAT_021685c0);
    DAT_021685c0 = (void *)0x0;
    DAT_021685bc = 0;
  }
  puVar1 = (undefined4 *)&DAT_0214eda8;
  do {
    FUN_012fe524(puVar1);
    puVar1 = puVar1 + 1;
  } while (puVar1 != &DAT_0214ee28);
  puVar1 = (undefined4 *)&DAT_0214f1c8;
  do {
    FUN_012fe524(puVar1);
    puVar1 = puVar1 + 1;
  } while (puVar1 != &DAT_0214f5c8);
  DAT_0214ea94 = 0;
  DAT_0214ea98 = 0;
  DAT_021684b8 = 0;
  return;
}


