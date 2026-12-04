/* FUN_0054a6b0 @ 0054a6b0  depth=2 */

void FUN_0054a6b0(int param_1,int param_2)

{
  char *pcVar1;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 0x104) = param_2;
    if (param_2 == 0) {
      pcVar1 = "disabled";
    }
    else {
      pcVar1 = "enabled";
    }
    FUN_0053cca8(0x1a,7,"SPU: Display only forced subs now %s\n",pcVar1);
  }
  return;
}


