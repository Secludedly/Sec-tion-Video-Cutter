/* FUN_00410de0 @ 00410de0  depth=1 */

undefined1 * FUN_00410de0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  
  DAT_021453dc = 0;
  DAT_01a94be0 = 0xffffffff;
  DAT_01a94be4 = 0xffffffff;
  FUN_004fd980();
  DAT_01a91378 = 0xffffffff;
  DAT_01a9137c = 0xffffffff;
  DAT_021453d8 = 0;
  DAT_021453d0 = param_1;
  DAT_021453d4 = param_2;
  DAT_021453c8 = 0;
  puVar2 = &DAT_02805540;
  for (iVar1 = 0x58; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return &DAT_02805540;
}


