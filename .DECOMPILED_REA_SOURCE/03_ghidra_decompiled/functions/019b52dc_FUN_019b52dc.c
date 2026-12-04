/* FUN_019b52dc @ 019b52dc  depth=2 */

void FUN_019b52dc(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x98) == 0) || (param_2 == *(int *)(param_1 + 0x98))) {
    *(int *)(param_1 + 0x98) = param_2;
    FUN_019fc4a4(param_1,2);
  }
  else {
    if ((*(int *)(param_1 + 0x9c) == 0) || (param_2 == *(int *)(param_1 + 0x9c))) {
      *(int *)(param_1 + 0x9c) = param_2;
      FUN_019fc4a4(param_1,2);
      iVar1 = *(int *)(param_1 + 0x94);
      goto joined_r0x019b5328;
    }
    FUN_019fc4a4(param_1,4);
  }
  iVar1 = *(int *)(param_1 + 0x94);
joined_r0x019b5328:
  if (iVar1 == param_2) {
    *(undefined4 *)(param_1 + 0x94) = param_3;
    iVar1 = *(int *)(param_1 + 0x90);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x90);
  }
  if (iVar1 == param_2) {
    *(undefined4 *)(param_1 + 0x90) = param_3;
  }
  if (*(int *)(param_1 + 0xa0) == param_2) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    return;
  }
  return;
}


