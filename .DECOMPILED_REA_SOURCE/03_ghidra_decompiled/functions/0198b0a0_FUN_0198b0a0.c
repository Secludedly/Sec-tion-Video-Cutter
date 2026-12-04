/* FUN_0198b0a0 @ 0198b0a0  depth=2 */

void FUN_0198b0a0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    FUN_0198e3b0(0,param_1,0,param_3,param_4);
    return;
  }
  uVar2 = param_2 - 1;
  uVar1 = FUN_0198e3b0(0,param_1,uVar2,param_3,param_4);
  if (uVar2 < uVar1) {
    uVar1 = uVar2;
  }
  *(undefined1 *)(param_1 + uVar1) = 0;
  return;
}


