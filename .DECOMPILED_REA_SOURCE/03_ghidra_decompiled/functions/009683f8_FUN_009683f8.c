/* FUN_009683f8 @ 009683f8  depth=2 */

void FUN_009683f8(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = FUN_01313b64(param_2,param_3,*(undefined4 *)(param_1 + 0x2d8),
                       *(undefined4 *)(param_1 + 0x2dc),0xffffffff,0,param_1);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    bVar2 = (byte)*(undefined4 *)(param_1 + 0x230);
    param_3 = 0;
    param_2 = 0;
  }
  else {
    *(int *)(param_1 + 100) = param_2;
    *(int *)(param_1 + 0x68) = param_3;
    bVar2 = (byte)*(undefined4 *)(param_1 + 0x230);
    param_2 = -param_2;
    param_3 = -param_3;
  }
  *(int *)(param_1 + 0x5c) = -(param_2 >> (bVar2 & 0x1f));
  *(int *)(param_1 + 0x60) = -(param_3 >> (bVar2 & 0x1f));
  return;
}


