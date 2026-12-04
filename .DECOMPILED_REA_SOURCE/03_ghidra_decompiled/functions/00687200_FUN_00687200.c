/* FUN_00687200 @ 00687200  depth=1 */

void FUN_00687200(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
    local_18 = 0;
    local_14 = 0;
  }
  else {
    iVar2 = *param_1;
    local_18 = *(undefined4 *)(iVar2 + 0x248);
    local_14 = *(undefined4 *)(iVar2 + 0x240);
  }
  if ((param_2 != (int *)0x0) && (iVar1 = *param_2, iVar1 != 0)) {
    if (iVar2 != 0) {
      FUN_0067def0(iVar2,iVar1,0x7fff,0xffffffff);
      if (*(int *)(iVar2 + 0x224) != 0) {
        FUN_0068a6b0(iVar2,*(undefined4 *)(iVar2 + 0x228));
        *(undefined4 *)(iVar2 + 0x224) = 0;
      }
    }
    FUN_0068a5c0(iVar1,local_18,local_14);
    *param_2 = 0;
  }
  if (iVar2 != 0) {
    FUN_00686ff0(iVar2);
    FUN_0068a5c0(iVar2,local_18,local_14);
    *param_1 = 0;
  }
  return;
}


