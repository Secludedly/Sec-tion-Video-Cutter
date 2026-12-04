/* FUN_012fba88 @ 012fba88  depth=1 */

void FUN_012fba88(int *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) &&
      (0x320f01 < *(int *)(iVar1 + 0xc))) && ((*(int *)(iVar1 + 0x10) != 0 && (7 < param_2)))) {
    param_2 = param_2 + *(int *)((int)param_1 + *(int *)(iVar1 + 0x10));
  }
  if (PTR_FUN_01bc71c0 != (undefined *)0x0) {
    (*(code *)PTR_FUN_01bc71c0)(param_1,param_2,param_3,&param_4);
  }
  return;
}


