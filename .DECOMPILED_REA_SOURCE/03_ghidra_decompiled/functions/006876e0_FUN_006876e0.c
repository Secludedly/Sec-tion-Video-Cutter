/* FUN_006876e0 @ 006876e0  depth=1 */

void FUN_006876e0(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int local_18;
  
  if (param_1 != 0) {
    iVar2 = FUN_00685ff0(param_1);
    local_18 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = 0;
        puVar4 = param_2;
        if (*(int *)(param_1 + 0xd0) != 0) {
          do {
            uVar1 = *puVar4;
            uVar3 = uVar3 + 1;
            puVar4 = puVar4 + 1;
            FUN_00687400(param_1,uVar1);
          } while (uVar3 < *(uint *)(param_1 + 0xd0));
        }
        local_18 = local_18 + 1;
      } while (local_18 != iVar2);
    }
  }
  return;
}


