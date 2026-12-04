/* FUN_004da500 @ 004da500  depth=1 */

int FUN_004da500(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *param_3 = 0;
  param_3[1] = 0xc3e00000;
  iVar3 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 <= iVar3) {
    iVar3 = FUN_004d9724(param_1);
    if (iVar3 == 0) {
      *param_2 = 0;
      return -1;
    }
    iVar2 = param_1[1];
    iVar3 = *param_1;
  }
  iVar2 = iVar2 - iVar3;
  *param_2 = param_1[2] + iVar3;
  *param_1 = iVar2 + iVar3;
  if ((-1 < iVar2) && (iVar2 == iVar2 + iVar3)) {
    uVar1 = *(undefined4 *)(param_1[0x13] + 0xc);
    *param_3 = *(undefined4 *)(param_1[0x13] + 8);
    param_3[1] = uVar1;
  }
  return iVar2;
}


