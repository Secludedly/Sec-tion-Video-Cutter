/* FUN_004db6fc @ 004db6fc  depth=2 */

int FUN_004db6fc(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_44;
  int local_40;
  int local_20 [4];
  
  local_20[0] = 0;
  if (*(code **)(*param_1 + 0x30) == (code *)0x0) {
    uVar4 = param_1[4];
    iVar5 = param_1[5];
    iVar3 = FUN_01989464(param_1[6] - uVar4,(param_1[7] - iVar5) - (uint)((uint)param_1[6] < uVar4),
                         100,0);
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x30))(param_1,0xb,local_20);
    uVar4 = param_1[4];
    iVar5 = param_1[5];
    if (0 < iVar3) goto LAB_004db743;
    iVar3 = FUN_01989464(param_1[6] - uVar4,(param_1[7] - iVar5) - (uint)((uint)param_1[6] < uVar4),
                         100,0);
  }
  local_44 = param_1[2];
  local_40 = param_1[3];
  if ((local_40 < 1) && ((local_40 < 0 || (local_44 == 0)))) {
    iVar2 = param_1[0x10];
    uVar1 = *(uint *)(iVar2 + 0x24) + *(uint *)(iVar2 + 0x30);
    local_44 = uVar1 - *(uint *)(iVar2 + 0x28);
    local_40 = (*(int *)(iVar2 + 0x34) +
               (uint)CARRY4(*(uint *)(iVar2 + 0x24),*(uint *)(iVar2 + 0x30))) -
               (uint)(uVar1 < *(uint *)(iVar2 + 0x28));
  }
  if (iVar3 < 1) {
    return 0;
  }
  local_20[0] = FUN_01989464(local_44 - uVar4,(local_40 - iVar5) - (uint)(local_44 < uVar4),iVar3,
                             iVar3 >> 0x1f);
LAB_004db743:
  if (local_20[0] < 0) {
    return 0;
  }
  if (100 < local_20[0]) {
    local_20[0] = 100;
  }
  return local_20[0];
}


