/* FUN_0053d828 @ 0053d828  depth=2 */

void FUN_0053d828(int param_1,uint *param_2,uint param_3,undefined4 param_4,undefined1 param_5)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *param_2;
  iVar2 = FUN_0198b0a0(param_1 + uVar1,param_3 - uVar1,param_4,&param_5);
  *param_2 = iVar2 + uVar1;
  if (param_3 <= iVar2 + uVar1) {
    *(undefined1 *)(param_1 + param_3) = 0;
    *param_2 = param_3;
  }
  return;
}


