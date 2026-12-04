/* FUN_004dbe4c @ 004dbe4c  depth=1 */

int FUN_004dbe4c(int param_1)

{
  uint *puVar1;
  uint uVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  undefined8 uVar9;
  uint local_24;
  uint local_20;
  int local_10;
  
  local_10 = -1;
  iVar6 = *(int *)(param_1 + 0xc80);
  if ((iVar6 == 0) || (iVar4 = *(int *)(param_1 + 0xc7c), iVar4 == 0)) {
    iVar6 = FUN_0055aff8(*(undefined4 *)(param_1 + 0x40),3,&local_10);
    if (iVar6 == -1) {
      return -1;
    }
    return local_10;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0x70) + 0x68);
  iVar5 = *(int *)(*(int *)(param_1 + 0x6c) + 0x68);
  if (iVar7 == 0) {
    if (iVar5 == 0) {
      uVar9 = 0;
      goto LAB_004dbea7;
    }
    dVar3 = *(double *)(iVar5 + 0x20);
  }
  else {
    dVar3 = *(double *)(iVar7 + 0x20);
  }
  uVar9 = FUN_019896c0((double)((float)dVar3 * 1000.0 + 0.5));
LAB_004dbea7:
  local_20 = (uint)((ulonglong)uVar9 >> 0x20);
  local_24 = (uint)uVar9;
  iVar7 = iVar6 + -1;
  if (-1 < iVar7) {
    puVar8 = (uint *)(iVar4 + iVar7 * 0x18);
    uVar2 = puVar8[1];
    if ((local_20 <= uVar2) && ((local_20 < uVar2 || (local_24 < *puVar8)))) {
      puVar8 = (uint *)(iVar4 + (iVar6 * 3 + -6) * 8);
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        uVar2 = *puVar8;
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + -6;
        if (*puVar1 < local_20) {
          return iVar7;
        }
        if ((*puVar1 <= local_20) && (uVar2 <= local_24)) {
          return iVar7;
        }
      }
    }
  }
  return iVar7;
}


