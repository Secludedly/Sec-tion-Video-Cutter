/* FUN_00507934 @ 00507934  depth=1 */

undefined4 FUN_00507934(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_02806de0;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 0;
}


