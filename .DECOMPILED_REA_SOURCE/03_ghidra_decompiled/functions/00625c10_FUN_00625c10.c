/* FUN_00625c10 @ 00625c10  depth=1 */

void FUN_00625c10(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_328 [260];
  undefined1 local_224 [260];
  undefined1 local_120 [272];
  
  if (((param_1 == 0) || (DAT_021bfc20 == 0)) ||
     (iVar1 = FUN_00601900(param_1,local_120), iVar1 != 0)) {
    return;
  }
  FUN_00616e88(DAT_021bfc20,0);
  iVar1 = FUN_0061ddc0(DAT_021bfc20,local_120,0);
  if (iVar1 == 0) {
    iVar1 = FUN_0061ded0(DAT_021bfc20,local_120,0,1);
    if (iVar1 == 0) {
      FUN_00616e88(DAT_021bfc20,1);
      goto LAB_00625d16;
    }
    FUN_00623344(iVar1,PTR_DAT_01b0cee0,PTR_DAT_01b0cee4);
    FUN_006233c4(iVar1,PTR_DAT_01b0cee0);
  }
  FUN_00616e88(DAT_021bfc20,1);
  iVar1 = *(int *)(iVar1 + 0x14);
  if (iVar1 != 0) {
    do {
      puVar3 = local_224;
      for (iVar2 = 0x104; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
      FUN_0061a0ec(DAT_021bfc20,iVar1,local_224);
      iVar2 = FUN_00601900(local_224,local_328);
      if (iVar2 == 0) {
        FUN_00625570(iVar1,local_328,local_224,1);
      }
    } while ((*(int *)(iVar1 + 0x28) == 0) && (iVar1 = *(int *)(iVar1 + 0x14), iVar1 != 0));
  }
LAB_00625d16:
  iVar1 = FUN_0061ddc0(DAT_021bfc20,local_120,0);
  DAT_01b0cee8 = 0;
  if (iVar1 != 0) {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x14)) {
      FUN_00620060(iVar2,1);
    }
    FUN_006197c8(*(int *)(iVar1 + 0x18) + 0xe4,0);
    FUN_00619564(iVar1,1);
  }
  DAT_01b0cee8 = 1;
  return;
}


