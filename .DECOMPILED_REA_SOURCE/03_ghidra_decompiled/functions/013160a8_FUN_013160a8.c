/* FUN_013160a8 @ 013160a8  depth=2 */

void FUN_013160a8(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  code *local_28;
  
  if (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    if (param_1 != (int *)0x0) {
      iVar1 = param_1[1] - (uint)(param_1[0xc] == 0);
      param_1[9] = 1;
      if (iVar1 < 1) {
        local_28 = pthread_mutex_destroy_exref;
        pcVar3 = pthread_cond_destroy_exref;
      }
      else {
        iVar5 = 0;
        iVar4 = 0;
        do {
          iVar2 = iVar5 + *param_1;
          pthread_mutex_lock(iVar2 + 4);
          *(undefined4 *)(iVar2 + 0x14) = 0;
          pthread_cond_signal(iVar2 + 8);
          pthread_mutex_unlock(iVar2 + 4);
          pcVar3 = pthread_cond_destroy_exref;
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x18;
        } while (iVar4 < iVar1);
        iVar5 = 0;
        local_28 = pthread_mutex_destroy_exref;
        iVar4 = 0;
        do {
          iVar2 = *param_1 + iVar5;
          pthread_join(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),0);
          pthread_cond_destroy(iVar2 + 8);
          pthread_mutex_destroy(iVar2 + 4);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x18;
        } while (iVar4 < iVar1);
      }
      (*pcVar3)(param_1 + 7);
      (*local_28)(param_1 + 6);
      FUN_012fe524(param_1);
      FUN_012fe524();
      return;
    }
  }
  return;
}


