/* FUN_004db5ec @ 004db5ec  depth=1 */

float10 FUN_004db5ec(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double local_24 [2];
  
  iVar3 = *(int *)(param_1[0x1c] + 0x68);
  iVar1 = *(int *)(param_1[0x1b] + 0x68);
  if ((*(code **)(*param_1 + 0x30) != (code *)0x0) &&
     (iVar2 = (**(code **)(*param_1 + 0x30))(param_1,10,local_24), 0 < iVar2)) {
    return (float10)local_24[0];
  }
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x480), iVar3 == 0)) {
    if ((iVar1 == 0) || (iVar3 = *(int *)(iVar1 + 0x58), iVar3 == 0)) {
      return (float10)0;
    }
  }
  else if ((iVar1 != 0) && (*(int *)(iVar1 + 0x58) != 0)) {
    return (float10)CONCAT44((param_1[7] - param_1[5]) - (uint)((uint)param_1[6] < (uint)param_1[4])
                             ,param_1[6] - param_1[4]) / (float10)(*(int *)(iVar1 + 0x58) + iVar3);
  }
  return (float10)CONCAT44((param_1[7] - param_1[5]) - (uint)((uint)param_1[6] < (uint)param_1[4]),
                           param_1[6] - param_1[4]) / (float10)iVar3;
}


