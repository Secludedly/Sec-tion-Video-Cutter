/* FUN_00574274 @ 00574274  depth=2 */

void FUN_00574274(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  while( true ) {
    if (*(int *)(param_2 + 4) < 1) {
      return;
    }
    param_2 = (**(code **)(iVar1 + 0xc))(iVar1,param_2);
    iVar1 = *(int *)(iVar1 + 0x18);
    if (iVar1 == 0) break;
    if (param_2 == 0) {
      return;
    }
  }
  return;
}


