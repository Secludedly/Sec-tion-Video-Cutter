/* FUN_00697580 @ 00697580  depth=1 */

void FUN_00697580(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
    *(undefined4 *)(param_1 + 0x18) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(code **)(iVar1 + 8) = FUN_00697540;
  *(undefined1 **)(iVar1 + 0xc) = &LAB_006975e0;
  *(undefined **)(iVar1 + 0x10) = &DAT_00697650;
  *(undefined4 *)(iVar1 + 0x14) = param_2;
  return;
}


