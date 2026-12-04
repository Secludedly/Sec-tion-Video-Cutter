/* FUN_01a1690c @ 01a1690c  depth=2 */

void FUN_01a1690c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x2c);
  if (0 < *(int *)(param_1 + 0x234)) {
    pthread_mutex_lock(iVar1 + 4);
    FUN_01316510();
    *(undefined4 *)(iVar1 + 0x750) = 1;
    FUN_01316524();
    pthread_cond_broadcast(iVar1 + 8);
    pthread_mutex_unlock(iVar1 + 4);
    for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0x234); iVar3 = iVar3 + 1) {
      pthread_join(*(undefined4 *)(iVar1 + 0x550 + iVar3 * 8),
                   *(undefined4 *)(iVar1 + 0x554 + iVar3 * 8),0);
    }
  }
  for (uVar2 = 0; uVar2 < *(uint *)(iVar1 + 0x10); uVar2 = uVar2 + 1) {
    iVar3 = iVar1 + 0x10 + uVar2 * 0x14;
    FUN_012fcd14(iVar3 + 4);
    FUN_00962710(iVar3 + 8);
  }
  FUN_01a16db0(iVar1,&DAT_01e66e38);
  FUN_012fe524();
  return;
}


