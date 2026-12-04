/* FUN_00556558 @ 00556558  depth=2 */

uint FUN_00556558(int param_1,float param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint local_24;
  
  if (((*(int *)(param_1 + 0x58) == 0) || ((int)DAT_01a97160 < 0)) ||
     (*(uint *)(param_1 + 0x5c) <= DAT_01a97160)) {
    uVar2 = 0xffffffff;
  }
  else {
    local_24 = (uint)(longlong)ROUND(param_2 * 90000.0);
    iVar1 = *(int *)(param_1 + 0x58) + DAT_01a97160 * 0x14;
    FUN_00553914();
    uVar3 = *(uint *)(iVar1 + 0x10);
    uVar2 = 0xffffffff;
    if (uVar3 < *(uint *)(iVar1 + 0xc)) {
      puVar5 = (uint *)(*(int *)(iVar1 + 4) + uVar3 * 0x18);
      uVar4 = *puVar5;
      if (uVar4 == 0xffffffff) {
        uVar3 = uVar3 + 1;
        puVar5 = (uint *)(*(int *)(iVar1 + 4) + uVar3 * 0x18);
        for (; uVar3 < *(uint *)(iVar1 + 0xc); uVar3 = uVar3 + 1) {
          uVar4 = *puVar5;
          if (uVar4 != 0xffffffff) {
            *(uint *)(iVar1 + 0x10) = uVar3;
            goto LAB_0055660a;
          }
          puVar5 = puVar5 + 6;
        }
        *(uint *)(iVar1 + 0x10) = uVar3;
        uVar2 = 0xffffffff;
      }
      else {
LAB_0055660a:
        uVar2 = 0xffffffff;
        if (uVar4 <= local_24) {
          *(uint *)(iVar1 + 0x10) = uVar3 + 1;
          *param_3 = puVar5[5];
          *param_4 = uVar4;
          uVar2 = puVar5[4];
        }
      }
    }
  }
  return uVar2;
}


