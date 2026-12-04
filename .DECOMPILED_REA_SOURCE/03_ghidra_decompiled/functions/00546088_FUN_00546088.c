/* FUN_00546088 @ 00546088  depth=2 */

undefined4 FUN_00546088(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int local_20;
  
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  if (*(int *)(param_1 + 8) != 0) {
    iVar4 = *(int *)(param_1 + 4);
    FUN_0052f1e4(*(int *)(param_1 + 8));
    piVar3 = *(int **)(iVar4 + 0x10);
    if (piVar3 != (int *)0x0) {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        local_20 = 0;
        iVar1 = 8;
        while( true ) {
          iVar8 = iVar1;
          iVar2 = FUN_0052f478(*(undefined4 *)(param_1 + 8),iVar2,piVar3[1]);
          if (iVar2 < 0) {
            puVar7 = (undefined4 *)(local_20 + *(int *)(iVar4 + 0x10));
            FUN_0053cca8(0x1b,1,"Error %d while setting option \'%s\' with value \'%s\'\n",iVar2,
                         *puVar7,puVar7[1]);
            piVar3 = (int *)(*(int *)(iVar4 + 0x10) + iVar8);
            iVar2 = *piVar3;
          }
          else {
            piVar3 = (int *)(*(int *)(iVar4 + 0x10) + iVar8);
            iVar2 = *piVar3;
          }
          if (iVar2 == 0) break;
          iVar1 = iVar8 + 8;
          local_20 = iVar8;
        }
      }
      if (*(int *)(iVar4 + 4) == 0) {
        *(undefined4 *)(param_1 + 0x18) = 1;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x24) + 1;
  *(int *)(param_1 + 0x24) = iVar4;
  pvVar5 = realloc(*(void **)(param_1 + 0x20),iVar4 * 4);
  *(void **)(param_1 + 0x20) = pvVar5;
  if (pvVar5 == (void *)0x0) {
    FUN_0053cca8(0x1b,1,"Can\'t allocate %d bytes of memory\n",*(int *)(param_1 + 0x24) << 2);
    return 0;
  }
  *(undefined4 *)((int)pvVar5 + *(int *)(param_1 + 0x24) * 4 + -4) = *(undefined4 *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 0xc) = *(int *)(iVar4 + 0x14) + -1;
  if (param_2 < 0) {
    iVar4 = *(int *)(iVar4 + 4);
    while (*(int *)(iVar4 + 8) != 0) {
      iVar4 = *(int *)(iVar4 + 8);
    }
    *(int *)(param_1 + 4) = iVar4;
  }
  else {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar4 + 4);
  }
  uVar6 = FUN_00546204();
  return uVar6;
}


