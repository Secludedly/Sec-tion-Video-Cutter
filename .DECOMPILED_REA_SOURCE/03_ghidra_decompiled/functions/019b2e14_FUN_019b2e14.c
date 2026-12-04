/* FUN_019b2e14 @ 019b2e14  depth=2 */

void FUN_019b2e14(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0x98) == 0) || (*(int *)(param_1 + 0x98) == param_2)) {
    *(int *)(param_1 + 0x98) = param_2;
    FUN_019fc4a4();
    return;
  }
  if ((*(int *)(param_1 + 0x9c) == 0) || (param_2 == *(int *)(param_1 + 0x9c))) {
    *(int *)(param_1 + 0x9c) = param_2;
    FUN_019fc4a4();
    return;
  }
  FUN_019fc4a4();
  return;
}


