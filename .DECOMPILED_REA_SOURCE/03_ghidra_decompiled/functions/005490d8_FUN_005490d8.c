/* FUN_005490d8 @ 005490d8  depth=2 */

int FUN_005490d8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00546fa0();
  if (iVar1 == 0) goto LAB_00549194;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_00548168();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
    iVar1 = FUN_00547ef4();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
      iVar1 = FUN_00548700();
      if (iVar1 == 0) {
        *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
        iVar1 = FUN_00547628();
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 4);
          if (param_2 != 0) {
            iVar1 = FUN_00548adc();
            if (iVar1 != 0) goto LAB_00549109;
          }
LAB_00549194:
          FUN_0053cca8(0x1b,(param_2 != 1) * '\x05' + '\x01',"Error while parsing playlist\n");
          goto LAB_005491b8;
        }
      }
    }
  }
LAB_00549109:
  FUN_0053cca8(0x1b,6,"Playlist successfully parsed\n");
  iVar1 = FUN_005467ec(iVar1);
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_005491b8:
  FUN_0053cca8(0x1b,(param_2 != 1) * '\x04' + '\x02',"Warning: empty playlist\n");
  return 0;
}


