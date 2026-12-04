/* FUN_00581c9c @ 00581c9c  depth=1 */

undefined4 FUN_00581c9c(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x14);
  if ((((puVar3[4] == param_2[4]) && (puVar3[5] == param_2[5])) && (puVar3[2] == param_2[2])) &&
     (puVar3[3] == param_2[3])) {
    uVar1 = 1;
  }
  else {
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *puVar3;
      puVar3 = puVar3 + 1;
      param_2 = param_2 + 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


