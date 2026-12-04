/* FUN_00619564 @ 00619564  depth=1 */

void FUN_00619564(int param_1,byte param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  
  if (param_2 == ((byte)*(undefined4 *)(param_1 + 4) & 1)) {
    iVar3 = *(int *)(param_1 + 0x18);
    if (*(char *)(iVar3 + 0x4f) != '\x02') {
      return;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x18);
  }
  uVar2 = (ushort)*(undefined4 *)(param_1 + 4);
  if (param_2 == 0) {
    *(ushort *)(param_1 + 4) = uVar2 & 0xfffe;
  }
  else {
    *(ushort *)(param_1 + 4) = uVar2 | 1;
  }
  FUN_019fc838(iVar3);
  iVar3 = *(int *)(param_1 + 0x18);
  cVar1 = *(char *)(iVar3 + 0x4f);
  if (cVar1 != '\x04') {
    if (param_2 == 0) {
      if (cVar1 != '\0') {
        *(undefined4 *)(iVar3 + 0x254) = 3;
LAB_006195da:
        *(int *)(iVar3 + 600) = param_1;
        FUN_019fbd44(iVar3,iVar3,*(undefined4 *)(iVar3 + 0xc));
        return;
      }
    }
    else if (cVar1 != '\0') {
      *(undefined4 *)(iVar3 + 0x254) = 2;
      goto LAB_006195da;
    }
  }
  return;
}


