/* FUN_004028f8 @ 004028f8  depth=1 */

void FUN_004028f8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_0053cca8(0xc,6,"FAAD: Closing decoder!\n");
  FUN_0062cca4(DAT_02145024);
  if ((void *)param_1[0x18] != (void *)0x0) {
    param_1[0x19] = 0;
    free((void *)param_1[0x18]);
    param_1[0x18] = 0;
    param_1[0x1a] = 0;
  }
  if (DAT_02145020 != (undefined4 *)0x0) {
    puVar2 = DAT_02145020;
    for (iVar1 = 0x38; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
    free(DAT_02145020);
    DAT_02145020 = (undefined4 *)0x0;
  }
  DAT_02145098 = 0;
  DAT_021450a0 = 0;
  DAT_021450a4 = 0;
  DAT_0214509c = 0;
  return;
}


