/* FUN_004fd89c @ 004fd89c  depth=1 */

void FUN_004fd89c(int param_1)

{
  undefined *puVar1;
  
  if (param_1 == 1) {
    puVar1 = &DAT_021688e8;
    do {
      FUN_012fe524(puVar1);
      puVar1 = puVar1 + 4;
    } while (puVar1 != &DAT_02168968);
    puVar1 = &DAT_02168d08;
    do {
      FUN_012fe524(puVar1);
      puVar1 = puVar1 + 4;
    } while (puVar1 != &DAT_02169108);
    return;
  }
  if (param_1 == 2) {
    FUN_004f5df4();
    return;
  }
  return;
}


