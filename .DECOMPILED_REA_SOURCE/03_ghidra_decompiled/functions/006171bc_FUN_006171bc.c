/* FUN_006171bc @ 006171bc  depth=2 */

void FUN_006171bc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(char *)(iVar1 + 0x1ff) == '\0') {
    if ((*(byte *)(param_1 + 4) & 4) == 0) goto LAB_0061722e;
  }
  else if ((*(int *)(param_1 + 0xc) != 0) || (*(int *)(param_1 + 0x14) == 0)) {
LAB_0061722e:
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x1c0);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x1c4);
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar1 + 0x1d0);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + 0x1c8);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x1cc);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar1 + 0x228);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 0x230);
    *(char *)(param_1 + 0x4c) = (char)*(undefined4 *)(iVar1 + 0x238);
    return;
  }
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + 0x1c8);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x1cc);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(iVar1 + 0x1c0);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0x1c4);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(iVar1 + 0x1d0);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar1 + 0x224);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 0x22c);
  *(char *)(param_1 + 0x4c) = (char)*(undefined4 *)(iVar1 + 0x234);
  return;
}


