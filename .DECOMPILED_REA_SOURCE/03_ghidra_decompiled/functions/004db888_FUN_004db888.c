/* FUN_004db888 @ 004db888  depth=2 */

int FUN_004db888(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (*(code **)(*param_1 + 0x30) != (code *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x30))(param_1,0xe,&param_2);
    if (iVar1 != -1) {
      iVar1 = param_1[0x1c];
      iVar2 = *(int *)(iVar1 + 0x50);
      goto LAB_004db8bb;
    }
  }
  iVar1 = param_1[0x1c];
  param_2 = *(int *)(iVar1 + 0x50);
  iVar2 = param_2;
LAB_004db8bb:
  if (iVar2 < 0) {
    *(undefined4 *)(iVar1 + 0x68) = 0;
    return param_2;
  }
  *(int *)(iVar1 + 0x68) = param_1[iVar2 + 0x11e];
  return param_2;
}


