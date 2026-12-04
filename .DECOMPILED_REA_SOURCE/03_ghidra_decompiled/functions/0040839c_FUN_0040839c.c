/* FUN_0040839c @ 0040839c  depth=2 */

int FUN_0040839c(undefined1 *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  
  iVar2 = FUN_004d9968(*DAT_021450d0,param_1,param_2);
  piVar1 = DAT_021450dc;
  if (DAT_021450d8 != 0) {
    if (iVar2 + *DAT_021450dc <= DAT_021450d4) {
      puVar4 = (undefined1 *)(DAT_021450d8 + *DAT_021450dc);
      for (iVar3 = iVar2; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_1;
        param_1 = param_1 + 1;
        puVar4 = puVar4 + 1;
      }
      *piVar1 = *piVar1 + iVar2;
    }
  }
  return iVar2;
}


