/* FUN_00426b74 @ 00426b74  depth=2 */

int FUN_00426b74(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,int param_7)

{
  int iVar1;
  
  if (((*(byte *)(param_1 + 0x29) & 0x10) == 0) || (*(int *)(param_1 + 0x114) == 0)) {
    *(undefined4 *)(param_1 + 0x114) = 1;
    *(int *)(param_1 + 0x11c) = param_3;
    *(int *)(param_1 + 0x118) = param_2;
    *(int *)(param_1 + 0x120) = param_7;
    iVar1 = (**(code **)(param_1 + 4))(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x114) = 0;
      return 0;
    }
  }
  else if (((*(int *)(param_1 + 0x118) == param_2) && (*(int *)(param_1 + 0x11c) == param_3)) &&
          (*(int *)(param_1 + 0x120) == param_7)) {
    iVar1 = 1;
  }
  else {
    FUN_0053cca8(0x1d,1,
                 "\nNew video file has different resolution or colorspace than the previous one.\n")
    ;
    iVar1 = 0;
  }
  return iVar1;
}


