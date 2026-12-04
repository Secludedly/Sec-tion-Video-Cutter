/* FUN_00559884 @ 00559884  depth=1 */

uint FUN_00559884(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar3 = FUN_0055ac28();
    return uVar3;
  }
  if (*(int *)(param_1 + 0x34) != *(int *)(*(int *)(param_1 + 0x54) + 0x3c) ||
      *(int *)(param_1 + 0x30) != *(int *)(*(int *)(param_1 + 0x54) + 0x38)) {
    FUN_0053cca8(0x15,1,"!!! read_filepos differs!!! report this bug...\n");
  }
  uVar3 = FUN_0055928c();
  if ((int)uVar3 < 1) {
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(uint *)(param_1 + 0x28) = uVar3;
  puVar1 = (uint *)(param_1 + 0x30);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar3;
  *(int *)(param_1 + 0x34) =
       *(int *)(param_1 + 0x34) + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  return uVar3;
}


